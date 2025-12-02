import pandas as pd
import json
import numpy as np  # Import numpy

# 1. Load the file as a Python dictionary
with open('335983.json', 'r') as f:
    data = json.load(f)

# 2. Use json_normalize to flatten the nested data
df = pd.json_normalize(
    data, 
    record_path=['innings', 'overs', 'deliveries'],
    meta=[
        ['info', 'venue'],
        ['info', 'dates']
    ],
    meta_prefix='match_',
    errors='ignore'  # <-- THIS IS THE FIX
)

# 3. Create a new column by extracting the first date (safely)
if 'match_dates' in df.columns:
    # Use .apply() to safely handle missing data or empty lists
    df['match_date'] = df['match_dates'].apply(
        lambda x: x[0] if isinstance(x, list) and len(x) > 0 else np.nan
    )
    df = df.drop(columns=['match_dates']) # Optional: drop original list column

# 4. Also add the batting team to each ball
try:
    innings_data = pd.json_normalize(
        data['innings'], 
        record_path=['overs', 'deliveries'], 
        meta=['team'],
        errors='ignore'  # <-- Added here too for robustness
    )
    df['batting_team'] = innings_data['team']
except Exception as e:
    print(f"Error adding batting team: {e}")


# 5. Now check your flattened DataFrame
print(df.head(1))
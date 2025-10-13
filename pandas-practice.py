import pandas as pd;

df = pd.read_csv("magic04.data",names = ["fLength","fWidth","fSize","fConc","fConc1","fAsym","fM3Long","fM3Trans","fAlpha","fDist","class"])

print(df.info)
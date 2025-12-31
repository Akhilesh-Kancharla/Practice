from flask import Flask
from flask_sqlalchemy import SQLAlchemy
from os import path
from flask_login import LoginManager

db=SQLAlchemy()
DB_NAME = "database.db"
DB_PATH = path.join(path.abspath(path.dirname(__file__)), DB_NAME)

def create_app():
    app = Flask(__name__)
    app.config['SECRET_KEY'] = 'ksdfjshfbvnsdfgiergblfgjdfbgndf'

    basedir = path.abspath(path.dirname(__file__))
    app.config['SQLALCHEMY_DATABASE_URI']=f'sqlite:///{path.join(basedir,DB_NAME)}'
    db.init_app(app)

    from .views import Views
    from .auth import Auth
    app.register_blueprint(Views, url_prefix='/')
    app.register_blueprint(Auth, url_prefix='/')

    from .models import User,Note
    create_database(app)

    login_manager = LoginManager()
    login_manager.login_view = 'auth.login'
    login_manager.init_app(app)

    @login_manager.user_loader
    def load_user(id):
        return User.query.get(int(id))
    
    return app

def create_database(app):
    if not path.exists(DB_PATH):
        with app.app_context():
            db.create_all()
        print('database created')
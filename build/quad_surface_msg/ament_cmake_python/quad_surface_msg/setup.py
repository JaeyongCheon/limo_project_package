from setuptools import find_packages
from setuptools import setup

setup(
    name='quad_surface_msg',
    version='0.0.0',
    packages=find_packages(
        include=('quad_surface_msg', 'quad_surface_msg.*')),
)

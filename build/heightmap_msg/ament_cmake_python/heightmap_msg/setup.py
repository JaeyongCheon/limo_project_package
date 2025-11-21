from setuptools import find_packages
from setuptools import setup

setup(
    name='heightmap_msg',
    version='0.0.0',
    packages=find_packages(
        include=('heightmap_msg', 'heightmap_msg.*')),
)

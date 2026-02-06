from setuptools import find_packages
from setuptools import setup

setup(
    name='hgcr_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('hgcr_interfaces', 'hgcr_interfaces.*')),
)

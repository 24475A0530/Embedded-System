.PHONY: all build run test install clean

all: install build test

install:
	python -m venv venv
	./venv/bin/pip install -r requirements.txt
	cd frontend && npm install

build:
	cd frontend && npm run build
	docker build -t openedge-nexus:latest .

run:
	python main.py

test:
	pytest tests/

clean:
	rm -rf build dist venv

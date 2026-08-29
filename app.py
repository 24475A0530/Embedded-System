#!/usr/bin/env python3
"""
OpenEdge-Nexus Backend Application Entry Point
FastAPI backend service wrapper for deployment.
"""

from backend.app.main import app

if __name__ == "__main__":
    import uvicorn
    uvicorn.run("backend.app.main:app", host="0.0.0.0", port=8000, reload=False)

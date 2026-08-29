#!/usr/bin/env python3
"""
OpenEdge-Nexus Main Application Entry Point
Starts the embedded system gateway, virtual MCU hardware simulator, and cloud backend.
"""

import sys
import os

# Delegate directly to stack orchestrator
if __name__ == "__main__":
    import start_all
    start_all.main()

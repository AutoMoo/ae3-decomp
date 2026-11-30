"""Checks that baserom/SCUS_975.01 is the expected retail executable (NTSC-U Ape Escape 3)."""
import hashlib
import pathlib
import sys

EXPECTED = "475f5225b1be4890e114063ece0578baa3dce89d"
path = pathlib.Path(__file__).resolve().parent.parent / "baserom" / "SCUS_975.01"
if not path.exists():
    sys.exit(f"missing: {path} (copy the executable from your own disc)")
sha1 = hashlib.sha1(path.read_bytes()).hexdigest()
if sha1 != EXPECTED:
    sys.exit(f"SHA-1 {sha1} does not match {EXPECTED}: wrong version or modified file")
print("baserom OK:", sha1)

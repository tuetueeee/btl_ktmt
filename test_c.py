import subprocess
import os
import shutil
import filecmp
import pytest

def prepare_and_run(test_dir):
    """
    Copy input files from test_dir to root, build and run the program.
    """
    for f in ["FLOAT2.BIN", "expected.txt", "main"]:
        if os.path.exists(f):
            os.remove(f)
    
    for name in ["FLOAT2.BIN", "expected.txt"]:
        src = os.path.join(test_dir, name)
        dst = name
        assert os.path.exists(src), f"{src} not found"
        shutil.copy(src, dst)

    try:
        subprocess.run(['g++', '-o', 'main', 'main.cpp'], check=True)
        run_cmd = ['./main']
        result = subprocess.run(run_cmd, check=True, capture_output=True, text=True, timeout=10)
        return result.returncode, result.stdout, result.stderr
    except subprocess.TimeoutExpired:
        pytest.fail("Program execution timed out")
    except Exception as e:
        pytest.fail(f"Failed to run program: {str(e)}")

def test_001():
    test_dir = "tests/test_001"
    returncode, stdout, stderr = prepare_and_run(test_dir)
    assert returncode == 0, f"Program failed with error: {stderr}"
    expected_file = os.path.join(test_dir, "expected.txt")
    with open(expected_file, "r") as f:
        expected_output = f.read()
    
    assert stdout.rstrip() == expected_output.rstrip(), "Output does not match expected.txt"

def test_002():
    test_dir = "tests/test_002"
    returncode, stdout, stderr = prepare_and_run(test_dir)
    assert returncode == 0, f"Program failed with error: {stderr}"
    expected_file = os.path.join(test_dir, "expected.txt")
    with open(expected_file, "r") as f:
        expected_output = f.read()
    
    assert stdout.rstrip() == expected_output.rstrip(), "Output does not match expected.txt"

def test_003():
    test_dir = "tests/test_003"
    returncode, stdout, stderr = prepare_and_run(test_dir)
    assert returncode == 0, f"Program failed with error: {stderr}"
    expected_file = os.path.join(test_dir, "expected.txt")
    with open(expected_file, "r") as f:
        expected_output = f.read()
    
    assert stdout.rstrip() == expected_output.rstrip(), "Output does not match expected.txt"


def test_004():
    test_dir = "tests/test_004"
    returncode, stdout, stderr = prepare_and_run(test_dir)
    assert returncode == 0, f"Program failed with error: {stderr}"
    expected_file = os.path.join(test_dir, "expected.txt")
    with open(expected_file, "r") as f:
        expected_output = f.read()
    
    assert stdout.rstrip() == expected_output.rstrip(), "Output does not match expected.txt"


def test_005():
    test_dir = "tests/test_005"
    returncode, stdout, stderr = prepare_and_run(test_dir)
    assert returncode == 0, f"Program failed with error: {stderr}"
    expected_file = os.path.join(test_dir, "expected.txt")
    with open(expected_file, "r") as f:
        expected_output = f.read()
    
    assert stdout.rstrip() == expected_output.rstrip(), "Output does not match expected.txt"
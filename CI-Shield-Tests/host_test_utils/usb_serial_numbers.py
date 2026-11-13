import os

def get_cy7c65211_serial_number() -> str:
    if not "MBED_CI_SHIELD_SERIAL_NUMBER" in os.environ:
        raise RuntimeError("Must set MBED_CI_SHIELD_SERIAL_NUMBER before running this code.")
    return "Shield" + os.environ["MBED_CI_SHIELD_SERIAL_NUMBER"]

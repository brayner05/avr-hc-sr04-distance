
function flash
    avrdude -c arduino -p m328p -P /dev/ttyACM0 -b 115200 -U flash:w:out/main.hex
end

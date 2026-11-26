# survive

Hi, this is my custom hardware project called **survive** and I somehow managed to make a full circuit schematic for it without letting the magic smoke out (yet) B)

## what is this?
it's a compact IoT carrier board I'm building for tracking outdoor weather and environmental data. 

check out the schematic and pcb layout images below to see how everything is wired up:

<img width="695" height="279" alt="image" src="https://github.com/user-attachments/assets/e2ad4bc9-f9b0-4d77-a115-432e7162b10c" />
<img width="386" height="282" alt="image" src="https://github.com/user-attachments/assets/278b6bb6-7875-4ce5-914e-0f4ebbf06e71" />


## stuff used:
- **Seeeduino XIAO ESP32-C3** (`U2`) - the main brain of the board 
- **ENS161** (`U4`) - air quality sensor for checking gas / VOC levels
- **BH1750FVI-TR** (`U3`) - digital light sensor for measuring brightness
- **AHT20** (`U1`) - sensor for temperature and humidity
- **some tiny parts** - two 5.1kΩ pull-up resistors (`R1`, `R2`) 
- **EasyEDA** - for drawing wires, placing parts, 

<img width="534" height="400" alt="image" src="https://github.com/user-attachments/assets/f71a4a0d-ad5b-4b7b-94c5-2cd49fcee891" />

## what it can do:
- tracks temp, humidity, air quality, and light all at the same time
- super small and low-profile, so it's easy to put outside in a case
- all sensors share the same 3.3V I2C bus without messing each other up

## status
schematic and pcb layout are finished 

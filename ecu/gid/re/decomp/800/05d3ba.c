// FUN_ram_0005d3ba @ ram:0005d3ba  (32 bytes)

void FUN_ram_0005d3ba(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 6);
  if ((sVar1 < *(short *)(param_1 + 2)) ||
     (sVar1 = *(short *)(param_1 + 4), *(short *)(param_1 + 2) < sVar1)) {
    *(short *)(param_1 + 2) = sVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0005d3ba  ld.h 0x6[r6],r11
ram:0005d3be  ld.h 0x2[r6],r10
ram:0005d3c2  cmp r11,r10
ram:0005d3c4  ble 0x0005d3ca
ram:0005d3c6  mov r11,r10
ram:0005d3c8  br 0x0005d3d4
ram:0005d3ca  LAB_ram_0005d3ca: ld.h 0x4[r6],r11
ram:0005d3ce  cmp r11,r10
ram:0005d3d0  bge 0x0005d3d8
ram:0005d3d2  mov r11,r10
ram:0005d3d4  LAB_ram_0005d3d4: st.h r10,0x2[r6]
ram:0005d3d8  LAB_ram_0005d3d8: jmp [lp]
*/

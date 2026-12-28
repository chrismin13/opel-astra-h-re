// FUN_ram_0005d3f4 @ ram:0005d3f4  (32 bytes)

void FUN_ram_0005d3f4(int param_1)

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
ram:0005d3f4  ld.h 0x6[r6],r11
ram:0005d3f8  ld.h 0x2[r6],r10
ram:0005d3fc  cmp r11,r10
ram:0005d3fe  ble 0x0005d404
ram:0005d400  mov r11,r10
ram:0005d402  br 0x0005d40e
ram:0005d404  LAB_ram_0005d404: ld.h 0x4[r6],r11
ram:0005d408  cmp r11,r10
ram:0005d40a  bge 0x0005d412
ram:0005d40c  mov r11,r10
ram:0005d40e  LAB_ram_0005d40e: st.h r10,0x2[r6]
ram:0005d412  LAB_ram_0005d412: jmp [lp]
*/

// FUN_ram_0001eea8 @ ram:0001eea8  (54 bytes)

undefined4 FUN_ram_0001eea8(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01003334 + 8) == 1) {
    DAT_ram_01003365 = 0;
    FUN_ram_0001ffce();
    uVar1 = 0x100;
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001eea8  add -0x4,sp
ram:0001eeaa  st.w lp,0x0[sp]
ram:0001eeae  movhi 0x100,r0,r17
ram:0001eeb2  ld.w 0x3334[r17],r17
ram:0001eeb6  ld.hu 0x8[r17],r16
ram:0001eeba  cmp 0x1,r16
ram:0001eebc  be 0x0001eec4
ram:0001eebe  movea 0x212,r0,r11
ram:0001eec2  br 0x0001eed4
ram:0001eec4  LAB_ram_0001eec4: movhi 0x100,r0,r1
ram:0001eec8  st.b r0,0x3365[r1]
ram:0001eecc  jarl 0x0001ffce,lp
ram:0001eed0  movea 0x100,r0,r11
ram:0001eed4  LAB_ram_0001eed4: mov r11,r10
ram:0001eed6  ld.w 0x0[sp],lp
ram:0001eeda  add 0x4,sp
ram:0001eedc  jmp [lp]
*/

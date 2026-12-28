// FUN_ram_0003f110 @ ram:0003f110  (60 bytes)

undefined4 FUN_ram_0003f110(undefined1 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0001e3a4(2);
  if ((uVar1 & 2) == 2) {
    *param_1 = 2;
  }
  else {
    *param_1 = 0;
  }
  return 1;
}


/* ---- disassembly ----
ram:0003f110  add -0x8,sp
ram:0003f112  st.w lp,0x4[sp]
ram:0003f116  st.w r29,0x0[sp]
ram:0003f11a  mov r6,r29
ram:0003f11c  mov 0x2,r6
ram:0003f11e  jarl 0x0001e3a4,lp
ram:0003f122  mov r10,r11
ram:0003f124  andi 0x2,r11,r11
ram:0003f128  zxb r11
ram:0003f12a  mov r11,r17
ram:0003f12c  cmp 0x2,r17
ram:0003f12e  bne 0x0003f138
ram:0003f130  mov 0x2,r16
ram:0003f132  st.b r16,0x0[r29]
ram:0003f136  br 0x0003f13c
ram:0003f138  LAB_ram_0003f138: st.b r0,0x0[r29]
ram:0003f13c  LAB_ram_0003f13c: mov 0x1,r11
ram:0003f13e  mov r11,r10
ram:0003f140  ld.w 0x4[sp],lp
ram:0003f144  ld.w 0x0[sp],r29
ram:0003f148  add 0x8,sp
ram:0003f14a  jmp [lp]
*/

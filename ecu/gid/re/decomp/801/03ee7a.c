// FUN_ram_0003ee7a @ ram:0003ee7a  (60 bytes)

undefined4 FUN_ram_0003ee7a(undefined1 *param_1)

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
ram:0003ee7a  add -0x8,sp
ram:0003ee7c  st.w lp,0x4[sp]
ram:0003ee80  st.w r29,0x0[sp]
ram:0003ee84  mov r6,r29
ram:0003ee86  mov 0x2,r6
ram:0003ee88  jarl 0x0001e3a4,lp
ram:0003ee8c  mov r10,r11
ram:0003ee8e  andi 0x2,r11,r11
ram:0003ee92  zxb r11
ram:0003ee94  mov r11,r17
ram:0003ee96  cmp 0x2,r17
ram:0003ee98  bne 0x0003eea2
ram:0003ee9a  mov 0x2,r16
ram:0003ee9c  st.b r16,0x0[r29]
ram:0003eea0  br 0x0003eea6
ram:0003eea2  LAB_ram_0003eea2: st.b r0,0x0[r29]
ram:0003eea6  LAB_ram_0003eea6: mov 0x1,r11
ram:0003eea8  mov r11,r10
ram:0003eeaa  ld.w 0x4[sp],lp
ram:0003eeae  ld.w 0x0[sp],r29
ram:0003eeb2  add 0x8,sp
ram:0003eeb4  jmp [lp]
*/

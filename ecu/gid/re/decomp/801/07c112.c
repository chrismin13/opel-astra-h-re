// FUN_ram_0007c112 @ ram:0007c112  (40 bytes)

undefined1 FUN_ram_0007c112(undefined4 param_1)

{
  undefined1 uStack_5;
  
  uStack_5 = 0;
  FUN_ram_00028db2(param_1,&uStack_5);
  return uStack_5;
}


/* ---- disassembly ----
ram:0007c112  add -0x8,sp
ram:0007c114  st.w lp,0x4[sp]
ram:0007c118  mov r6,r10
ram:0007c11a  st.b r0,0x3[sp]
ram:0007c11e  mov r10,r6
ram:0007c120  movea 0x3,sp,r7
ram:0007c124  jarl 0x00028db2,lp
ram:0007c128  ld.bu 0x3[sp],r17
ram:0007c12c  mov r17,r11
ram:0007c12e  zxb r11
ram:0007c130  mov r11,r10
ram:0007c132  ld.w 0x4[sp],lp
ram:0007c136  add 0x8,sp
ram:0007c138  jmp [lp]
*/

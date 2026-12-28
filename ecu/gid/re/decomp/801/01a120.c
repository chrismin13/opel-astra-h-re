// FUN_ram_0001a120 @ ram:0001a120  (76 bytes)

byte FUN_ram_0001a120(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01045925;
  bVar1 = DAT_ram_01045924 & 1;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a120  add -0xc,sp
ram:0001a122  st.w lp,0x8[sp]
ram:0001a126  st.w r28,0x4[sp]
ram:0001a12a  st.w r29,0x0[sp]
ram:0001a12e  mov r6,r28
ram:0001a130  mov 0x0,r29
ram:0001a132  jarl 0x0000a558,lp
ram:0001a136  movhi 0x104,r0,r17
ram:0001a13a  ld.bu 0x5925[r17],r17
ram:0001a13e  st.b r17,0x0[r28]
ram:0001a142  movhi 0x104,r0,r16
ram:0001a146  ld.bu 0x5924[r16],r16
ram:0001a14a  andi 0x1,r16,r16
ram:0001a14e  mov r16,r29
ram:0001a150  jarl 0x0000a526,lp
ram:0001a154  mov r29,r15
ram:0001a156  mov r15,r11
ram:0001a158  zxb r11
ram:0001a15a  mov r11,r10
ram:0001a15c  ld.w 0x8[sp],lp
ram:0001a160  ld.w 0x0[sp],r29
ram:0001a164  ld.w 0x4[sp],r28
ram:0001a168  add 0xc,sp
ram:0001a16a  jmp [lp]
*/

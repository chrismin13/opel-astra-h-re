// FUN_ram_0001a8e2 @ ram:0001a8e2  (76 bytes)

byte FUN_ram_0001a8e2(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01045961;
  bVar1 = DAT_ram_01045960 & 1;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a8e2  add -0xc,sp
ram:0001a8e4  st.w lp,0x8[sp]
ram:0001a8e8  st.w r28,0x4[sp]
ram:0001a8ec  st.w r29,0x0[sp]
ram:0001a8f0  mov r6,r28
ram:0001a8f2  mov 0x0,r29
ram:0001a8f4  jarl 0x0000a558,lp
ram:0001a8f8  movhi 0x104,r0,r17
ram:0001a8fc  ld.bu 0x5961[r17],r17
ram:0001a900  st.b r17,0x0[r28]
ram:0001a904  movhi 0x104,r0,r16
ram:0001a908  ld.bu 0x5960[r16],r16
ram:0001a90c  andi 0x1,r16,r16
ram:0001a910  mov r16,r29
ram:0001a912  jarl 0x0000a526,lp
ram:0001a916  mov r29,r15
ram:0001a918  mov r15,r11
ram:0001a91a  zxb r11
ram:0001a91c  mov r11,r10
ram:0001a91e  ld.w 0x8[sp],lp
ram:0001a922  ld.w 0x0[sp],r29
ram:0001a926  ld.w 0x4[sp],r28
ram:0001a92a  add 0xc,sp
ram:0001a92c  jmp [lp]
*/

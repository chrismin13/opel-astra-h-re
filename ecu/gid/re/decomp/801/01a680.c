// FUN_ram_0001a680 @ ram:0001a680  (76 bytes)

undefined2 FUN_ram_0001a680(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01045943,DAT_ram_01045944);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:0001a680  add -0x8,sp
ram:0001a682  st.w lp,0x4[sp]
ram:0001a686  st.w r29,0x0[sp]
ram:0001a68a  mov 0x0,r29
ram:0001a68c  jarl 0x0000a558,lp
ram:0001a690  movhi 0x104,r0,r17
ram:0001a694  ld.bu 0x5943[r17],r17
ram:0001a698  mov r17,r16
ram:0001a69a  mov r16,r15
ram:0001a69c  shl 0x8,r15
ram:0001a69e  mov r15,r14
ram:0001a6a0  zxh r14
ram:0001a6a2  mov r14,r29
ram:0001a6a4  movhi 0x104,r0,r13
ram:0001a6a8  ld.bu 0x5944[r13],r13
ram:0001a6ac  mov r13,r12
ram:0001a6ae  mov r12,r11
ram:0001a6b0  or r11,r29
ram:0001a6b2  zxh r29
ram:0001a6b4  jarl 0x0000a526,lp
ram:0001a6b8  mov r29,r10
ram:0001a6ba  mov r10,r11
ram:0001a6bc  zxh r11
ram:0001a6be  mov r11,r10
ram:0001a6c0  ld.w 0x4[sp],lp
ram:0001a6c4  ld.w 0x0[sp],r29
ram:0001a6c8  add 0x8,sp
ram:0001a6ca  jmp [lp]
*/

// FUN_ram_0001aa26 @ ram:0001aa26  (76 bytes)

undefined2 FUN_ram_0001aa26(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01045045,DAT_ram_01045046);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:0001aa26  add -0x8,sp
ram:0001aa28  st.w lp,0x4[sp]
ram:0001aa2c  st.w r29,0x0[sp]
ram:0001aa30  mov 0x0,r29
ram:0001aa32  jarl 0x0000a558,lp
ram:0001aa36  movhi 0x104,r0,r17
ram:0001aa3a  ld.bu 0x5045[r17],r17
ram:0001aa3e  mov r17,r16
ram:0001aa40  mov r16,r15
ram:0001aa42  shl 0x8,r15
ram:0001aa44  mov r15,r14
ram:0001aa46  zxh r14
ram:0001aa48  mov r14,r29
ram:0001aa4a  movhi 0x104,r0,r13
ram:0001aa4e  ld.bu 0x5046[r13],r13
ram:0001aa52  mov r13,r12
ram:0001aa54  mov r12,r11
ram:0001aa56  or r11,r29
ram:0001aa58  zxh r29
ram:0001aa5a  jarl 0x0000a526,lp
ram:0001aa5e  mov r29,r10
ram:0001aa60  mov r10,r11
ram:0001aa62  zxh r11
ram:0001aa64  mov r11,r10
ram:0001aa66  ld.w 0x4[sp],lp
ram:0001aa6a  ld.w 0x0[sp],r29
ram:0001aa6e  add 0x8,sp
ram:0001aa70  jmp [lp]
*/

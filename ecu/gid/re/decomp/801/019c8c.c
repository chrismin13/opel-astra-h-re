// FUN_ram_00019c8c @ ram:00019c8c  (76 bytes)

undefined2 FUN_ram_00019c8c(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01045726,DAT_ram_01045727);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019c8c  add -0x8,sp
ram:00019c8e  st.w lp,0x4[sp]
ram:00019c92  st.w r29,0x0[sp]
ram:00019c96  mov 0x0,r29
ram:00019c98  jarl 0x0000a558,lp
ram:00019c9c  movhi 0x104,r0,r17
ram:00019ca0  ld.bu 0x5726[r17],r17
ram:00019ca4  mov r17,r16
ram:00019ca6  mov r16,r15
ram:00019ca8  shl 0x8,r15
ram:00019caa  mov r15,r14
ram:00019cac  zxh r14
ram:00019cae  mov r14,r29
ram:00019cb0  movhi 0x104,r0,r13
ram:00019cb4  ld.bu 0x5727[r13],r13
ram:00019cb8  mov r13,r12
ram:00019cba  mov r12,r11
ram:00019cbc  or r11,r29
ram:00019cbe  zxh r29
ram:00019cc0  jarl 0x0000a526,lp
ram:00019cc4  mov r29,r10
ram:00019cc6  mov r10,r11
ram:00019cc8  zxh r11
ram:00019cca  mov r11,r10
ram:00019ccc  ld.w 0x4[sp],lp
ram:00019cd0  ld.w 0x0[sp],r29
ram:00019cd4  add 0x8,sp
ram:00019cd6  jmp [lp]
*/

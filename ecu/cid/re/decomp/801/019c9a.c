// raw_697_b6_7_get @ ram:00019c9a  (76 bytes)

/* Reads frame 697 byte 6, 7 with interrupts off */

undefined2 raw_697_b6_7_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d48fa,DAT_ram_010d48fb);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:00019c9a  add -0x8,sp
ram:00019c9c  st.w lp,0x4[sp]
ram:00019ca0  st.w r29,0x0[sp]
ram:00019ca4  mov 0x0,r29
ram:00019ca6  jarl 0x0000a600,lp
ram:00019caa  movhi 0x10d,r0,r17
ram:00019cae  ld.bu 0x48fa[r17],r17
ram:00019cb2  mov r17,r16
ram:00019cb4  mov r16,r15
ram:00019cb6  shl 0x8,r15
ram:00019cb8  mov r15,r14
ram:00019cba  zxh r14
ram:00019cbc  mov r14,r29
ram:00019cbe  movhi 0x10d,r0,r13
ram:00019cc2  ld.bu 0x48fb[r13],r13
ram:00019cc6  mov r13,r12
ram:00019cc8  mov r12,r11
ram:00019cca  or r11,r29
ram:00019ccc  zxh r29
ram:00019cce  jarl 0x0000a5ce,lp
ram:00019cd2  mov r29,r10
ram:00019cd4  mov r10,r11
ram:00019cd6  zxh r11
ram:00019cd8  mov r11,r10
ram:00019cda  ld.w 0x4[sp],lp
ram:00019cde  ld.w 0x0[sp],r29
ram:00019ce2  add 0x8,sp
ram:00019ce4  jmp [lp]
*/

// raw_ls_530_b1_5_get @ ram:00019f58  (80 bytes)

/* Reads frame LS 530 byte 1, 5 with interrupts off: *param_1 = b5 */

uint raw_ls_530_b1_5_get(undefined1 *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4ae1;
  uVar1 = (uint)DAT_ram_010d4add;
  can_global_irq_restore();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:00019f58  add -0xc,sp
ram:00019f5a  st.w lp,0x8[sp]
ram:00019f5e  st.w r28,0x4[sp]
ram:00019f62  st.w r29,0x0[sp]
ram:00019f66  mov r6,r28
ram:00019f68  mov 0x0,r29
ram:00019f6a  jarl 0x0000a600,lp
ram:00019f6e  movhi 0x10d,r0,r17
ram:00019f72  ld.bu 0x4ae1[r17],r17
ram:00019f76  st.b r17,0x0[r28]
ram:00019f7a  movhi 0x10d,r0,r16
ram:00019f7e  ld.bu 0x4add[r16],r16
ram:00019f82  mov r16,r15
ram:00019f84  shl 0x1c,r15
ram:00019f86  shr 0x1f,r15
ram:00019f88  mov r15,r16
ram:00019f8a  mov r16,r29
ram:00019f8c  jarl 0x0000a5ce,lp
ram:00019f90  mov r29,r14
ram:00019f92  mov r14,r11
ram:00019f94  zxb r11
ram:00019f96  mov r11,r10
ram:00019f98  ld.w 0x8[sp],lp
ram:00019f9c  ld.w 0x0[sp],r29
ram:00019fa0  ld.w 0x4[sp],r28
ram:00019fa4  add 0xc,sp
ram:00019fa6  jmp [lp]
*/

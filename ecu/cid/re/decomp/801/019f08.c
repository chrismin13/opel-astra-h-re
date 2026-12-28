// raw_ls_530_b1_4_get @ ram:00019f08  (80 bytes)

/* Reads frame LS 530 byte 1, 4 with interrupts off: *param_1 = b4 */

byte raw_ls_530_b1_4_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4ae0;
  bVar1 = DAT_ram_010d4add >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:00019f08  add -0xc,sp
ram:00019f0a  st.w lp,0x8[sp]
ram:00019f0e  st.w r28,0x4[sp]
ram:00019f12  st.w r29,0x0[sp]
ram:00019f16  mov r6,r28
ram:00019f18  mov 0x0,r29
ram:00019f1a  jarl 0x0000a600,lp
ram:00019f1e  movhi 0x10d,r0,r17
ram:00019f22  ld.bu 0x4ae0[r17],r17
ram:00019f26  st.b r17,0x0[r28]
ram:00019f2a  movhi 0x10d,r0,r16
ram:00019f2e  ld.bu 0x4add[r16],r16
ram:00019f32  mov r16,r15
ram:00019f34  shl 0x18,r15
ram:00019f36  shr 0x1f,r15
ram:00019f38  mov r15,r16
ram:00019f3a  mov r16,r29
ram:00019f3c  jarl 0x0000a5ce,lp
ram:00019f40  mov r29,r14
ram:00019f42  mov r14,r11
ram:00019f44  zxb r11
ram:00019f46  mov r11,r10
ram:00019f48  ld.w 0x8[sp],lp
ram:00019f4c  ld.w 0x0[sp],r29
ram:00019f50  ld.w 0x4[sp],r28
ram:00019f54  add 0xc,sp
ram:00019f56  jmp [lp]
*/

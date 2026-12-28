// raw_ls_530_b0_2_get @ ram:00019e68  (80 bytes)

/* Reads frame LS 530 byte 0, 2 with interrupts off: *param_1 = b2 */

byte raw_ls_530_b0_2_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4ade;
  bVar1 = DAT_ram_010d4adc >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:00019e68  add -0xc,sp
ram:00019e6a  st.w lp,0x8[sp]
ram:00019e6e  st.w r28,0x4[sp]
ram:00019e72  st.w r29,0x0[sp]
ram:00019e76  mov r6,r28
ram:00019e78  mov 0x0,r29
ram:00019e7a  jarl 0x0000a600,lp
ram:00019e7e  movhi 0x10d,r0,r17
ram:00019e82  ld.bu 0x4ade[r17],r17
ram:00019e86  st.b r17,0x0[r28]
ram:00019e8a  movhi 0x10d,r0,r16
ram:00019e8e  ld.bu 0x4adc[r16],r16
ram:00019e92  mov r16,r15
ram:00019e94  shl 0x18,r15
ram:00019e96  shr 0x1f,r15
ram:00019e98  mov r15,r16
ram:00019e9a  mov r16,r29
ram:00019e9c  jarl 0x0000a5ce,lp
ram:00019ea0  mov r29,r14
ram:00019ea2  mov r14,r11
ram:00019ea4  zxb r11
ram:00019ea6  mov r11,r10
ram:00019ea8  ld.w 0x8[sp],lp
ram:00019eac  ld.w 0x0[sp],r29
ram:00019eb0  ld.w 0x4[sp],r28
ram:00019eb4  add 0xc,sp
ram:00019eb6  jmp [lp]
*/

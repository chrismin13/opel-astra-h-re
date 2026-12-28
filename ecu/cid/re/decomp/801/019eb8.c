// raw_ls_530_b0_3_get @ ram:00019eb8  (80 bytes)

/* Reads frame LS 530 byte 0, 3 with interrupts off: *param_1 = b3 */

uint raw_ls_530_b0_3_get(undefined1 *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4adf;
  uVar1 = (uint)DAT_ram_010d4adc;
  can_global_irq_restore();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:00019eb8  add -0xc,sp
ram:00019eba  st.w lp,0x8[sp]
ram:00019ebe  st.w r28,0x4[sp]
ram:00019ec2  st.w r29,0x0[sp]
ram:00019ec6  mov r6,r28
ram:00019ec8  mov 0x0,r29
ram:00019eca  jarl 0x0000a600,lp
ram:00019ece  movhi 0x10d,r0,r17
ram:00019ed2  ld.bu 0x4adf[r17],r17
ram:00019ed6  st.b r17,0x0[r28]
ram:00019eda  movhi 0x10d,r0,r16
ram:00019ede  ld.bu 0x4adc[r16],r16
ram:00019ee2  mov r16,r15
ram:00019ee4  shl 0x1c,r15
ram:00019ee6  shr 0x1f,r15
ram:00019ee8  mov r15,r16
ram:00019eea  mov r16,r29
ram:00019eec  jarl 0x0000a5ce,lp
ram:00019ef0  mov r29,r14
ram:00019ef2  mov r14,r11
ram:00019ef4  zxb r11
ram:00019ef6  mov r11,r10
ram:00019ef8  ld.w 0x8[sp],lp
ram:00019efc  ld.w 0x0[sp],r29
ram:00019f00  ld.w 0x4[sp],r28
ram:00019f04  add 0xc,sp
ram:00019f06  jmp [lp]
*/

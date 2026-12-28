// raw_ls_445_b0_1_get @ ram:00019a74  (80 bytes)

/* Reads frame LS 445 byte 0, 1 with interrupts off: *param_1 = b1 */

byte raw_ls_445_b0_1_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4a59;
  bVar1 = DAT_ram_010d4a58 >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:00019a74  add -0xc,sp
ram:00019a76  st.w lp,0x8[sp]
ram:00019a7a  st.w r28,0x4[sp]
ram:00019a7e  st.w r29,0x0[sp]
ram:00019a82  mov r6,r28
ram:00019a84  mov 0x0,r29
ram:00019a86  jarl 0x0000a600,lp
ram:00019a8a  movhi 0x10d,r0,r17
ram:00019a8e  ld.bu 0x4a59[r17],r17
ram:00019a92  st.b r17,0x0[r28]
ram:00019a96  movhi 0x10d,r0,r16
ram:00019a9a  ld.bu 0x4a58[r16],r16
ram:00019a9e  mov r16,r15
ram:00019aa0  shl 0x18,r15
ram:00019aa2  shr 0x1f,r15
ram:00019aa4  mov r15,r16
ram:00019aa6  mov r16,r29
ram:00019aa8  jarl 0x0000a5ce,lp
ram:00019aac  mov r29,r14
ram:00019aae  mov r14,r11
ram:00019ab0  zxb r11
ram:00019ab2  mov r11,r10
ram:00019ab4  ld.w 0x8[sp],lp
ram:00019ab8  ld.w 0x0[sp],r29
ram:00019abc  ld.w 0x4[sp],r28
ram:00019ac0  add 0xc,sp
ram:00019ac2  jmp [lp]
*/

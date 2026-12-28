// raw_ls_110_b0_1_2_get @ ram:0001adb8  (112 bytes)

/* Reads frame LS 110 byte 0, 1, 2 with interrupts off: *param_1 = (ushort)b1 << 8 *param_1 =
   *param_1 | (ushort)b2 */

uint raw_ls_110_b0_1_2_get(ushort *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = (ushort)DAT_ram_010d421d << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_010d421e;
  uVar1 = (uint)DAT_ram_010d421c;
  can_global_irq_restore();
  return (uVar1 & 3) >> 1;
}


/* ---- disassembly ----
ram:0001adb8  add -0xc,sp
ram:0001adba  st.w lp,0x8[sp]
ram:0001adbe  st.w r28,0x4[sp]
ram:0001adc2  st.w r29,0x0[sp]
ram:0001adc6  mov r6,r29
ram:0001adc8  mov 0x0,r28
ram:0001adca  jarl 0x0000a600,lp
ram:0001adce  movhi 0x10d,r0,r17
ram:0001add2  ld.bu 0x421d[r17],r17
ram:0001add6  mov r17,r16
ram:0001add8  mov r16,r15
ram:0001adda  shl 0x8,r15
ram:0001addc  mov r15,r14
ram:0001adde  zxh r14
ram:0001ade0  st.h r14,0x0[r29]
ram:0001ade4  movhi 0x10d,r0,r13
ram:0001ade8  ld.bu 0x421e[r13],r13
ram:0001adec  mov r13,r12
ram:0001adee  mov r12,r11
ram:0001adf0  ld.hu 0x0[r29],r10
ram:0001adf4  or r11,r10
ram:0001adf6  st.h r10,0x0[r29]
ram:0001adfa  movhi 0x10d,r0,r17
ram:0001adfe  ld.bu 0x421c[r17],r17
ram:0001ae02  mov r17,r16
ram:0001ae04  shl 0x1e,r16
ram:0001ae06  shr 0x1f,r16
ram:0001ae08  mov r16,r17
ram:0001ae0a  mov r17,r28
ram:0001ae0c  jarl 0x0000a5ce,lp
ram:0001ae10  mov r28,r15
ram:0001ae12  mov r15,r11
ram:0001ae14  zxb r11
ram:0001ae16  mov r11,r10
ram:0001ae18  ld.w 0x8[sp],lp
ram:0001ae1c  ld.w 0x0[sp],r29
ram:0001ae20  ld.w 0x4[sp],r28
ram:0001ae24  add 0xc,sp
ram:0001ae26  jmp [lp]
*/

// raw_ls_108_b0_4_5_get @ ram:0001aff6  (112 bytes)

/* Reads frame LS 108 byte 0, 4, 5 with interrupts off: *param_1 = (ushort)b4 << 8 *param_1 =
   *param_1 | (ushort)b5 */

uint raw_ls_108_b0_4_5_get(ushort *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = (ushort)DAT_ram_010d4228 << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_010d4229;
  uVar1 = (uint)DAT_ram_010d4224;
  can_global_irq_restore();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:0001aff6  add -0xc,sp
ram:0001aff8  st.w lp,0x8[sp]
ram:0001affc  st.w r28,0x4[sp]
ram:0001b000  st.w r29,0x0[sp]
ram:0001b004  mov r6,r29
ram:0001b006  mov 0x0,r28
ram:0001b008  jarl 0x0000a600,lp
ram:0001b00c  movhi 0x10d,r0,r17
ram:0001b010  ld.bu 0x4228[r17],r17
ram:0001b014  mov r17,r16
ram:0001b016  mov r16,r15
ram:0001b018  shl 0x8,r15
ram:0001b01a  mov r15,r14
ram:0001b01c  zxh r14
ram:0001b01e  st.h r14,0x0[r29]
ram:0001b022  movhi 0x10d,r0,r13
ram:0001b026  ld.bu 0x4229[r13],r13
ram:0001b02a  mov r13,r12
ram:0001b02c  mov r12,r11
ram:0001b02e  ld.hu 0x0[r29],r10
ram:0001b032  or r11,r10
ram:0001b034  st.h r10,0x0[r29]
ram:0001b038  movhi 0x10d,r0,r17
ram:0001b03c  ld.bu 0x4224[r17],r17
ram:0001b040  mov r17,r16
ram:0001b042  shl 0x1c,r16
ram:0001b044  shr 0x1f,r16
ram:0001b046  mov r16,r17
ram:0001b048  mov r17,r28
ram:0001b04a  jarl 0x0000a5ce,lp
ram:0001b04e  mov r28,r15
ram:0001b050  mov r15,r11
ram:0001b052  zxb r11
ram:0001b054  mov r11,r10
ram:0001b056  ld.w 0x8[sp],lp
ram:0001b05a  ld.w 0x0[sp],r29
ram:0001b05e  ld.w 0x4[sp],r28
ram:0001b062  add 0xc,sp
ram:0001b064  jmp [lp]
*/

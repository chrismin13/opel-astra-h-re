// raw_ls_350_b1_2_get @ ram:0001a2c2  (118 bytes)

/* Reads frame LS 350 byte 1, 2 with interrupts off: *param_1 = ((short)(char)b1 & 3U) << 8 *param_1
   = *param_1 | (ushort)b2 */

uint raw_ls_350_b1_2_get(ushort *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = ((short)(char)DAT_ram_010d41d1 & 3U) << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_010d41d2;
  uVar1 = (uint)DAT_ram_010d41d1;
  can_global_irq_restore();
  return (uVar1 & 7) >> 2;
}


/* ---- disassembly ----
ram:0001a2c2  add -0xc,sp
ram:0001a2c4  st.w lp,0x8[sp]
ram:0001a2c8  st.w r28,0x4[sp]
ram:0001a2cc  st.w r29,0x0[sp]
ram:0001a2d0  mov r6,r29
ram:0001a2d2  mov 0x0,r28
ram:0001a2d4  jarl 0x0000a600,lp
ram:0001a2d8  movhi 0x10d,r0,r17
ram:0001a2dc  ld.b 0x41d1[r17],r17
ram:0001a2e0  zxh r17
ram:0001a2e2  andi 0x3,r17,r17
ram:0001a2e6  mov r17,r16
ram:0001a2e8  mov r16,r15
ram:0001a2ea  shl 0x8,r15
ram:0001a2ec  mov r15,r14
ram:0001a2ee  zxh r14
ram:0001a2f0  st.h r14,0x0[r29]
ram:0001a2f4  movhi 0x10d,r0,r13
ram:0001a2f8  ld.bu 0x41d2[r13],r13
ram:0001a2fc  mov r13,r12
ram:0001a2fe  mov r12,r11
ram:0001a300  ld.hu 0x0[r29],r10
ram:0001a304  or r11,r10
ram:0001a306  st.h r10,0x0[r29]
ram:0001a30a  movhi 0x10d,r0,r17
ram:0001a30e  ld.bu 0x41d1[r17],r17
ram:0001a312  mov r17,r16
ram:0001a314  shl 0x1d,r16
ram:0001a316  shr 0x1f,r16
ram:0001a318  mov r16,r17
ram:0001a31a  mov r17,r28
ram:0001a31c  jarl 0x0000a5ce,lp
ram:0001a320  mov r28,r15
ram:0001a322  mov r15,r11
ram:0001a324  zxb r11
ram:0001a326  mov r11,r10
ram:0001a328  ld.w 0x8[sp],lp
ram:0001a32c  ld.w 0x0[sp],r29
ram:0001a330  ld.w 0x4[sp],r28
ram:0001a334  add 0xc,sp
ram:0001a336  jmp [lp]
*/

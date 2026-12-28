// raw_ls_188_b0_1_2_get @ ram:0001a7c2  (118 bytes)

/* Reads frame LS 188 byte 0, 1, 2 with interrupts off: *param_1 = (ushort)b1 << 4 *param_1 =
   *param_1 | (ushort)(b2 >> 4) */

byte raw_ls_188_b0_1_2_get(ushort *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = (ushort)DAT_ram_010d4b15 << 4;
  *param_1 = *param_1 | (ushort)(DAT_ram_010d4b16 >> 4);
  bVar1 = DAT_ram_010d4b14 & 1;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a7c2  add -0xc,sp
ram:0001a7c4  st.w lp,0x8[sp]
ram:0001a7c8  st.w r28,0x4[sp]
ram:0001a7cc  st.w r29,0x0[sp]
ram:0001a7d0  mov r6,r29
ram:0001a7d2  mov 0x0,r28
ram:0001a7d4  jarl 0x0000a600,lp
ram:0001a7d8  movhi 0x10d,r0,r17
ram:0001a7dc  ld.bu 0x4b15[r17],r17
ram:0001a7e0  mov r17,r16
ram:0001a7e2  mov r16,r15
ram:0001a7e4  shl 0x4,r15
ram:0001a7e6  mov r15,r14
ram:0001a7e8  zxh r14
ram:0001a7ea  st.h r14,0x0[r29]
ram:0001a7ee  movhi 0x10d,r0,r13
ram:0001a7f2  ld.b 0x4b16[r13],r13
ram:0001a7f6  zxh r13
ram:0001a7f8  mov r13,r12
ram:0001a7fa  shl 0x18,r12
ram:0001a7fc  shr 0x1c,r12
ram:0001a7fe  mov r12,r13
ram:0001a800  mov r13,r11
ram:0001a802  mov r11,r10
ram:0001a804  ld.hu 0x0[r29],r17
ram:0001a808  or r10,r17
ram:0001a80a  st.h r17,0x0[r29]
ram:0001a80e  movhi 0x10d,r0,r16
ram:0001a812  ld.bu 0x4b14[r16],r16
ram:0001a816  andi 0x1,r16,r16
ram:0001a81a  mov r16,r28
ram:0001a81c  jarl 0x0000a5ce,lp
ram:0001a820  mov r28,r15
ram:0001a822  mov r15,r11
ram:0001a824  zxb r11
ram:0001a826  mov r11,r10
ram:0001a828  ld.w 0x8[sp],lp
ram:0001a82c  ld.w 0x0[sp],r29
ram:0001a830  ld.w 0x4[sp],r28
ram:0001a834  add 0xc,sp
ram:0001a836  jmp [lp]
*/

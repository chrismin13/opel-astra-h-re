// raw_ls_110_b0_3_4_get @ ram:0001ae28  (108 bytes)

/* Reads frame LS 110 byte 0, 3, 4 with interrupts off: *param_1 = (ushort)b3 << 8 *param_1 =
   *param_1 | (ushort)b4 */

byte raw_ls_110_b0_3_4_get(ushort *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = (ushort)DAT_ram_010d4b47 << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_010d4b48;
  bVar1 = DAT_ram_010d4b44 & 1;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001ae28  add -0xc,sp
ram:0001ae2a  st.w lp,0x8[sp]
ram:0001ae2e  st.w r28,0x4[sp]
ram:0001ae32  st.w r29,0x0[sp]
ram:0001ae36  mov r6,r29
ram:0001ae38  mov 0x0,r28
ram:0001ae3a  jarl 0x0000a600,lp
ram:0001ae3e  movhi 0x10d,r0,r17
ram:0001ae42  ld.bu 0x4b47[r17],r17
ram:0001ae46  mov r17,r16
ram:0001ae48  mov r16,r15
ram:0001ae4a  shl 0x8,r15
ram:0001ae4c  mov r15,r14
ram:0001ae4e  zxh r14
ram:0001ae50  st.h r14,0x0[r29]
ram:0001ae54  movhi 0x10d,r0,r13
ram:0001ae58  ld.bu 0x4b48[r13],r13
ram:0001ae5c  mov r13,r12
ram:0001ae5e  mov r12,r11
ram:0001ae60  ld.hu 0x0[r29],r10
ram:0001ae64  or r11,r10
ram:0001ae66  st.h r10,0x0[r29]
ram:0001ae6a  movhi 0x10d,r0,r17
ram:0001ae6e  ld.bu 0x4b44[r17],r17
ram:0001ae72  andi 0x1,r17,r17
ram:0001ae76  mov r17,r28
ram:0001ae78  jarl 0x0000a5ce,lp
ram:0001ae7c  mov r28,r16
ram:0001ae7e  mov r16,r11
ram:0001ae80  zxb r11
ram:0001ae82  mov r11,r10
ram:0001ae84  ld.w 0x8[sp],lp
ram:0001ae88  ld.w 0x0[sp],r29
ram:0001ae8c  ld.w 0x4[sp],r28
ram:0001ae90  add 0xc,sp
ram:0001ae92  jmp [lp]
*/

// raw_ls_108_b0_1_2_set @ ram:0001b066  (122 bytes)

/* Writes frame LS 108 byte 0, 1, 2 with interrupts off: b0 = b0 & 0x7f | param_2 << 7 b1 =
   (undefined1)((param_1 & 0xffff) >> 8) b2 = (undefined1)(param_1 & 0xffff) */

void raw_ls_108_b0_1_2_set(uint param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b4c = DAT_ram_010d4b4c & 0x7f | param_2 << 7;
  DAT_ram_010d4b4d = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4b4e = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001b066  add -0xc,sp
ram:0001b068  st.w lp,0x8[sp]
ram:0001b06c  st.w r28,0x4[sp]
ram:0001b070  st.w r29,0x0[sp]
ram:0001b074  mov r6,r29
ram:0001b076  zxh r29
ram:0001b078  mov r7,r28
ram:0001b07a  zxb r28
ram:0001b07c  jarl 0x0000a600,lp
ram:0001b080  mov r28,r17
ram:0001b082  movhi 0x10d,r0,r16
ram:0001b086  ld.b 0x4b4c[r16],r16
ram:0001b08a  movea 0x7f,r0,r18
ram:0001b08e  and r18,r16
ram:0001b090  andi 0x1,r17,r15
ram:0001b094  shl 0x7,r15
ram:0001b096  or r15,r16
ram:0001b098  movhi 0x10d,r0,r1
ram:0001b09c  st.b r16,0x4b4c[r1]
ram:0001b0a0  mov r29,r14
ram:0001b0a2  mov r14,r13
ram:0001b0a4  sar 0x8,r13
ram:0001b0a6  andi 0xff,r13,r12
ram:0001b0aa  mov r12,r11
ram:0001b0ac  zxb r11
ram:0001b0ae  mov r11,r10
ram:0001b0b0  movhi 0x10d,r0,r1
ram:0001b0b4  st.b r10,0x4b4d[r1]
ram:0001b0b8  mov r29,r17
ram:0001b0ba  andi 0xff,r17,r16
ram:0001b0be  mov r16,r15
ram:0001b0c0  zxb r15
ram:0001b0c2  mov r15,r14
ram:0001b0c4  movhi 0x10d,r0,r1
ram:0001b0c8  st.b r14,0x4b4e[r1]
ram:0001b0cc  jarl 0x0000a5ce,lp
ram:0001b0d0  ld.w 0x8[sp],lp
ram:0001b0d4  ld.w 0x0[sp],r29
ram:0001b0d8  ld.w 0x4[sp],r28
ram:0001b0dc  add 0xc,sp
ram:0001b0de  jmp [lp]
*/

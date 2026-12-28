// raw_ls_350_b1_2_set @ ram:0001a3fa  (142 bytes)

/* Writes frame LS 350 byte 1, 2 with interrupts off: b2 = (undefined1)(param_1 & 0xffff) */

void raw_ls_350_b1_2_set(uint param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4af9 =
       DAT_ram_010d4af9 & 0xf8 | (param_2 & 1) << 2 | (byte)((param_1 & 0xffff) >> 8) & 3;
  DAT_ram_010d4afa = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a3fa  add -0xc,sp
ram:0001a3fc  st.w lp,0x8[sp]
ram:0001a400  st.w r28,0x4[sp]
ram:0001a404  st.w r29,0x0[sp]
ram:0001a408  mov r6,r29
ram:0001a40a  zxh r29
ram:0001a40c  mov r7,r28
ram:0001a40e  zxb r28
ram:0001a410  jarl 0x0000a600,lp
ram:0001a414  mov r28,r17
ram:0001a416  movhi 0x10d,r0,r16
ram:0001a41a  ld.b 0x4af9[r16],r16
ram:0001a41e  movea 0xfb,r0,r18
ram:0001a422  and r18,r16
ram:0001a424  andi 0x1,r17,r15
ram:0001a428  shl 0x2,r15
ram:0001a42a  or r15,r16
ram:0001a42c  movhi 0x10d,r0,r1
ram:0001a430  st.b r16,0x4af9[r1]
ram:0001a434  mov r29,r14
ram:0001a436  mov r14,r13
ram:0001a438  sar 0x8,r13
ram:0001a43a  andi 0x3,r13,r12
ram:0001a43e  mov r12,r11
ram:0001a440  zxb r11
ram:0001a442  mov r11,r10
ram:0001a444  movhi 0x10d,r0,r17
ram:0001a448  ld.b 0x4af9[r17],r17
ram:0001a44c  movea 0xfc,r0,r18
ram:0001a450  and r18,r17
ram:0001a452  andi 0x3,r10,r16
ram:0001a456  or r16,r17
ram:0001a458  movhi 0x10d,r0,r1
ram:0001a45c  st.b r17,0x4af9[r1]
ram:0001a460  mov r29,r15
ram:0001a462  andi 0xff,r15,r14
ram:0001a466  mov r14,r13
ram:0001a468  zxb r13
ram:0001a46a  mov r13,r12
ram:0001a46c  movhi 0x10d,r0,r1
ram:0001a470  st.b r12,0x4afa[r1]
ram:0001a474  jarl 0x0000a5ce,lp
ram:0001a478  ld.w 0x8[sp],lp
ram:0001a47c  ld.w 0x0[sp],r29
ram:0001a480  ld.w 0x4[sp],r28
ram:0001a484  add 0xc,sp
ram:0001a486  jmp [lp]
*/

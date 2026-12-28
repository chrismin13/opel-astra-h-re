// raw_ls_110_b0_1_2_set @ ram:0001ae94  (122 bytes)

/* Writes frame LS 110 byte 0, 1, 2 with interrupts off: b0 = b0 & 0xfd | (param_2 & 1) << 1 b1 =
   (undefined1)((param_1 & 0xffff) >> 8) b2 = (undefined1)(param_1 & 0xffff) */

void raw_ls_110_b0_1_2_set(uint param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d421c = DAT_ram_010d421c & 0xfd | (param_2 & 1) << 1;
  DAT_ram_010d421d = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d421e = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001ae94  add -0xc,sp
ram:0001ae96  st.w lp,0x8[sp]
ram:0001ae9a  st.w r28,0x4[sp]
ram:0001ae9e  st.w r29,0x0[sp]
ram:0001aea2  mov r6,r29
ram:0001aea4  zxh r29
ram:0001aea6  mov r7,r28
ram:0001aea8  zxb r28
ram:0001aeaa  jarl 0x0000a600,lp
ram:0001aeae  mov r28,r17
ram:0001aeb0  movhi 0x10d,r0,r16
ram:0001aeb4  ld.b 0x421c[r16],r16
ram:0001aeb8  movea 0xfd,r0,r18
ram:0001aebc  and r18,r16
ram:0001aebe  andi 0x1,r17,r15
ram:0001aec2  shl 0x1,r15
ram:0001aec4  or r15,r16
ram:0001aec6  movhi 0x10d,r0,r1
ram:0001aeca  st.b r16,0x421c[r1]
ram:0001aece  mov r29,r14
ram:0001aed0  mov r14,r13
ram:0001aed2  sar 0x8,r13
ram:0001aed4  andi 0xff,r13,r12
ram:0001aed8  mov r12,r11
ram:0001aeda  zxb r11
ram:0001aedc  mov r11,r10
ram:0001aede  movhi 0x10d,r0,r1
ram:0001aee2  st.b r10,0x421d[r1]
ram:0001aee6  mov r29,r17
ram:0001aee8  andi 0xff,r17,r16
ram:0001aeec  mov r16,r15
ram:0001aeee  zxb r15
ram:0001aef0  mov r15,r14
ram:0001aef2  movhi 0x10d,r0,r1
ram:0001aef6  st.b r14,0x421e[r1]
ram:0001aefa  jarl 0x0000a5ce,lp
ram:0001aefe  ld.w 0x8[sp],lp
ram:0001af02  ld.w 0x0[sp],r29
ram:0001af06  ld.w 0x4[sp],r28
ram:0001af0a  add 0xc,sp
ram:0001af0c  jmp [lp]
*/

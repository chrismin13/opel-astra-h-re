// raw_ls_115_b0_set @ ram:0001acdc  (110 bytes)

/* Writes frame LS 115 byte 0 with interrupts off: b0 = b0 & 0xbb | (param_2 & 1) << 6 | (param_1 &
   1) << 2 */

void raw_ls_115_b0_set(byte param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4218 = DAT_ram_010d4218 & 0xbb | (param_2 & 1) << 6 | (param_1 & 1) << 2;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001acdc  add -0xc,sp
ram:0001acde  st.w lp,0x8[sp]
ram:0001ace2  st.w r28,0x4[sp]
ram:0001ace6  st.w r29,0x0[sp]
ram:0001acea  mov r6,r29
ram:0001acec  zxb r29
ram:0001acee  mov r7,r28
ram:0001acf0  zxb r28
ram:0001acf2  jarl 0x0000a600,lp
ram:0001acf6  mov r28,r17
ram:0001acf8  movhi 0x10d,r0,r16
ram:0001acfc  ld.b 0x4218[r16],r16
ram:0001ad00  movea 0xbf,r0,r18
ram:0001ad04  and r18,r16
ram:0001ad06  andi 0x1,r17,r15
ram:0001ad0a  shl 0x6,r15
ram:0001ad0c  or r15,r16
ram:0001ad0e  movhi 0x10d,r0,r1
ram:0001ad12  st.b r16,0x4218[r1]
ram:0001ad16  mov r29,r14
ram:0001ad18  movhi 0x10d,r0,r13
ram:0001ad1c  ld.b 0x4218[r13],r13
ram:0001ad20  movea 0xfb,r0,r18
ram:0001ad24  and r18,r13
ram:0001ad26  andi 0x1,r14,r12
ram:0001ad2a  shl 0x2,r12
ram:0001ad2c  or r12,r13
ram:0001ad2e  movhi 0x10d,r0,r1
ram:0001ad32  st.b r13,0x4218[r1]
ram:0001ad36  jarl 0x0000a5ce,lp
ram:0001ad3a  ld.w 0x8[sp],lp
ram:0001ad3e  ld.w 0x0[sp],r29
ram:0001ad42  ld.w 0x4[sp],r28
ram:0001ad46  add 0xc,sp
ram:0001ad48  jmp [lp]
*/

// FUN_ram_0000d564 @ ram:0000d564  (234 bytes)

undefined4 FUN_ram_0000d564(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined2 *)(&DAT_ram_0100308c + iVar1 * 2) = *(undefined2 *)(&DAT_ram_000c149c + iVar1 * 2);
  (&DAT_ram_0100307e)[iVar1 * 4] = (&DAT_ram_0100307e)[iVar1 * 4] & 0xdf;
  (&DAT_ram_0100307e)[iVar1 * 4] = (&DAT_ram_0100307e)[iVar1 * 4] | 0x10;
  FUN_ram_0000cc38(iVar1);
  if (((&DAT_ram_0100307e)[iVar1 * 4] & 0x40) != 0) {
    FUN_ram_0000c592(*(undefined2 *)(&DAT_ram_000c1928 + iVar1 * 2));
    (&DAT_ram_0100307e)[iVar1 * 4] = (&DAT_ram_0100307e)[iVar1 * 4] & 0xbf;
    if (((&DAT_ram_0100307e)[iVar1 * 4] & 0x80) != 0) {
      (&DAT_ram_0100307e)[iVar1 * 4] = (&DAT_ram_0100307e)[iVar1 * 4] & 0x7f;
      FUN_ram_00024068(iVar1);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0000d564  add -0x8,sp
ram:0000d566  st.w lp,0x4[sp]
ram:0000d56a  st.w r29,0x0[sp]
ram:0000d56e  mov r6,r10
ram:0000d570  ld.w 0x0[r10],r29
ram:0000d574  mov r29,r16
ram:0000d576  shl 0x1,r16
ram:0000d578  mov r16,r17
ram:0000d57a  mov 0x100308c,r14
ram:0000d580  mov r17,r15
ram:0000d582  add r14,r15
ram:0000d584  mov r29,r12
ram:0000d586  shl 0x1,r12
ram:0000d588  mov r12,r13
ram:0000d58a  mov 0xc149c,r10
ram:0000d590  mov r13,r11
ram:0000d592  add r10,r11
ram:0000d594  ld.hu 0x0[r11],r17
ram:0000d598  st.h r17,0x0[r15]
ram:0000d59c  mov r29,r15
ram:0000d59e  shl 0x2,r15
ram:0000d5a0  mov r15,r16
ram:0000d5a2  mov 0x100307c,r13
ram:0000d5a8  mov r16,r14
ram:0000d5aa  add r13,r14
ram:0000d5ac  clr1 0x5,0x2[r14]
ram:0000d5b0  mov r29,r11
ram:0000d5b2  shl 0x2,r11
ram:0000d5b4  mov r11,r12
ram:0000d5b6  mov 0x100307c,r17
ram:0000d5bc  mov r12,r10
ram:0000d5be  add r17,r10
ram:0000d5c0  set1 0x4,0x2[r10]
ram:0000d5c4  mov r29,r6
ram:0000d5c6  jarl 0x0000cc38,lp
ram:0000d5ca  mov r29,r15
ram:0000d5cc  shl 0x2,r15
ram:0000d5ce  mov r15,r16
ram:0000d5d0  mov 0x100307c,r13
ram:0000d5d6  mov r16,r14
ram:0000d5d8  add r13,r14
ram:0000d5da  tst1 0x6,0x2[r14]
ram:0000d5de  be 0x0000d63e
ram:0000d5e0  mov r29,r11
ram:0000d5e2  shl 0x1,r11
ram:0000d5e4  mov r11,r12
ram:0000d5e6  mov 0xc1928,r17
ram:0000d5ec  mov r12,r10
ram:0000d5ee  add r17,r10
ram:0000d5f0  ld.hu 0x0[r10],r16
ram:0000d5f4  mov r16,r6
ram:0000d5f6  jarl 0x0000c592,lp
ram:0000d5fa  mov r29,r14
ram:0000d5fc  shl 0x2,r14
ram:0000d5fe  mov r14,r15
ram:0000d600  mov 0x100307c,r12
ram:0000d606  mov r15,r13
ram:0000d608  add r12,r13
ram:0000d60a  clr1 0x6,0x2[r13]
ram:0000d60e  mov r29,r10
ram:0000d610  shl 0x2,r10
ram:0000d612  mov r10,r11
ram:0000d614  mov 0x100307c,r16
ram:0000d61a  mov r11,r17
ram:0000d61c  add r16,r17
ram:0000d61e  tst1 0x7,0x2[r17]
ram:0000d622  be 0x0000d63e
ram:0000d624  mov r29,r14
ram:0000d626  shl 0x2,r14
ram:0000d628  mov r14,r15
ram:0000d62a  mov 0x100307c,r12
ram:0000d630  mov r15,r13
ram:0000d632  add r12,r13
ram:0000d634  clr1 0x7,0x2[r13]
ram:0000d638  mov r29,r6
ram:0000d63a  jarl 0x00024068,lp
ram:0000d63e  LAB_ram_0000d63e: mov 0x0,r11
ram:0000d640  mov r11,r10
ram:0000d642  ld.w 0x4[sp],lp
ram:0000d646  ld.w 0x0[sp],r29
ram:0000d64a  add 0x8,sp
ram:0000d64c  jmp [lp]
*/

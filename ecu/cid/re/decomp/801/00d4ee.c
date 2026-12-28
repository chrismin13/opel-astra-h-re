// tx_100_conf @ ram:0000d4ee  (286 bytes)

/* 0x100 is out: transceiver back to normal, networks may be announced 100 ms later */

void tx_100_conf(uint param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(byte)(&DAT_ram_000bc858)[param_1 & 0xffff];
  if ((((&DAT_ram_01083868)[uVar1 * 4] & 0x80) == 0) &&
     (((&DAT_ram_01083868)[uVar1 * 4] & 0x40) == 0)) {
    (&DAT_ram_0108386a)[uVar1 * 4] = (&DAT_ram_0108386a)[uVar1 * 4] | 2;
    (&DAT_ram_0108386a)[uVar1 * 4] = (&DAT_ram_0108386a)[uVar1 * 4] | 1;
    (&DAT_ram_01083888)[uVar1] = (&DAT_ram_000bd044)[uVar1] + '\x01';
    if ((&DAT_ram_0108388e)[uVar1] == '\0') {
      (&DAT_ram_0108388e)[uVar1] = (&DAT_ram_000bd038)[uVar1 * 2] + '\x01';
    }
  }
  (&DAT_ram_0108386b)[uVar1 * 4] = (&DAT_ram_0108386b)[uVar1 * 4] | 2;
  ls_transceiver_normal(uVar1);
  (&DAT_ram_0108386a)[uVar1 * 4] = (&DAT_ram_0108386a)[uVar1 * 4] & 0xbf;
  (&DAT_ram_0108386a)[uVar1 * 4] = (&DAT_ram_0108386a)[uVar1 * 4] & 0x7f;
  return;
}


/* ---- disassembly ----
ram:0000d4ee  add -0x8,sp
ram:0000d4f0  st.w lp,0x4[sp]
ram:0000d4f4  st.w r29,0x0[sp]
ram:0000d4f8  zxh r6
ram:0000d4fa  mov 0xbc858,r16
ram:0000d500  mov r6,r17
ram:0000d502  add r16,r17
ram:0000d504  ld.bu 0x0[r17],r29
ram:0000d508  mov r29,r14
ram:0000d50a  shl 0x2,r14
ram:0000d50c  mov r14,r15
ram:0000d50e  mov 0x1083868,r12
ram:0000d514  mov r15,r13
ram:0000d516  add r12,r13
ram:0000d518  tst1 0x7,0x0[r13]
ram:0000d51c  bne 0x0000d5be
ram:0000d51e  mov r29,r10
ram:0000d520  shl 0x2,r10
ram:0000d522  mov r10,r11
ram:0000d524  mov 0x1083868,r16
ram:0000d52a  mov r11,r17
ram:0000d52c  add r16,r17
ram:0000d52e  tst1 0x6,0x0[r17]
ram:0000d532  bne 0x0000d5be
ram:0000d534  mov r29,r14
ram:0000d536  shl 0x2,r14
ram:0000d538  mov r14,r15
ram:0000d53a  mov 0x1083868,r12
ram:0000d540  mov r15,r13
ram:0000d542  add r12,r13
ram:0000d544  set1 0x1,0x2[r13]
ram:0000d548  mov r29,r10
ram:0000d54a  shl 0x2,r10
ram:0000d54c  mov r10,r11
ram:0000d54e  mov 0x1083868,r16
ram:0000d554  mov r11,r17
ram:0000d556  add r16,r17
ram:0000d558  set1 0x0,0x2[r17]
ram:0000d55c  mov 0x1083888,r14
ram:0000d562  mov r29,r15
ram:0000d564  add r14,r15
ram:0000d566  mov 0xbd044,r12
ram:0000d56c  mov r29,r13
ram:0000d56e  add r12,r13
ram:0000d570  ld.bu 0x0[r13],r11
ram:0000d574  addi 0x1,r11,r10
ram:0000d578  mov r10,r17
ram:0000d57a  zxb r17
ram:0000d57c  st.b r17,0x0[r15]
ram:0000d580  mov 0x108388e,r15
ram:0000d586  mov r29,r16
ram:0000d588  add r15,r16
ram:0000d58a  ld.bu 0x0[r16],r14
ram:0000d58e  cmp r0,r14
ram:0000d590  bne 0x0000d5be
ram:0000d592  mov 0x108388e,r12
ram:0000d598  mov r29,r13
ram:0000d59a  add r12,r13
ram:0000d59c  mov r29,r10
ram:0000d59e  shl 0x1,r10
ram:0000d5a0  mov r10,r11
ram:0000d5a2  mov 0xbd038,r16
ram:0000d5a8  mov r11,r17
ram:0000d5aa  add r16,r17
ram:0000d5ac  ld.bu 0x0[r17],r15
ram:0000d5b0  mov r15,r14
ram:0000d5b2  addi 0x1,r14,r12
ram:0000d5b6  mov r12,r11
ram:0000d5b8  zxb r11
ram:0000d5ba  st.b r11,0x0[r13]
ram:0000d5be  LAB_ram_0000d5be: mov r29,r17
ram:0000d5c0  shl 0x2,r17
ram:0000d5c2  mov r17,r10
ram:0000d5c4  mov 0x1083868,r15
ram:0000d5ca  mov r10,r16
ram:0000d5cc  add r15,r16
ram:0000d5ce  set1 0x1,0x3[r16]
ram:0000d5d2  mov r29,r6
ram:0000d5d4  jarl 0x00023f0c,lp
ram:0000d5d8  mov r29,r13
ram:0000d5da  shl 0x2,r13
ram:0000d5dc  mov r13,r14
ram:0000d5de  mov 0x1083868,r11
ram:0000d5e4  mov r14,r12
ram:0000d5e6  add r11,r12
ram:0000d5e8  clr1 0x6,0x2[r12]
ram:0000d5ec  mov r29,r17
ram:0000d5ee  shl 0x2,r17
ram:0000d5f0  mov r17,r10
ram:0000d5f2  mov 0x1083868,r15
ram:0000d5f8  mov r10,r16
ram:0000d5fa  add r15,r16
ram:0000d5fc  clr1 0x7,0x2[r16]
ram:0000d600  ld.w 0x4[sp],lp
ram:0000d604  ld.w 0x0[sp],r29
ram:0000d608  add 0x8,sp
ram:0000d60a  jmp [lp]
*/

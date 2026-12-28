// FuRuCom_FudeSentNode1 @ ram:0006e628  (316 bytes)

/* Frees the sent buffer of node 1 and sends the waiting one */

void FuRuCom_FudeSentNode1(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010826b4)[DAT_ram_010826e7] != 0) {
    FuRuCom_ReleaseBuffer((&DAT_ram_010826b4)[DAT_ram_010826e7]);
    (&DAT_ram_010826b4)[DAT_ram_010826e7] = 0;
    *(undefined4 *)(&DAT_ram_010826cc + (uint)DAT_ram_010826e7 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010826b4)[uVar1] != 0) {
      DAT_ram_010826e7 = (byte)uVar1;
      DAT_ram_010826f0 = *(undefined4 *)(&DAT_ram_010826b4)[uVar1];
      DAT_ram_010826f4 = *(undefined2 *)((&DAT_ram_010826b4)[uVar1] + 4);
      DAT_ram_010826ec = *(undefined2 *)((&DAT_ram_010826b4)[uVar1] + 4);
      tp_send(&DAT_ram_01100f68,&DAT_ram_010826ec);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006e628  add -0x4,sp
ram:0006e62a  st.w lp,0x0[sp]
ram:0006e62e  movhi 0x108,r0,r15
ram:0006e632  ld.bu 0x26e7[r15],r15
ram:0006e636  mov r15,r16
ram:0006e638  shl 0x2,r16
ram:0006e63a  mov r16,r17
ram:0006e63c  mov 0x10826b4,r13
ram:0006e642  mov r17,r14
ram:0006e644  add r13,r14
ram:0006e646  ld.w 0x0[r14],r12
ram:0006e64a  cmp r0,r12
ram:0006e64c  be 0x0006e6a6
ram:0006e64e  movhi 0x108,r0,r17
ram:0006e652  ld.bu 0x26e7[r17],r17
ram:0006e656  mov r17,r10
ram:0006e658  shl 0x2,r10
ram:0006e65a  mov r10,r11
ram:0006e65c  mov 0x10826b4,r15
ram:0006e662  mov r11,r16
ram:0006e664  add r15,r16
ram:0006e666  ld.w 0x0[r16],r6
ram:0006e66a  jarl 0x0006d2fc,lp
ram:0006e66e  movhi 0x108,r0,r12
ram:0006e672  ld.bu 0x26e7[r12],r12
ram:0006e676  mov r12,r13
ram:0006e678  shl 0x2,r13
ram:0006e67a  mov r13,r14
ram:0006e67c  mov 0x10826b4,r10
ram:0006e682  mov r14,r11
ram:0006e684  add r10,r11
ram:0006e686  st.w r0,0x0[r11]
ram:0006e68a  movhi 0x108,r0,r15
ram:0006e68e  ld.bu 0x26e7[r15],r15
ram:0006e692  mov r15,r16
ram:0006e694  shl 0x2,r16
ram:0006e696  mov r16,r17
ram:0006e698  mov 0x10826cc,r13
ram:0006e69e  mov r17,r14
ram:0006e6a0  add r13,r14
ram:0006e6a2  st.w r0,0x0[r14]
ram:0006e6a6  LAB_ram_0006e6a6: mov 0x0,r13
ram:0006e6a8  LAB_ram_0006e6a8: mov r13,r11
ram:0006e6aa  shl 0x2,r11
ram:0006e6ac  mov r11,r12
ram:0006e6ae  mov 0x10826b4,r17
ram:0006e6b4  mov r12,r10
ram:0006e6b6  add r17,r10
ram:0006e6b8  ld.w 0x0[r10],r16
ram:0006e6bc  cmp r0,r16
ram:0006e6be  be 0x0006e752
ram:0006e6c0  movhi 0x108,r0,r1
ram:0006e6c4  st.b r13,0x26e7[r1]
ram:0006e6c8  movhi 0x108,r0,r13
ram:0006e6cc  ld.bu 0x26e7[r13],r13
ram:0006e6d0  mov r13,r14
ram:0006e6d2  shl 0x2,r14
ram:0006e6d4  mov r14,r15
ram:0006e6d6  mov 0x10826b4,r11
ram:0006e6dc  mov r15,r12
ram:0006e6de  add r11,r12
ram:0006e6e0  ld.w 0x0[r12],r10
ram:0006e6e4  ld.w 0x0[r10],r17
ram:0006e6e8  movhi 0x108,r0,r1
ram:0006e6ec  st.w r17,0x26f0[r1]
ram:0006e6f0  movhi 0x108,r0,r14
ram:0006e6f4  ld.bu 0x26e7[r14],r14
ram:0006e6f8  mov r14,r15
ram:0006e6fa  shl 0x2,r15
ram:0006e6fc  mov r15,r16
ram:0006e6fe  mov 0x10826b4,r12
ram:0006e704  mov r16,r13
ram:0006e706  add r12,r13
ram:0006e708  ld.w 0x0[r13],r11
ram:0006e70c  ld.hu 0x4[r11],r10
ram:0006e710  movhi 0x108,r0,r1
ram:0006e714  st.h r10,0x26f4[r1]
ram:0006e718  movhi 0x108,r0,r15
ram:0006e71c  ld.bu 0x26e7[r15],r15
ram:0006e720  mov r15,r16
ram:0006e722  shl 0x2,r16
ram:0006e724  mov r16,r17
ram:0006e726  mov 0x10826b4,r13
ram:0006e72c  mov r17,r14
ram:0006e72e  add r13,r14
ram:0006e730  ld.w 0x0[r14],r12
ram:0006e734  ld.hu 0x4[r12],r11
ram:0006e738  movhi 0x108,r0,r1
ram:0006e73c  st.h r11,0x26ec[r1]
ram:0006e740  mov 0x1100f68,r6
ram:0006e746  mov 0x10826ec,r7
ram:0006e74c  jarl 0x00022b06,lp
ram:0006e750  br 0x0006e75c
ram:0006e752  LAB_ram_0006e752: add 0x1,r13
ram:0006e754  zxb r13
ram:0006e756  mov r13,r10
ram:0006e758  cmp 0x2,r10
ram:0006e75a  bc 0x0006e6a8
ram:0006e75c  LAB_ram_0006e75c: ld.w 0x0[sp],lp
ram:0006e760  add 0x4,sp
ram:0006e762  jmp [lp]
*/

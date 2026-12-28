// rx_100_pre @ ram:0000d60c  (234 bytes)

/* Wake-up frame 0x100 received (both buses): bus stays awake, own pending wake-up is cancelled */

undefined4 rx_100_pre(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined2 *)(&DAT_ram_01083878 + iVar1 * 2) = *(undefined2 *)(&DAT_ram_000bbb34 + iVar1 * 2);
  (&DAT_ram_0108386a)[iVar1 * 4] = (&DAT_ram_0108386a)[iVar1 * 4] & 0xdf;
  (&DAT_ram_0108386a)[iVar1 * 4] = (&DAT_ram_0108386a)[iVar1 * 4] | 0x10;
  vn_wake_controller(iVar1);
  if (((&DAT_ram_0108386a)[iVar1 * 4] & 0x40) != 0) {
    can_cancel(*(undefined2 *)((int)&PTR_DAT_ram_002400ff_ram_000bbfc0 + iVar1 * 2));
    (&DAT_ram_0108386a)[iVar1 * 4] = (&DAT_ram_0108386a)[iVar1 * 4] & 0xbf;
    if (((&DAT_ram_0108386a)[iVar1 * 4] & 0x80) != 0) {
      (&DAT_ram_0108386a)[iVar1 * 4] = (&DAT_ram_0108386a)[iVar1 * 4] & 0x7f;
      ls_transceiver_normal(iVar1);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0000d60c  add -0x8,sp
ram:0000d60e  st.w lp,0x4[sp]
ram:0000d612  st.w r29,0x0[sp]
ram:0000d616  mov r6,r10
ram:0000d618  ld.w 0x0[r10],r29
ram:0000d61c  mov r29,r16
ram:0000d61e  shl 0x1,r16
ram:0000d620  mov r16,r17
ram:0000d622  mov 0x1083878,r14
ram:0000d628  mov r17,r15
ram:0000d62a  add r14,r15
ram:0000d62c  mov r29,r12
ram:0000d62e  shl 0x1,r12
ram:0000d630  mov r12,r13
ram:0000d632  mov 0xbbb34,r10
ram:0000d638  mov r13,r11
ram:0000d63a  add r10,r11
ram:0000d63c  ld.hu 0x0[r11],r17
ram:0000d640  st.h r17,0x0[r15]
ram:0000d644  mov r29,r15
ram:0000d646  shl 0x2,r15
ram:0000d648  mov r15,r16
ram:0000d64a  mov 0x1083868,r13
ram:0000d650  mov r16,r14
ram:0000d652  add r13,r14
ram:0000d654  clr1 0x5,0x2[r14]
ram:0000d658  mov r29,r11
ram:0000d65a  shl 0x2,r11
ram:0000d65c  mov r11,r12
ram:0000d65e  mov 0x1083868,r17
ram:0000d664  mov r12,r10
ram:0000d666  add r17,r10
ram:0000d668  set1 0x4,0x2[r10]
ram:0000d66c  mov r29,r6
ram:0000d66e  jarl 0x0000cce0,lp
ram:0000d672  mov r29,r15
ram:0000d674  shl 0x2,r15
ram:0000d676  mov r15,r16
ram:0000d678  mov 0x1083868,r13
ram:0000d67e  mov r16,r14
ram:0000d680  add r13,r14
ram:0000d682  tst1 0x6,0x2[r14]
ram:0000d686  be 0x0000d6e6
ram:0000d688  mov r29,r11
ram:0000d68a  shl 0x1,r11
ram:0000d68c  mov r11,r12
ram:0000d68e  mov 0xbbfc0,r17
ram:0000d694  mov r12,r10
ram:0000d696  add r17,r10
ram:0000d698  ld.hu 0x0[r10],r16
ram:0000d69c  mov r16,r6
ram:0000d69e  jarl 0x0000c63a,lp
ram:0000d6a2  mov r29,r14
ram:0000d6a4  shl 0x2,r14
ram:0000d6a6  mov r14,r15
ram:0000d6a8  mov 0x1083868,r12
ram:0000d6ae  mov r15,r13
ram:0000d6b0  add r12,r13
ram:0000d6b2  clr1 0x6,0x2[r13]
ram:0000d6b6  mov r29,r10
ram:0000d6b8  shl 0x2,r10
ram:0000d6ba  mov r10,r11
ram:0000d6bc  mov 0x1083868,r16
ram:0000d6c2  mov r11,r17
ram:0000d6c4  add r16,r17
ram:0000d6c6  tst1 0x7,0x2[r17]
ram:0000d6ca  be 0x0000d6e6
ram:0000d6cc  mov r29,r14
ram:0000d6ce  shl 0x2,r14
ram:0000d6d0  mov r14,r15
ram:0000d6d2  mov 0x1083868,r12
ram:0000d6d8  mov r15,r13
ram:0000d6da  add r12,r13
ram:0000d6dc  clr1 0x7,0x2[r13]
ram:0000d6e0  mov r29,r6
ram:0000d6e2  jarl 0x00023efa,lp
ram:0000d6e6  LAB_ram_0000d6e6: mov 0x0,r11
ram:0000d6e8  mov r11,r10
ram:0000d6ea  ld.w 0x4[sp],lp
ram:0000d6ee  ld.w 0x0[sp],r29
ram:0000d6f2  add 0x8,sp
ram:0000d6f4  jmp [lp]
*/

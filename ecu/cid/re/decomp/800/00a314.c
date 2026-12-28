// can_irq_disable @ ram:0000a314  (388 bytes)

/* (channel) Masks the CAN interrupts of a channel, counted */

void can_irq_disable(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  
  if ((&DAT_ram_01083860)[param_1] == 0) {
    uVar1 = *(ushort *)PTR_DAT_ram_fffff102_ram_000bb0c8;
    uVar2 = *(ushort *)((int)&PTR_LAB_ram_00008000_ram_000bb0cc + param_1 * 2);
    uVar5 = cpu_get_psw();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff102_ram_000bb0c8 =
         *(ushort *)PTR_DAT_ram_fffff102_ram_000bb0c8 |
         *(ushort *)((int)&PTR_LAB_ram_00008000_ram_000bb0cc + param_1 * 2);
    if ((uVar5 & 0x20) == 0) {
      __enable_irq();
    }
    uVar3 = *(ushort *)PTR_DAT_ram_fffff104_ram_000bb0d0;
    uVar4 = *(ushort *)((int)&PTR_DAT_ram_001c0003_ram_000bb0d4 + param_1 * 2);
    uVar5 = cpu_get_psw();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff104_ram_000bb0d0 =
         *(ushort *)PTR_DAT_ram_fffff104_ram_000bb0d0 |
         *(ushort *)((int)&PTR_DAT_ram_001c0003_ram_000bb0d4 + param_1 * 2);
    if ((uVar5 & 0x20) == 0) {
      __enable_irq();
    }
    *(ushort *)(&DAT_ram_01083856 + param_1 * 4) = uVar2 & uVar1;
    *(ushort *)(&DAT_ram_01083858 + param_1 * 4) = uVar4 & uVar3;
  }
  (&DAT_ram_01083860)[param_1] = (&DAT_ram_01083860)[param_1] + 1;
  return;
}


/* ---- disassembly ----
ram:0000a314  add -0x10,sp
ram:0000a316  st.w lp,0xc[sp]
ram:0000a31a  st.w r27,0x8[sp]
ram:0000a31e  st.w r28,0x4[sp]
ram:0000a322  st.w r29,0x0[sp]
ram:0000a326  mov r6,r29
ram:0000a328  mov r29,r16
ram:0000a32a  shl 0x2,r16
ram:0000a32c  mov r16,r17
ram:0000a32e  mov 0x1083860,r14
ram:0000a334  mov r17,r15
ram:0000a336  add r14,r15
ram:0000a338  ld.w 0x0[r15],r13
ram:0000a33c  cmp r0,r13
ram:0000a33e  be 0x0000a344
ram:0000a340  jr 0x0000a468
ram:0000a344  LAB_ram_0000a344: movhi 0xc,r0,r12
ram:0000a348  ld.w -0x4f38[r12],r12
ram:0000a34c  ld.hu 0x0[r12],r11
ram:0000a350  mov r29,r17
ram:0000a352  shl 0x1,r17
ram:0000a354  mov r17,r10
ram:0000a356  mov 0xbb0cc,r15
ram:0000a35c  mov r10,r16
ram:0000a35e  add r15,r16
ram:0000a360  ld.hu 0x0[r16],r14
ram:0000a364  mov r14,r13
ram:0000a366  and r11,r13
ram:0000a368  mov r13,r12
ram:0000a36a  zxh r12
ram:0000a36c  mov r12,r28
ram:0000a36e  jarl 0x0000a30c,lp
ram:0000a372  mov r10,r9
ram:0000a374  di
ram:0000a378  mov r29,r10
ram:0000a37a  shl 0x1,r10
ram:0000a37c  mov r10,r11
ram:0000a37e  mov 0xbb0cc,r16
ram:0000a384  mov r11,r17
ram:0000a386  add r16,r17
ram:0000a388  ld.hu 0x0[r17],r15
ram:0000a38c  mov r15,r14
ram:0000a38e  movhi 0xc,r0,r13
ram:0000a392  ld.w -0x4f38[r13],r13
ram:0000a396  ld.hu 0x0[r13],r12
ram:0000a39a  or r14,r12
ram:0000a39c  st.h r12,0x0[r13]
ram:0000a3a0  andi 0x20,r9,r11
ram:0000a3a4  cmp r0,r11
ram:0000a3a6  bne 0x0000a3ac
ram:0000a3a8  ei
ram:0000a3ac  LAB_ram_0000a3ac: mov 0xbb0c8,r17
ram:0000a3b2  addi 0x8,r17,r10
ram:0000a3b6  ld.w 0x0[r10],r16
ram:0000a3ba  ld.hu 0x0[r16],r15
ram:0000a3be  mov 0xbb0c8,r13
ram:0000a3c4  addi 0x8,r13,r14
ram:0000a3c8  mov r29,r11
ram:0000a3ca  shl 0x1,r11
ram:0000a3cc  mov r11,r12
ram:0000a3ce  movea 0x4,r14,r17
ram:0000a3d2  mov r12,r10
ram:0000a3d4  add r17,r10
ram:0000a3d6  ld.hu 0x0[r10],r16
ram:0000a3da  mov r16,r14
ram:0000a3dc  and r15,r14
ram:0000a3de  mov r14,r13
ram:0000a3e0  zxh r13
ram:0000a3e2  mov r13,r27
ram:0000a3e4  jarl 0x0000a30c,lp
ram:0000a3e8  mov r10,r9
ram:0000a3ea  di
ram:0000a3ee  mov 0xbb0c8,r11
ram:0000a3f4  addi 0x8,r11,r12
ram:0000a3f8  mov r29,r17
ram:0000a3fa  shl 0x1,r17
ram:0000a3fc  mov r17,r10
ram:0000a3fe  movea 0x4,r12,r15
ram:0000a402  mov r10,r16
ram:0000a404  add r15,r16
ram:0000a406  ld.hu 0x0[r16],r14
ram:0000a40a  mov r14,r13
ram:0000a40c  mov 0xbb0c8,r11
ram:0000a412  addi 0x8,r11,r12
ram:0000a416  ld.w 0x0[r12],r10
ram:0000a41a  ld.hu 0x0[r10],r17
ram:0000a41e  or r13,r17
ram:0000a420  st.h r17,0x0[r10]
ram:0000a424  andi 0x20,r9,r16
ram:0000a428  cmp r0,r16
ram:0000a42a  bne 0x0000a430
ram:0000a42c  ei
ram:0000a430  LAB_ram_0000a430: mov r29,r14
ram:0000a432  shl 0x1,r14
ram:0000a434  mov r14,r15
ram:0000a436  mov r15,r12
ram:0000a438  shl 0x1,r12
ram:0000a43a  mov r12,r13
ram:0000a43c  mov 0x1083856,r10
ram:0000a442  mov r13,r11
ram:0000a444  add r10,r11
ram:0000a446  st.h r28,0x0[r11]
ram:0000a44a  mov 0x1083856,r16
ram:0000a450  addi 0x2,r16,r17
ram:0000a454  mov r29,r14
ram:0000a456  shl 0x1,r14
ram:0000a458  mov r14,r15
ram:0000a45a  mov r15,r12
ram:0000a45c  shl 0x1,r12
ram:0000a45e  mov r12,r13
ram:0000a460  mov r13,r11
ram:0000a462  add r17,r11
ram:0000a464  st.h r27,0x0[r11]
ram:0000a468  LAB_ram_0000a468: mov r29,r17
ram:0000a46a  shl 0x2,r17
ram:0000a46c  mov r17,r10
ram:0000a46e  mov 0x1083860,r15
ram:0000a474  mov r10,r16
ram:0000a476  add r15,r16
ram:0000a478  ld.w 0x0[r16],r14
ram:0000a47c  add 0x1,r14
ram:0000a47e  st.w r14,0x0[r16]
ram:0000a482  ld.w 0xc[sp],lp
ram:0000a486  ld.w 0x0[sp],r29
ram:0000a48a  ld.w 0x4[sp],r28
ram:0000a48e  ld.w 0x8[sp],r27
ram:0000a492  addi 0x10,sp,sp
ram:0000a496  jmp [lp]
*/

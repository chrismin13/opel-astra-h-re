// FUN_ram_0003a328 @ ram:0003a328  (446 bytes)

void FUN_ram_0003a328(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  
  uVar2 = param_1 - (param_1 + (param_1 >> 0x1f & 0xfU) & 0xfffffff0);
  uVar1 = uVar2 & 0xffff;
  if (param_2 == 0) {
    FUN_ram_0002ed06(DAT_ram_010040e4,1);
    log_printf("SubscribeMessage() failed!\n");
  }
  else if ((*(ushort *)(&DAT_ram_010040e8 + uVar1 * 2) < 0x28) &&
          (sVar3 = (short)uVar2,
          *(int *)(&DAT_ram_01004108 +
                  (short)(*(short *)(&DAT_ram_010040e8 + uVar1 * 2) + sVar3 * 0x28) * 0xc) == 0)) {
    *(int *)(&DAT_ram_01004108 +
            (short)(*(short *)(&DAT_ram_010040e8 + uVar1 * 2) + sVar3 * 0x28) * 0xc) = param_1;
    *(int *)(&DAT_ram_0100410c +
            (short)(*(short *)(&DAT_ram_010040e8 + uVar1 * 2) + sVar3 * 0x28) * 0xc) = param_2;
    *(undefined4 *)
     (&DAT_ram_01004110 + (short)(*(short *)(&DAT_ram_010040e8 + uVar1 * 2) + sVar3 * 0x28) * 0xc) =
         param_3;
    *(short *)(&DAT_ram_010040e8 + uVar1 * 2) = *(short *)(&DAT_ram_010040e8 + uVar1 * 2) + 1;
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010040e4,1);
    log_printf("Out of message entries for message %s in slot %d",
               "MSG_INVALID" + (short)param_1 * 0x32,uVar1);
    FUN_ram_0002ed06(DAT_ram_010040e4,1);
    log_printf("No free entry! Unable to subscribe to message!\n");
  }
  return;
}


/* ---- disassembly ----
ram:0003a328  add -0xc,sp
ram:0003a32a  st.w lp,0x8[sp]
ram:0003a32e  st.w r28,0x4[sp]
ram:0003a332  st.w r29,0x0[sp]
ram:0003a336  mov r6,r28
ram:0003a338  mov r28,r10
ram:0003a33a  mov r10,r17
ram:0003a33c  sar 0x1f,r17
ram:0003a33e  andi 0xf,r17,r16
ram:0003a342  mov r10,r15
ram:0003a344  add r16,r15
ram:0003a346  mov -0x10,r13
ram:0003a348  mov r15,r14
ram:0003a34a  and r13,r14
ram:0003a34c  mov r10,r12
ram:0003a34e  sub r14,r12
ram:0003a350  mov r12,r11
ram:0003a352  zxh r11
ram:0003a354  mov r11,r29
ram:0003a356  cmp r0,r7
ram:0003a358  bne 0x0003a35e
ram:0003a35a  jr 0x0003a4be
ram:0003a35e  LAB_ram_0003a35e: mov r29,r17
ram:0003a360  shl 0x1,r17
ram:0003a362  mov r17,r10
ram:0003a364  mov 0x10040e8,r15
ram:0003a36a  mov r10,r16
ram:0003a36c  add r15,r16
ram:0003a36e  ld.hu 0x0[r16],r14
ram:0003a372  addi -0x28,r14,r0
ram:0003a376  bc 0x0003a470
ram:0003a378  mov r29,r13
ram:0003a37a  sxh r13
ram:0003a37c  mulhi 0x28,r13,r12
ram:0003a380  mov r29,r10
ram:0003a382  shl 0x1,r10
ram:0003a384  mov r10,r11
ram:0003a386  mov 0x10040e8,r16
ram:0003a38c  mov r11,r17
ram:0003a38e  add r16,r17
ram:0003a390  ld.hu 0x0[r17],r14
ram:0003a394  mov r14,r15
ram:0003a396  add r12,r15
ram:0003a398  mov r15,r13
ram:0003a39a  sxh r13
ram:0003a39c  mulhi 0xc,r13,r12
ram:0003a3a0  mov 0x1004108,r10
ram:0003a3a6  mov r12,r11
ram:0003a3a8  add r10,r11
ram:0003a3aa  ld.w 0x0[r11],r17
ram:0003a3ae  cmp r0,r17
ram:0003a3b0  bne 0x0003a470
ram:0003a3b2  mov r29,r16
ram:0003a3b4  sxh r16
ram:0003a3b6  mulhi 0x28,r16,r15
ram:0003a3ba  mov r29,r13
ram:0003a3bc  shl 0x1,r13
ram:0003a3be  mov r13,r14
ram:0003a3c0  mov 0x10040e8,r11
ram:0003a3c6  mov r14,r12
ram:0003a3c8  add r11,r12
ram:0003a3ca  ld.hu 0x0[r12],r17
ram:0003a3ce  mov r17,r10
ram:0003a3d0  add r15,r10
ram:0003a3d2  mov r10,r16
ram:0003a3d4  sxh r16
ram:0003a3d6  mulhi 0xc,r16,r15
ram:0003a3da  mov 0x1004108,r13
ram:0003a3e0  mov r15,r14
ram:0003a3e2  add r13,r14
ram:0003a3e4  st.w r28,0x0[r14]
ram:0003a3e8  mov r29,r12
ram:0003a3ea  sxh r12
ram:0003a3ec  mulhi 0x28,r12,r11
ram:0003a3f0  mov r29,r17
ram:0003a3f2  shl 0x1,r17
ram:0003a3f4  mov r17,r10
ram:0003a3f6  mov 0x10040e8,r15
ram:0003a3fc  mov r10,r16
ram:0003a3fe  add r15,r16
ram:0003a400  ld.hu 0x0[r16],r13
ram:0003a404  mov r13,r14
ram:0003a406  add r11,r14
ram:0003a408  mov r14,r12
ram:0003a40a  sxh r12
ram:0003a40c  mulhi 0xc,r12,r11
ram:0003a410  mov 0x1004108,r17
ram:0003a416  mov r11,r10
ram:0003a418  add r17,r10
ram:0003a41a  st.w r7,0x4[r10]
ram:0003a41e  mov r29,r16
ram:0003a420  sxh r16
ram:0003a422  mulhi 0x28,r16,r15
ram:0003a426  mov r29,r13
ram:0003a428  shl 0x1,r13
ram:0003a42a  mov r13,r14
ram:0003a42c  mov 0x10040e8,r11
ram:0003a432  mov r14,r12
ram:0003a434  add r11,r12
ram:0003a436  ld.hu 0x0[r12],r17
ram:0003a43a  mov r17,r10
ram:0003a43c  add r15,r10
ram:0003a43e  mov r10,r16
ram:0003a440  sxh r16
ram:0003a442  mulhi 0xc,r16,r15
ram:0003a446  mov 0x1004108,r13
ram:0003a44c  mov r15,r14
ram:0003a44e  add r13,r14
ram:0003a450  st.w r8,0x8[r14]
ram:0003a454  mov r29,r11
ram:0003a456  shl 0x1,r11
ram:0003a458  mov r11,r12
ram:0003a45a  mov 0x10040e8,r17
ram:0003a460  mov r12,r10
ram:0003a462  add r17,r10
ram:0003a464  ld.hu 0x0[r10],r16
ram:0003a468  add 0x1,r16
ram:0003a46a  st.h r16,0x0[r10]
ram:0003a46e  br 0x0003a4d6
ram:0003a470  LAB_ram_0003a470: movhi 0x100,r0,r6
ram:0003a474  ld.w 0x40e4[r6],r6
ram:0003a478  mov 0x1,r7
ram:0003a47a  jarl 0x0002ed06,lp
ram:0003a47e  mov r28,r15
ram:0003a480  zxh r15
ram:0003a482  mov r15,r14
ram:0003a484  sxh r14
ram:0003a486  mulhi 0x32,r14,r13
ram:0003a48a  mov 0xc638c,r11
ram:0003a490  mov r13,r12
ram:0003a492  add r11,r12
ram:0003a494  mov r12,r7
ram:0003a496  mov r29,r10
ram:0003a498  mov r10,r8
ram:0003a49a  mov 0xc6170,r6
ram:0003a4a0  jarl 0x0002ed62,lp
ram:0003a4a4  movhi 0x100,r0,r6
ram:0003a4a8  ld.w 0x40e4[r6],r6
ram:0003a4ac  mov 0x1,r7
ram:0003a4ae  jarl 0x0002ed06,lp
ram:0003a4b2  mov 0xc6124,r6
ram:0003a4b8  jarl 0x0002ed62,lp
ram:0003a4bc  br 0x0003a4d6
ram:0003a4be  LAB_ram_0003a4be: movhi 0x100,r0,r6
ram:0003a4c2  ld.w 0x40e4[r6],r6
ram:0003a4c6  mov 0x1,r7
ram:0003a4c8  jarl 0x0002ed06,lp
ram:0003a4cc  mov 0xc6154,r6
ram:0003a4d2  jarl 0x0002ed62,lp
ram:0003a4d6  LAB_ram_0003a4d6: ld.w 0x8[sp],lp
ram:0003a4da  ld.w 0x0[sp],r29
ram:0003a4de  ld.w 0x4[sp],r28
ram:0003a4e2  add 0xc,sp
ram:0003a4e4  jmp [lp]
*/

// FuRuCom_SendFudeSingle @ ram:0006e28c  (508 bytes)

/* Same for a 6-byte single data exchange */

undefined1 FuRuCom_SendFudeSingle(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *unaff_r25;
  undefined1 *unaff_r26;
  undefined *unaff_r27;
  undefined2 *unaff_r28;
  int *local_34;
  int *piStack_30;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  bVar1 = false;
  local_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  if (&uStack_10 == (undefined4 *)0x0) {
    uVar2 = 1;
  }
  else {
    uStack_10 = param_1;
    uStack_c = param_2;
    iStack_8 = param_3;
    if (param_3 == 1) {
      FuRuCom_NextFudeSlot(1,&local_34,&piStack_30);
      *local_34 = DAT_ram_01082724;
      unaff_r25 = &DAT_ram_010826e7;
      unaff_r26 = &DAT_ram_010826e4;
      unaff_r28 = &DAT_ram_010826ec;
      unaff_r27 = &DAT_ram_01100f68;
    }
    else if (param_3 == 7) {
      FuRuCom_NextFudeSlot(7,&local_34,&piStack_30);
      *local_34 = DAT_ram_01082720;
      unaff_r25 = &DAT_ram_010826e8;
      unaff_r26 = &DAT_ram_010826e5;
      unaff_r28 = &DAT_ram_010826fc;
      unaff_r27 = &DAT_ram_01100fa4;
    }
    else if (param_3 == 8) {
      FuRuCom_NextFudeSlot(8,&local_34,&piStack_30);
      *local_34 = DAT_ram_0108271c;
      unaff_r25 = &DAT_ram_010826e9;
      unaff_r26 = &DAT_ram_010826e6;
      unaff_r28 = &DAT_ram_0108270c;
      unaff_r27 = &DAT_ram_01100fe0;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0;
    }
    else if ((((piStack_30 == (int *)0x0) || (local_34 == (int *)0x0)) || (*local_34 == 0)) ||
            ((*(int *)(*local_34 + 8) != 0 && ((uint)(DAT_ram_010d48d4 - *piStack_30) < 0x1389)))) {
      uVar2 = 1;
    }
    else {
      memcpy(*(undefined4 *)*local_34,&uStack_10,6);
      *(undefined4 *)(*local_34 + 8) = 1;
      *piStack_30 = DAT_ram_010d48d4;
      uVar2 = 0;
      if (*(int *)(unaff_r27 + 8) == 0) {
        *unaff_r25 = *unaff_r26;
        *(undefined4 *)(unaff_r28 + 2) = *(undefined4 *)*local_34;
        unaff_r28[4] = *(undefined2 *)(*local_34 + 4);
        *unaff_r28 = *(undefined2 *)(*local_34 + 4);
        tp_send(unaff_r27,unaff_r28);
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006e28c  addi -0x34,sp,sp
ram:0006e290  st.w r8,0x2c[sp]
ram:0006e294  st.w r7,0x28[sp]
ram:0006e298  st.w r6,0x24[sp]
ram:0006e29c  st.w lp,0x20[sp]
ram:0006e2a0  st.w r24,0x1c[sp]
ram:0006e2a4  st.w r25,0x18[sp]
ram:0006e2a8  st.w r26,0x14[sp]
ram:0006e2ac  st.w r27,0x10[sp]
ram:0006e2b0  st.w r28,0xc[sp]
ram:0006e2b4  st.w r29,0x8[sp]
ram:0006e2b8  mov 0x0,r29
ram:0006e2ba  st.w r0,0x0[sp]
ram:0006e2be  st.w r0,0x4[sp]
ram:0006e2c2  movea 0x24,sp,r24
ram:0006e2c6  ld.w 0x2c[sp],r10
ram:0006e2ca  cmp r0,r24
ram:0006e2cc  bne 0x0006e2d2
ram:0006e2ce  jr 0x0006e45c
ram:0006e2d2  LAB_ram_0006e2d2: mov r10,r11
ram:0006e2d4  cmp 0x1,r11
ram:0006e2d6  be 0x0006e2e2
ram:0006e2d8  cmp 0x7,r11
ram:0006e2da  be 0x0006e31a
ram:0006e2dc  cmp 0x8,r11
ram:0006e2de  be 0x0006e352
ram:0006e2e0  br 0x0006e38a
ram:0006e2e2  LAB_ram_0006e2e2: mov r10,r6
ram:0006e2e4  movea 0x0,sp,r7
ram:0006e2e8  movea 0x4,sp,r8
ram:0006e2ec  jarl 0x0006e9fc,lp
ram:0006e2f0  ld.w 0x0[sp],r17
ram:0006e2f4  movhi 0x108,r0,r19
ram:0006e2f8  ld.w 0x2724[r19],r19
ram:0006e2fc  st.w r19,0x0[r17]
ram:0006e300  mov 0x10826e7,r25
ram:0006e306  mov 0x10826e4,r26
ram:0006e30c  mov 0x10826ec,r28
ram:0006e312  mov 0x1100f68,r27
ram:0006e318  br 0x0006e38c
ram:0006e31a  LAB_ram_0006e31a: mov r10,r6
ram:0006e31c  movea 0x0,sp,r7
ram:0006e320  movea 0x4,sp,r8
ram:0006e324  jarl 0x0006e9fc,lp
ram:0006e328  ld.w 0x0[sp],r16
ram:0006e32c  movhi 0x108,r0,r19
ram:0006e330  ld.w 0x2720[r19],r19
ram:0006e334  st.w r19,0x0[r16]
ram:0006e338  mov 0x10826e8,r25
ram:0006e33e  mov 0x10826e5,r26
ram:0006e344  mov 0x10826fc,r28
ram:0006e34a  mov 0x1100fa4,r27
ram:0006e350  br 0x0006e38c
ram:0006e352  LAB_ram_0006e352: mov r10,r6
ram:0006e354  movea 0x0,sp,r7
ram:0006e358  movea 0x4,sp,r8
ram:0006e35c  jarl 0x0006e9fc,lp
ram:0006e360  ld.w 0x0[sp],r15
ram:0006e364  movhi 0x108,r0,r19
ram:0006e368  ld.w 0x271c[r19],r19
ram:0006e36c  st.w r19,0x0[r15]
ram:0006e370  mov 0x10826e9,r25
ram:0006e376  mov 0x10826e6,r26
ram:0006e37c  mov 0x108270c,r28
ram:0006e382  mov 0x1100fe0,r27
ram:0006e388  br 0x0006e38c
ram:0006e38a  LAB_ram_0006e38a: mov 0x1,r29
ram:0006e38c  LAB_ram_0006e38c: mov r29,r14
ram:0006e38e  cmp r0,r14
ram:0006e390  bne 0x0006e458
ram:0006e392  ld.w 0x4[sp],r13
ram:0006e396  cmp r0,r13
ram:0006e398  be 0x0006e454
ram:0006e39a  ld.w 0x0[sp],r12
ram:0006e39e  cmp r0,r12
ram:0006e3a0  be 0x0006e454
ram:0006e3a2  ld.w 0x0[sp],r11
ram:0006e3a6  ld.w 0x0[r11],r10
ram:0006e3aa  cmp r0,r10
ram:0006e3ac  be 0x0006e454
ram:0006e3ae  ld.w 0x0[sp],r17
ram:0006e3b2  ld.w 0x0[r17],r16
ram:0006e3b6  ld.w 0x8[r16],r15
ram:0006e3ba  cmp r0,r15
ram:0006e3bc  be 0x0006e3d8
ram:0006e3be  ld.w 0x4[sp],r14
ram:0006e3c2  movhi 0x10d,r0,r12
ram:0006e3c6  ld.w 0x48d4[r12],r12
ram:0006e3ca  ld.w 0x0[r14],r11
ram:0006e3ce  mov r12,r13
ram:0006e3d0  sub r11,r13
ram:0006e3d2  addi -0x1389,r13,r0
ram:0006e3d6  bnc 0x0006e454
ram:0006e3d8  LAB_ram_0006e3d8: ld.w 0x0[sp],r10
ram:0006e3dc  ld.w 0x0[r10],r17
ram:0006e3e0  ld.w 0x0[r17],r6
ram:0006e3e4  mov r24,r7
ram:0006e3e6  mov 0x6,r8
ram:0006e3e8  jarl 0x000aacf8,lp
ram:0006e3ec  ld.w 0x0[sp],r16
ram:0006e3f0  ld.w 0x0[r16],r15
ram:0006e3f4  mov 0x1,r14
ram:0006e3f6  st.w r14,0x8[r15]
ram:0006e3fa  ld.w 0x4[sp],r13
ram:0006e3fe  movhi 0x10d,r0,r12
ram:0006e402  ld.w 0x48d4[r12],r12
ram:0006e406  st.w r12,0x0[r13]
ram:0006e40a  ld.w 0x8[r27],r11
ram:0006e40e  cmp r0,r11
ram:0006e410  bne 0x0006e45e
ram:0006e412  ld.bu 0x0[r26],r10
ram:0006e416  st.b r10,0x0[r25]
ram:0006e41a  ld.w 0x0[sp],r17
ram:0006e41e  ld.w 0x0[r17],r16
ram:0006e422  ld.w 0x0[r16],r15
ram:0006e426  st.w r15,0x4[r28]
ram:0006e42a  ld.w 0x0[sp],r14
ram:0006e42e  ld.w 0x0[r14],r13
ram:0006e432  ld.hu 0x4[r13],r12
ram:0006e436  st.h r12,0x8[r28]
ram:0006e43a  ld.w 0x0[sp],r11
ram:0006e43e  ld.w 0x0[r11],r10
ram:0006e442  ld.hu 0x4[r10],r17
ram:0006e446  st.h r17,0x0[r28]
ram:0006e44a  mov r27,r6
ram:0006e44c  mov r28,r7
ram:0006e44e  jarl 0x00022b06,lp
ram:0006e452  br 0x0006e45e
ram:0006e454  LAB_ram_0006e454: mov 0x3,r29
ram:0006e456  br 0x0006e45e
ram:0006e458  LAB_ram_0006e458: mov 0x2,r29
ram:0006e45a  br 0x0006e45e
ram:0006e45c  LAB_ram_0006e45c: mov 0x1,r29
ram:0006e45e  LAB_ram_0006e45e: mov r29,r16
ram:0006e460  mov r16,r11
ram:0006e462  zxb r11
ram:0006e464  mov r11,r10
ram:0006e466  ld.w 0x20[sp],lp
ram:0006e46a  ld.w 0x8[sp],r29
ram:0006e46e  ld.w 0xc[sp],r28
ram:0006e472  ld.w 0x10[sp],r27
ram:0006e476  ld.w 0x14[sp],r26
ram:0006e47a  ld.w 0x18[sp],r25
ram:0006e47e  ld.w 0x1c[sp],r24
ram:0006e482  addi 0x34,sp,sp
ram:0006e486  jmp [lp]
*/

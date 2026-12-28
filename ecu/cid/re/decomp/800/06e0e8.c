// FuRuCom_SendFudeSingle @ ram:0006e0e8  (508 bytes)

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
      unaff_r27 = &DAT_ram_01100640;
    }
    else if (param_3 == 7) {
      FuRuCom_NextFudeSlot(7,&local_34,&piStack_30);
      *local_34 = DAT_ram_01082720;
      unaff_r25 = &DAT_ram_010826e8;
      unaff_r26 = &DAT_ram_010826e5;
      unaff_r28 = &DAT_ram_010826fc;
      unaff_r27 = &DAT_ram_0110067c;
    }
    else if (param_3 == 8) {
      FuRuCom_NextFudeSlot(8,&local_34,&piStack_30);
      *local_34 = DAT_ram_0108271c;
      unaff_r25 = &DAT_ram_010826e9;
      unaff_r26 = &DAT_ram_010826e6;
      unaff_r28 = &DAT_ram_0108270c;
      unaff_r27 = &DAT_ram_011006b8;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0;
    }
    else if ((((piStack_30 == (int *)0x0) || (local_34 == (int *)0x0)) || (*local_34 == 0)) ||
            ((*(int *)(*local_34 + 8) != 0 && ((uint)(DAT_ram_010d3fac - *piStack_30) < 0x1389)))) {
      uVar2 = 1;
    }
    else {
      memcpy(*(undefined4 *)*local_34,&uStack_10,6);
      *(undefined4 *)(*local_34 + 8) = 1;
      *piStack_30 = DAT_ram_010d3fac;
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
ram:0006e0e8  addi -0x34,sp,sp
ram:0006e0ec  st.w r8,0x2c[sp]
ram:0006e0f0  st.w r7,0x28[sp]
ram:0006e0f4  st.w r6,0x24[sp]
ram:0006e0f8  st.w lp,0x20[sp]
ram:0006e0fc  st.w r24,0x1c[sp]
ram:0006e100  st.w r25,0x18[sp]
ram:0006e104  st.w r26,0x14[sp]
ram:0006e108  st.w r27,0x10[sp]
ram:0006e10c  st.w r28,0xc[sp]
ram:0006e110  st.w r29,0x8[sp]
ram:0006e114  mov 0x0,r29
ram:0006e116  st.w r0,0x0[sp]
ram:0006e11a  st.w r0,0x4[sp]
ram:0006e11e  movea 0x24,sp,r24
ram:0006e122  ld.w 0x2c[sp],r10
ram:0006e126  cmp r0,r24
ram:0006e128  bne 0x0006e12e
ram:0006e12a  jr 0x0006e2b8
ram:0006e12e  LAB_ram_0006e12e: mov r10,r11
ram:0006e130  cmp 0x1,r11
ram:0006e132  be 0x0006e13e
ram:0006e134  cmp 0x7,r11
ram:0006e136  be 0x0006e176
ram:0006e138  cmp 0x8,r11
ram:0006e13a  be 0x0006e1ae
ram:0006e13c  br 0x0006e1e6
ram:0006e13e  LAB_ram_0006e13e: mov r10,r6
ram:0006e140  movea 0x0,sp,r7
ram:0006e144  movea 0x4,sp,r8
ram:0006e148  jarl 0x0006e858,lp
ram:0006e14c  ld.w 0x0[sp],r17
ram:0006e150  movhi 0x108,r0,r19
ram:0006e154  ld.w 0x2724[r19],r19
ram:0006e158  st.w r19,0x0[r17]
ram:0006e15c  mov 0x10826e7,r25
ram:0006e162  mov 0x10826e4,r26
ram:0006e168  mov 0x10826ec,r28
ram:0006e16e  mov 0x1100640,r27
ram:0006e174  br 0x0006e1e8
ram:0006e176  LAB_ram_0006e176: mov r10,r6
ram:0006e178  movea 0x0,sp,r7
ram:0006e17c  movea 0x4,sp,r8
ram:0006e180  jarl 0x0006e858,lp
ram:0006e184  ld.w 0x0[sp],r16
ram:0006e188  movhi 0x108,r0,r19
ram:0006e18c  ld.w 0x2720[r19],r19
ram:0006e190  st.w r19,0x0[r16]
ram:0006e194  mov 0x10826e8,r25
ram:0006e19a  mov 0x10826e5,r26
ram:0006e1a0  mov 0x10826fc,r28
ram:0006e1a6  mov 0x110067c,r27
ram:0006e1ac  br 0x0006e1e8
ram:0006e1ae  LAB_ram_0006e1ae: mov r10,r6
ram:0006e1b0  movea 0x0,sp,r7
ram:0006e1b4  movea 0x4,sp,r8
ram:0006e1b8  jarl 0x0006e858,lp
ram:0006e1bc  ld.w 0x0[sp],r15
ram:0006e1c0  movhi 0x108,r0,r19
ram:0006e1c4  ld.w 0x271c[r19],r19
ram:0006e1c8  st.w r19,0x0[r15]
ram:0006e1cc  mov 0x10826e9,r25
ram:0006e1d2  mov 0x10826e6,r26
ram:0006e1d8  mov 0x108270c,r28
ram:0006e1de  mov 0x11006b8,r27
ram:0006e1e4  br 0x0006e1e8
ram:0006e1e6  LAB_ram_0006e1e6: mov 0x1,r29
ram:0006e1e8  LAB_ram_0006e1e8: mov r29,r14
ram:0006e1ea  cmp r0,r14
ram:0006e1ec  bne 0x0006e2b4
ram:0006e1ee  ld.w 0x4[sp],r13
ram:0006e1f2  cmp r0,r13
ram:0006e1f4  be 0x0006e2b0
ram:0006e1f6  ld.w 0x0[sp],r12
ram:0006e1fa  cmp r0,r12
ram:0006e1fc  be 0x0006e2b0
ram:0006e1fe  ld.w 0x0[sp],r11
ram:0006e202  ld.w 0x0[r11],r10
ram:0006e206  cmp r0,r10
ram:0006e208  be 0x0006e2b0
ram:0006e20a  ld.w 0x0[sp],r17
ram:0006e20e  ld.w 0x0[r17],r16
ram:0006e212  ld.w 0x8[r16],r15
ram:0006e216  cmp r0,r15
ram:0006e218  be 0x0006e234
ram:0006e21a  ld.w 0x4[sp],r14
ram:0006e21e  movhi 0x10d,r0,r12
ram:0006e222  ld.w 0x3fac[r12],r12
ram:0006e226  ld.w 0x0[r14],r11
ram:0006e22a  mov r12,r13
ram:0006e22c  sub r11,r13
ram:0006e22e  addi -0x1389,r13,r0
ram:0006e232  bnc 0x0006e2b0
ram:0006e234  LAB_ram_0006e234: ld.w 0x0[sp],r10
ram:0006e238  ld.w 0x0[r10],r17
ram:0006e23c  ld.w 0x0[r17],r6
ram:0006e240  mov r24,r7
ram:0006e242  mov 0x6,r8
ram:0006e244  jarl 0x000a9e48,lp
ram:0006e248  ld.w 0x0[sp],r16
ram:0006e24c  ld.w 0x0[r16],r15
ram:0006e250  mov 0x1,r14
ram:0006e252  st.w r14,0x8[r15]
ram:0006e256  ld.w 0x4[sp],r13
ram:0006e25a  movhi 0x10d,r0,r12
ram:0006e25e  ld.w 0x3fac[r12],r12
ram:0006e262  st.w r12,0x0[r13]
ram:0006e266  ld.w 0x8[r27],r11
ram:0006e26a  cmp r0,r11
ram:0006e26c  bne 0x0006e2ba
ram:0006e26e  ld.bu 0x0[r26],r10
ram:0006e272  st.b r10,0x0[r25]
ram:0006e276  ld.w 0x0[sp],r17
ram:0006e27a  ld.w 0x0[r17],r16
ram:0006e27e  ld.w 0x0[r16],r15
ram:0006e282  st.w r15,0x4[r28]
ram:0006e286  ld.w 0x0[sp],r14
ram:0006e28a  ld.w 0x0[r14],r13
ram:0006e28e  ld.hu 0x4[r13],r12
ram:0006e292  st.h r12,0x8[r28]
ram:0006e296  ld.w 0x0[sp],r11
ram:0006e29a  ld.w 0x0[r11],r10
ram:0006e29e  ld.hu 0x4[r10],r17
ram:0006e2a2  st.h r17,0x0[r28]
ram:0006e2a6  mov r27,r6
ram:0006e2a8  mov r28,r7
ram:0006e2aa  jarl 0x00022b06,lp
ram:0006e2ae  br 0x0006e2ba
ram:0006e2b0  LAB_ram_0006e2b0: mov 0x3,r29
ram:0006e2b2  br 0x0006e2ba
ram:0006e2b4  LAB_ram_0006e2b4: mov 0x2,r29
ram:0006e2b6  br 0x0006e2ba
ram:0006e2b8  LAB_ram_0006e2b8: mov 0x1,r29
ram:0006e2ba  LAB_ram_0006e2ba: mov r29,r16
ram:0006e2bc  mov r16,r11
ram:0006e2be  zxb r11
ram:0006e2c0  mov r11,r10
ram:0006e2c2  ld.w 0x20[sp],lp
ram:0006e2c6  ld.w 0x8[sp],r29
ram:0006e2ca  ld.w 0xc[sp],r28
ram:0006e2ce  ld.w 0x10[sp],r27
ram:0006e2d2  ld.w 0x14[sp],r26
ram:0006e2d6  ld.w 0x18[sp],r25
ram:0006e2da  ld.w 0x1c[sp],r24
ram:0006e2de  addi 0x34,sp,sp
ram:0006e2e2  jmp [lp]
*/

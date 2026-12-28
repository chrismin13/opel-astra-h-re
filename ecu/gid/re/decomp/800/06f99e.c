// FUN_ram_0006f99e @ ram:0006f99e  (508 bytes)

undefined1 FUN_ram_0006f99e(undefined4 param_1,undefined4 param_2,int param_3)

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
      FUN_ram_0007010e(1,&local_34,&piStack_30);
      *local_34 = DAT_ram_01002340;
      unaff_r25 = &DAT_ram_01002303;
      unaff_r26 = &DAT_ram_01002300;
      unaff_r28 = &DAT_ram_01002308;
      unaff_r27 = &DAT_ram_01071430;
    }
    else if (param_3 == 7) {
      FUN_ram_0007010e(7,&local_34,&piStack_30);
      *local_34 = DAT_ram_0100233c;
      unaff_r25 = &DAT_ram_01002304;
      unaff_r26 = &DAT_ram_01002301;
      unaff_r28 = &DAT_ram_01002318;
      unaff_r27 = &DAT_ram_0107146c;
    }
    else if (param_3 == 8) {
      FUN_ram_0007010e(8,&local_34,&piStack_30);
      *local_34 = DAT_ram_01002338;
      unaff_r25 = &DAT_ram_01002305;
      unaff_r26 = &DAT_ram_01002302;
      unaff_r28 = &DAT_ram_01002328;
      unaff_r27 = &DAT_ram_010714a8;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0;
    }
    else if ((((piStack_30 == (int *)0x0) || (local_34 == (int *)0x0)) || (*local_34 == 0)) ||
            ((*(int *)(*local_34 + 8) != 0 && ((uint)(DAT_ram_01044de0 - *piStack_30) < 0x1389)))) {
      uVar2 = 1;
    }
    else {
      FUN_ram_000abd0e(*(undefined4 *)*local_34,&uStack_10,6);
      *(undefined4 *)(*local_34 + 8) = 1;
      *piStack_30 = DAT_ram_01044de0;
      uVar2 = 0;
      if (*(int *)(unaff_r27 + 8) == 0) {
        *unaff_r25 = *unaff_r26;
        *(undefined4 *)(unaff_r28 + 2) = *(undefined4 *)*local_34;
        unaff_r28[4] = *(undefined2 *)(*local_34 + 4);
        *unaff_r28 = *(undefined2 *)(*local_34 + 4);
        FUN_ram_00022a5e(unaff_r27,unaff_r28);
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006f99e  addi -0x34,sp,sp
ram:0006f9a2  st.w r8,0x2c[sp]
ram:0006f9a6  st.w r7,0x28[sp]
ram:0006f9aa  st.w r6,0x24[sp]
ram:0006f9ae  st.w lp,0x20[sp]
ram:0006f9b2  st.w r24,0x1c[sp]
ram:0006f9b6  st.w r25,0x18[sp]
ram:0006f9ba  st.w r26,0x14[sp]
ram:0006f9be  st.w r27,0x10[sp]
ram:0006f9c2  st.w r28,0xc[sp]
ram:0006f9c6  st.w r29,0x8[sp]
ram:0006f9ca  mov 0x0,r29
ram:0006f9cc  st.w r0,0x0[sp]
ram:0006f9d0  st.w r0,0x4[sp]
ram:0006f9d4  movea 0x24,sp,r24
ram:0006f9d8  ld.w 0x2c[sp],r10
ram:0006f9dc  cmp r0,r24
ram:0006f9de  bne 0x0006f9e4
ram:0006f9e0  jr 0x0006fb6e
ram:0006f9e4  LAB_ram_0006f9e4: mov r10,r11
ram:0006f9e6  cmp 0x1,r11
ram:0006f9e8  be 0x0006f9f4
ram:0006f9ea  cmp 0x7,r11
ram:0006f9ec  be 0x0006fa2c
ram:0006f9ee  cmp 0x8,r11
ram:0006f9f0  be 0x0006fa64
ram:0006f9f2  br 0x0006fa9c
ram:0006f9f4  LAB_ram_0006f9f4: mov r10,r6
ram:0006f9f6  movea 0x0,sp,r7
ram:0006f9fa  movea 0x4,sp,r8
ram:0006f9fe  jarl 0x0007010e,lp
ram:0006fa02  ld.w 0x0[sp],r17
ram:0006fa06  movhi 0x100,r0,r19
ram:0006fa0a  ld.w 0x2340[r19],r19
ram:0006fa0e  st.w r19,0x0[r17]
ram:0006fa12  mov 0x1002303,r25
ram:0006fa18  mov 0x1002300,r26
ram:0006fa1e  mov 0x1002308,r28
ram:0006fa24  mov 0x1071430,r27
ram:0006fa2a  br 0x0006fa9e
ram:0006fa2c  LAB_ram_0006fa2c: mov r10,r6
ram:0006fa2e  movea 0x0,sp,r7
ram:0006fa32  movea 0x4,sp,r8
ram:0006fa36  jarl 0x0007010e,lp
ram:0006fa3a  ld.w 0x0[sp],r16
ram:0006fa3e  movhi 0x100,r0,r19
ram:0006fa42  ld.w 0x233c[r19],r19
ram:0006fa46  st.w r19,0x0[r16]
ram:0006fa4a  mov 0x1002304,r25
ram:0006fa50  mov 0x1002301,r26
ram:0006fa56  mov 0x1002318,r28
ram:0006fa5c  mov 0x107146c,r27
ram:0006fa62  br 0x0006fa9e
ram:0006fa64  LAB_ram_0006fa64: mov r10,r6
ram:0006fa66  movea 0x0,sp,r7
ram:0006fa6a  movea 0x4,sp,r8
ram:0006fa6e  jarl 0x0007010e,lp
ram:0006fa72  ld.w 0x0[sp],r15
ram:0006fa76  movhi 0x100,r0,r19
ram:0006fa7a  ld.w 0x2338[r19],r19
ram:0006fa7e  st.w r19,0x0[r15]
ram:0006fa82  mov 0x1002305,r25
ram:0006fa88  mov 0x1002302,r26
ram:0006fa8e  mov 0x1002328,r28
ram:0006fa94  mov 0x10714a8,r27
ram:0006fa9a  br 0x0006fa9e
ram:0006fa9c  LAB_ram_0006fa9c: mov 0x1,r29
ram:0006fa9e  LAB_ram_0006fa9e: mov r29,r14
ram:0006faa0  cmp r0,r14
ram:0006faa2  bne 0x0006fb6a
ram:0006faa4  ld.w 0x4[sp],r13
ram:0006faa8  cmp r0,r13
ram:0006faaa  be 0x0006fb66
ram:0006faac  ld.w 0x0[sp],r12
ram:0006fab0  cmp r0,r12
ram:0006fab2  be 0x0006fb66
ram:0006fab4  ld.w 0x0[sp],r11
ram:0006fab8  ld.w 0x0[r11],r10
ram:0006fabc  cmp r0,r10
ram:0006fabe  be 0x0006fb66
ram:0006fac0  ld.w 0x0[sp],r17
ram:0006fac4  ld.w 0x0[r17],r16
ram:0006fac8  ld.w 0x8[r16],r15
ram:0006facc  cmp r0,r15
ram:0006face  be 0x0006faea
ram:0006fad0  ld.w 0x4[sp],r14
ram:0006fad4  movhi 0x104,r0,r12
ram:0006fad8  ld.w 0x4de0[r12],r12
ram:0006fadc  ld.w 0x0[r14],r11
ram:0006fae0  mov r12,r13
ram:0006fae2  sub r11,r13
ram:0006fae4  addi -0x1389,r13,r0
ram:0006fae8  bnc 0x0006fb66
ram:0006faea  LAB_ram_0006faea: ld.w 0x0[sp],r10
ram:0006faee  ld.w 0x0[r10],r17
ram:0006faf2  ld.w 0x0[r17],r6
ram:0006faf6  mov r24,r7
ram:0006faf8  mov 0x6,r8
ram:0006fafa  jarl 0x000abd0e,lp
ram:0006fafe  ld.w 0x0[sp],r16
ram:0006fb02  ld.w 0x0[r16],r15
ram:0006fb06  mov 0x1,r14
ram:0006fb08  st.w r14,0x8[r15]
ram:0006fb0c  ld.w 0x4[sp],r13
ram:0006fb10  movhi 0x104,r0,r12
ram:0006fb14  ld.w 0x4de0[r12],r12
ram:0006fb18  st.w r12,0x0[r13]
ram:0006fb1c  ld.w 0x8[r27],r11
ram:0006fb20  cmp r0,r11
ram:0006fb22  bne 0x0006fb70
ram:0006fb24  ld.bu 0x0[r26],r10
ram:0006fb28  st.b r10,0x0[r25]
ram:0006fb2c  ld.w 0x0[sp],r17
ram:0006fb30  ld.w 0x0[r17],r16
ram:0006fb34  ld.w 0x0[r16],r15
ram:0006fb38  st.w r15,0x4[r28]
ram:0006fb3c  ld.w 0x0[sp],r14
ram:0006fb40  ld.w 0x0[r14],r13
ram:0006fb44  ld.hu 0x4[r13],r12
ram:0006fb48  st.h r12,0x8[r28]
ram:0006fb4c  ld.w 0x0[sp],r11
ram:0006fb50  ld.w 0x0[r11],r10
ram:0006fb54  ld.hu 0x4[r10],r17
ram:0006fb58  st.h r17,0x0[r28]
ram:0006fb5c  mov r27,r6
ram:0006fb5e  mov r28,r7
ram:0006fb60  jarl 0x00022a5e,lp
ram:0006fb64  br 0x0006fb70
ram:0006fb66  LAB_ram_0006fb66: mov 0x3,r29
ram:0006fb68  br 0x0006fb70
ram:0006fb6a  LAB_ram_0006fb6a: mov 0x2,r29
ram:0006fb6c  br 0x0006fb70
ram:0006fb6e  LAB_ram_0006fb6e: mov 0x1,r29
ram:0006fb70  LAB_ram_0006fb70: mov r29,r16
ram:0006fb72  mov r16,r11
ram:0006fb74  zxb r11
ram:0006fb76  mov r11,r10
ram:0006fb78  ld.w 0x20[sp],lp
ram:0006fb7c  ld.w 0x8[sp],r29
ram:0006fb80  ld.w 0xc[sp],r28
ram:0006fb84  ld.w 0x10[sp],r27
ram:0006fb88  ld.w 0x14[sp],r26
ram:0006fb8c  ld.w 0x18[sp],r25
ram:0006fb90  ld.w 0x1c[sp],r24
ram:0006fb94  addi 0x34,sp,sp
ram:0006fb98  jmp [lp]
*/

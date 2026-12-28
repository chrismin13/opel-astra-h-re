// FUN_ram_0006fa5a @ ram:0006fa5a  (508 bytes)

undefined1 FUN_ram_0006fa5a(undefined4 param_1,undefined4 param_2,int param_3)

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
      FUN_ram_000701ca(1,&local_34,&piStack_30);
      *local_34 = DAT_ram_01002344;
      unaff_r25 = &DAT_ram_01002307;
      unaff_r26 = &DAT_ram_01002304;
      unaff_r28 = &DAT_ram_0100230c;
      unaff_r27 = &DAT_ram_01071d58;
    }
    else if (param_3 == 7) {
      FUN_ram_000701ca(7,&local_34,&piStack_30);
      *local_34 = DAT_ram_01002340;
      unaff_r25 = &DAT_ram_01002308;
      unaff_r26 = &DAT_ram_01002305;
      unaff_r28 = &DAT_ram_0100231c;
      unaff_r27 = &DAT_ram_01071d94;
    }
    else if (param_3 == 8) {
      FUN_ram_000701ca(8,&local_34,&piStack_30);
      *local_34 = DAT_ram_0100233c;
      unaff_r25 = &DAT_ram_01002309;
      unaff_r26 = &DAT_ram_01002306;
      unaff_r28 = &DAT_ram_0100232c;
      unaff_r27 = &DAT_ram_01071dd0;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0;
    }
    else if ((((piStack_30 == (int *)0x0) || (local_34 == (int *)0x0)) || (*local_34 == 0)) ||
            ((*(int *)(*local_34 + 8) != 0 && ((uint)(DAT_ram_01045708 - *piStack_30) < 0x1389)))) {
      uVar2 = 1;
    }
    else {
      FUN_ram_000acbce(*(undefined4 *)*local_34,&uStack_10,6);
      *(undefined4 *)(*local_34 + 8) = 1;
      *piStack_30 = DAT_ram_01045708;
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
ram:0006fa5a  addi -0x34,sp,sp
ram:0006fa5e  st.w r8,0x2c[sp]
ram:0006fa62  st.w r7,0x28[sp]
ram:0006fa66  st.w r6,0x24[sp]
ram:0006fa6a  st.w lp,0x20[sp]
ram:0006fa6e  st.w r24,0x1c[sp]
ram:0006fa72  st.w r25,0x18[sp]
ram:0006fa76  st.w r26,0x14[sp]
ram:0006fa7a  st.w r27,0x10[sp]
ram:0006fa7e  st.w r28,0xc[sp]
ram:0006fa82  st.w r29,0x8[sp]
ram:0006fa86  mov 0x0,r29
ram:0006fa88  st.w r0,0x0[sp]
ram:0006fa8c  st.w r0,0x4[sp]
ram:0006fa90  movea 0x24,sp,r24
ram:0006fa94  ld.w 0x2c[sp],r10
ram:0006fa98  cmp r0,r24
ram:0006fa9a  bne 0x0006faa0
ram:0006fa9c  jr 0x0006fc2a
ram:0006faa0  LAB_ram_0006faa0: mov r10,r11
ram:0006faa2  cmp 0x1,r11
ram:0006faa4  be 0x0006fab0
ram:0006faa6  cmp 0x7,r11
ram:0006faa8  be 0x0006fae8
ram:0006faaa  cmp 0x8,r11
ram:0006faac  be 0x0006fb20
ram:0006faae  br 0x0006fb58
ram:0006fab0  LAB_ram_0006fab0: mov r10,r6
ram:0006fab2  movea 0x0,sp,r7
ram:0006fab6  movea 0x4,sp,r8
ram:0006faba  jarl 0x000701ca,lp
ram:0006fabe  ld.w 0x0[sp],r17
ram:0006fac2  movhi 0x100,r0,r19
ram:0006fac6  ld.w 0x2344[r19],r19
ram:0006faca  st.w r19,0x0[r17]
ram:0006face  mov 0x1002307,r25
ram:0006fad4  mov 0x1002304,r26
ram:0006fada  mov 0x100230c,r28
ram:0006fae0  mov 0x1071d58,r27
ram:0006fae6  br 0x0006fb5a
ram:0006fae8  LAB_ram_0006fae8: mov r10,r6
ram:0006faea  movea 0x0,sp,r7
ram:0006faee  movea 0x4,sp,r8
ram:0006faf2  jarl 0x000701ca,lp
ram:0006faf6  ld.w 0x0[sp],r16
ram:0006fafa  movhi 0x100,r0,r19
ram:0006fafe  ld.w 0x2340[r19],r19
ram:0006fb02  st.w r19,0x0[r16]
ram:0006fb06  mov 0x1002308,r25
ram:0006fb0c  mov 0x1002305,r26
ram:0006fb12  mov 0x100231c,r28
ram:0006fb18  mov 0x1071d94,r27
ram:0006fb1e  br 0x0006fb5a
ram:0006fb20  LAB_ram_0006fb20: mov r10,r6
ram:0006fb22  movea 0x0,sp,r7
ram:0006fb26  movea 0x4,sp,r8
ram:0006fb2a  jarl 0x000701ca,lp
ram:0006fb2e  ld.w 0x0[sp],r15
ram:0006fb32  movhi 0x100,r0,r19
ram:0006fb36  ld.w 0x233c[r19],r19
ram:0006fb3a  st.w r19,0x0[r15]
ram:0006fb3e  mov 0x1002309,r25
ram:0006fb44  mov 0x1002306,r26
ram:0006fb4a  mov 0x100232c,r28
ram:0006fb50  mov 0x1071dd0,r27
ram:0006fb56  br 0x0006fb5a
ram:0006fb58  LAB_ram_0006fb58: mov 0x1,r29
ram:0006fb5a  LAB_ram_0006fb5a: mov r29,r14
ram:0006fb5c  cmp r0,r14
ram:0006fb5e  bne 0x0006fc26
ram:0006fb60  ld.w 0x4[sp],r13
ram:0006fb64  cmp r0,r13
ram:0006fb66  be 0x0006fc22
ram:0006fb68  ld.w 0x0[sp],r12
ram:0006fb6c  cmp r0,r12
ram:0006fb6e  be 0x0006fc22
ram:0006fb70  ld.w 0x0[sp],r11
ram:0006fb74  ld.w 0x0[r11],r10
ram:0006fb78  cmp r0,r10
ram:0006fb7a  be 0x0006fc22
ram:0006fb7c  ld.w 0x0[sp],r17
ram:0006fb80  ld.w 0x0[r17],r16
ram:0006fb84  ld.w 0x8[r16],r15
ram:0006fb88  cmp r0,r15
ram:0006fb8a  be 0x0006fba6
ram:0006fb8c  ld.w 0x4[sp],r14
ram:0006fb90  movhi 0x104,r0,r12
ram:0006fb94  ld.w 0x5708[r12],r12
ram:0006fb98  ld.w 0x0[r14],r11
ram:0006fb9c  mov r12,r13
ram:0006fb9e  sub r11,r13
ram:0006fba0  addi -0x1389,r13,r0
ram:0006fba4  bnc 0x0006fc22
ram:0006fba6  LAB_ram_0006fba6: ld.w 0x0[sp],r10
ram:0006fbaa  ld.w 0x0[r10],r17
ram:0006fbae  ld.w 0x0[r17],r6
ram:0006fbb2  mov r24,r7
ram:0006fbb4  mov 0x6,r8
ram:0006fbb6  jarl 0x000acbce,lp
ram:0006fbba  ld.w 0x0[sp],r16
ram:0006fbbe  ld.w 0x0[r16],r15
ram:0006fbc2  mov 0x1,r14
ram:0006fbc4  st.w r14,0x8[r15]
ram:0006fbc8  ld.w 0x4[sp],r13
ram:0006fbcc  movhi 0x104,r0,r12
ram:0006fbd0  ld.w 0x5708[r12],r12
ram:0006fbd4  st.w r12,0x0[r13]
ram:0006fbd8  ld.w 0x8[r27],r11
ram:0006fbdc  cmp r0,r11
ram:0006fbde  bne 0x0006fc2c
ram:0006fbe0  ld.bu 0x0[r26],r10
ram:0006fbe4  st.b r10,0x0[r25]
ram:0006fbe8  ld.w 0x0[sp],r17
ram:0006fbec  ld.w 0x0[r17],r16
ram:0006fbf0  ld.w 0x0[r16],r15
ram:0006fbf4  st.w r15,0x4[r28]
ram:0006fbf8  ld.w 0x0[sp],r14
ram:0006fbfc  ld.w 0x0[r14],r13
ram:0006fc00  ld.hu 0x4[r13],r12
ram:0006fc04  st.h r12,0x8[r28]
ram:0006fc08  ld.w 0x0[sp],r11
ram:0006fc0c  ld.w 0x0[r11],r10
ram:0006fc10  ld.hu 0x4[r10],r17
ram:0006fc14  st.h r17,0x0[r28]
ram:0006fc18  mov r27,r6
ram:0006fc1a  mov r28,r7
ram:0006fc1c  jarl 0x00022a5e,lp
ram:0006fc20  br 0x0006fc2c
ram:0006fc22  LAB_ram_0006fc22: mov 0x3,r29
ram:0006fc24  br 0x0006fc2c
ram:0006fc26  LAB_ram_0006fc26: mov 0x2,r29
ram:0006fc28  br 0x0006fc2c
ram:0006fc2a  LAB_ram_0006fc2a: mov 0x1,r29
ram:0006fc2c  LAB_ram_0006fc2c: mov r29,r16
ram:0006fc2e  mov r16,r11
ram:0006fc30  zxb r11
ram:0006fc32  mov r11,r10
ram:0006fc34  ld.w 0x20[sp],lp
ram:0006fc38  ld.w 0x8[sp],r29
ram:0006fc3c  ld.w 0xc[sp],r28
ram:0006fc40  ld.w 0x10[sp],r27
ram:0006fc44  ld.w 0x14[sp],r26
ram:0006fc48  ld.w 0x18[sp],r25
ram:0006fc4c  ld.w 0x1c[sp],r24
ram:0006fc50  addi 0x34,sp,sp
ram:0006fc54  jmp [lp]
*/

// FUN_ram_000b944e @ ram:000b944e  (442 bytes)

void FUN_ram_000b944e(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6
                     ,int param_7,int param_8,undefined *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  iVar4 = 0;
  if (*(short *)(iVar1 + 0x18) != 0) {
    iVar4 = FUN_ram_000bb8f4();
  }
  param_1 = param_1 + param_8;
  iVar3 = *(int *)(iVar1 + 0xc);
  if ((iVar4 != 0) && ((DAT_ram_01045dd8 & 2) == 0)) {
    FUN_ram_000b9608(iVar4,param_1,param_2,param_3,param_4);
  }
  iVar2 = FUN_ram_000b89be(param_1,param_2);
  if (param_5 == 8) {
    for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
      if (param_9 == (undefined *)0x0) {
        FUN_ram_000b8e42(iVar4,param_1,param_2 + iVar1,param_7,param_3,iVar2);
      }
      else {
        FUN_ram_000b8d7a();
      }
      param_7 = param_7 + param_6;
      iVar2 = iVar2 + iVar3;
    }
  }
  else {
    if (param_9 == (undefined *)0x0) {
      param_9 = &DAT_ram_000f2b80;
    }
    for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
      if (param_5 == 1) {
        FUN_ram_000b8ee8(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar1,iVar2);
      }
      else if (param_5 == 2) {
        FUN_ram_000b90ae(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar2);
      }
      else if (param_5 == 4) {
        FUN_ram_000b9224(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar2);
      }
      param_7 = param_7 + param_6;
      iVar2 = iVar2 + iVar3;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b944e  addi -0x4c,sp,sp
ram:000b9452  st.w lp,0x48[sp]
ram:000b9456  st.w r23,0x38[sp]
ram:000b945a  mov r7,r23
ram:000b945c  st.w r22,0x3c[sp]
ram:000b9460  mov r8,r22
ram:000b9462  st.w r21,0x40[sp]
ram:000b9466  ld.w 0x4c[sp],r21
ram:000b946a  st.w r20,0x44[sp]
ram:000b946e  st.w r24,0x34[sp]
ram:000b9472  st.w r25,0x30[sp]
ram:000b9476  st.w r26,0x2c[sp]
ram:000b947a  st.w r28,0x24[sp]
ram:000b947e  st.w r29,0x20[sp]
ram:000b9482  st.w r9,0x1c[sp]
ram:000b9486  st.w r27,0x28[sp]
ram:000b948a  mov r6,r27
ram:000b948c  movhi 0x104,r0,r6
ram:000b9490  ld.h 0x5e18[r6],r6
ram:000b9494  ld.w 0x54[sp],r26
ram:000b9498  ld.w 0x58[sp],r20
ram:000b949c  ld.w 0x5c[sp],r25
ram:000b94a0  jarl 0x000bb8f4,lp
ram:000b94a4  st.w r10,0x14[sp]
ram:000b94a8  ld.h 0x18[r10],r6
ram:000b94ac  mov 0x0,r24
ram:000b94ae  cmp r0,r6
ram:000b94b0  be 0x000b94b8
ram:000b94b2  jarl 0x000bb8f4,lp
ram:000b94b6  mov r10,r24
ram:000b94b8  LAB_ram_000b94b8: ld.w 0x14[sp],r19
ram:000b94bc  add r20,r27
ram:000b94be  ld.w 0xc[r19],r19
ram:000b94c2  cmp r0,r24
ram:000b94c4  st.w r19,0x18[sp]
ram:000b94c8  be 0x000b94ea
ram:000b94ca  movhi 0x104,r0,r14
ram:000b94ce  ld.b 0x5dd8[r14],r14
ram:000b94d2  shr 0x2,r14
ram:000b94d4  bc 0x000b94ea
ram:000b94d6  mov r24,r6
ram:000b94d8  ld.w 0x1c[sp],r19
ram:000b94dc  mov r27,r7
ram:000b94de  mov r23,r8
ram:000b94e0  mov r22,r9
ram:000b94e2  st.w r19,0x0[sp]
ram:000b94e6  jarl 0x000b9608,lp
ram:000b94ea  LAB_ram_000b94ea: mov r27,r6
ram:000b94ec  mov r23,r7
ram:000b94ee  jarl 0x000b89be,lp
ram:000b94f2  mov r10,r28
ram:000b94f4  cmp 0x8,r21
ram:000b94f6  bne 0x000b953c
ram:000b94f8  mov 0x0,r29
ram:000b94fa  br 0x000b9532
ram:000b94fc  LAB_ram_000b94fc: mov r24,r6
ram:000b94fe  mov r27,r7
ram:000b9500  mov r23,r8
ram:000b9502  add r29,r8
ram:000b9504  mov r26,r9
ram:000b9506  st.w r22,0x0[sp]
ram:000b950a  cmp r0,r25
ram:000b950c  be 0x000b951c
ram:000b950e  st.w r25,0x4[sp]
ram:000b9512  st.w r28,0x8[sp]
ram:000b9516  jarl 0x000b8d7a,lp
ram:000b951a  br 0x000b9524
ram:000b951c  LAB_ram_000b951c: st.w r28,0x4[sp]
ram:000b9520  jarl 0x000b8e42,lp
ram:000b9524  LAB_ram_000b9524: ld.w 0x50[sp],r18
ram:000b9528  add r18,r26
ram:000b952a  ld.w 0x18[sp],r18
ram:000b952e  add 0x1,r29
ram:000b9530  add r18,r28
ram:000b9532  LAB_ram_000b9532: ld.w 0x1c[sp],r18
ram:000b9536  cmp r18,r29
ram:000b9538  blt 0x000b94fc
ram:000b953a  br 0x000b95d6
ram:000b953c  LAB_ram_000b953c: cmp r0,r25
ram:000b953e  bne 0x000b9548
ram:000b9540  movhi 0xf,r0,r25
ram:000b9544  movea 0x2b80,r25,r25
ram:000b9548  LAB_ram_000b9548: mov 0x0,r29
ram:000b954a  br 0x000b95ce
ram:000b954c  LAB_ram_000b954c: cmp 0x1,r21
ram:000b954e  be 0x000b955a
ram:000b9550  cmp 0x2,r21
ram:000b9552  be 0x000b9582
ram:000b9554  cmp 0x4,r21
ram:000b9556  be 0x000b95a2
ram:000b9558  br 0x000b95c0
ram:000b955a  LAB_ram_000b955a: mov r24,r6
ram:000b955c  mov r27,r7
ram:000b955e  mov r23,r8
ram:000b9560  add r29,r8
ram:000b9562  mov r26,r9
ram:000b9564  ld.w 0x14[sp],r19
ram:000b9568  st.w r20,0x0[sp]
ram:000b956c  st.w r22,0x4[sp]
ram:000b9570  st.w r25,0x8[sp]
ram:000b9574  st.w r19,0xc[sp]
ram:000b9578  st.w r28,0x10[sp]
ram:000b957c  jarl 0x000b8ee8,lp
ram:000b9580  br 0x000b95c0
ram:000b9582  LAB_ram_000b9582: mov r24,r6
ram:000b9584  mov r27,r7
ram:000b9586  mov r23,r8
ram:000b9588  add r29,r8
ram:000b958a  mov r26,r9
ram:000b958c  st.w r20,0x0[sp]
ram:000b9590  st.w r22,0x4[sp]
ram:000b9594  st.w r25,0x8[sp]
ram:000b9598  st.w r28,0xc[sp]
ram:000b959c  jarl 0x000b90ae,lp
ram:000b95a0  br 0x000b95c0
ram:000b95a2  LAB_ram_000b95a2: mov r24,r6
ram:000b95a4  mov r27,r7
ram:000b95a6  mov r23,r8
ram:000b95a8  add r29,r8
ram:000b95aa  mov r26,r9
ram:000b95ac  st.w r20,0x0[sp]
ram:000b95b0  st.w r22,0x4[sp]
ram:000b95b4  st.w r25,0x8[sp]
ram:000b95b8  st.w r28,0xc[sp]
ram:000b95bc  jarl 0x000b9224,lp
ram:000b95c0  LAB_ram_000b95c0: ld.w 0x50[sp],r18
ram:000b95c4  add r18,r26
ram:000b95c6  ld.w 0x18[sp],r18
ram:000b95ca  add 0x1,r29
ram:000b95cc  add r18,r28
ram:000b95ce  LAB_ram_000b95ce: ld.w 0x1c[sp],r18
ram:000b95d2  cmp r18,r29
ram:000b95d4  blt 0x000b954c
ram:000b95d6  LAB_ram_000b95d6: ld.w 0x44[sp],r20
ram:000b95da  ld.w 0x40[sp],r21
ram:000b95de  ld.w 0x3c[sp],r22
ram:000b95e2  ld.w 0x38[sp],r23
ram:000b95e6  ld.w 0x34[sp],r24
ram:000b95ea  ld.w 0x30[sp],r25
ram:000b95ee  ld.w 0x2c[sp],r26
ram:000b95f2  ld.w 0x28[sp],r27
ram:000b95f6  ld.w 0x24[sp],r28
ram:000b95fa  ld.w 0x20[sp],r29
ram:000b95fe  ld.w 0x48[sp],lp
ram:000b9602  addi 0x4c,sp,sp
ram:000b9606  jmp [lp]
*/

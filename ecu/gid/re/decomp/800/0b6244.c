// FUN_ram_000b6244 @ ram:000b6244  (358 bytes)

void FUN_ram_000b6244(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined4 uStack_2c;
  
  iVar3 = 0xfff;
  iVar5 = -0xfff;
  for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
    iVar1 = (int)*(short *)(iVar7 * 4 + param_1 + 2);
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
  }
  if (DAT_ram_010454b0 != 0) {
    iVar7 = *(short *)(DAT_ram_010454b0 + 6) - param_4;
    if (iVar7 < iVar5) {
      iVar5 = iVar7;
    }
    iVar7 = *(short *)(DAT_ram_010454b0 + 2) - param_4;
    if (iVar3 < iVar7) {
      iVar3 = iVar7;
    }
  }
  for (; iVar3 <= iVar5; iVar3 = iVar3 + 1) {
    FUN_ram_000b60a2();
    for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
      iVar1 = 0;
      if (iVar7 < param_2 + -1) {
        iVar1 = iVar7 + 1;
      }
      psVar6 = (short *)(iVar7 * 4 + param_1);
      iVar4 = (int)psVar6[1];
      psVar2 = (short *)(iVar1 * 4 + param_1);
      iVar1 = (int)psVar2[1];
      if (iVar4 == iVar3) {
        if (iVar1 == iVar3) {
          FUN_ram_000b60ac(*psVar6 + param_3,param_4 + iVar3,*psVar2 + param_3);
        }
        else {
          iVar4 = FUN_ram_000b6074(param_1,iVar7,param_2,iVar3);
          if (iVar4 != iVar3) {
            FUN_ram_000b610a((int)*psVar6,iVar3,iVar4 - iVar3,iVar1 - iVar3,param_3,param_4);
          }
        }
      }
      else if (((iVar1 != iVar3) &&
               (((iVar3 <= iVar1 && (iVar4 <= iVar3)) || ((iVar3 <= iVar4 && (iVar1 <= iVar3))))))
              && (iVar1 = FUN_ram_000b6128(iVar3,&uStack_2c,psVar6), iVar1 != 0)) {
        FUN_ram_000b60be(uStack_2c);
      }
    }
    FUN_ram_000b61ca(param_3,param_4 + iVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000b6244  addi -0x34,sp,sp
ram:000b6248  st.w lp,0x30[sp]
ram:000b624c  st.w r21,0x2c[sp]
ram:000b6250  st.w r22,0x28[sp]
ram:000b6254  st.w r23,0x24[sp]
ram:000b6258  st.w r24,0x20[sp]
ram:000b625c  st.w r25,0x1c[sp]
ram:000b6260  st.w r26,0x18[sp]
ram:000b6264  st.w r27,0x14[sp]
ram:000b6268  st.w r28,0x10[sp]
ram:000b626c  st.w r29,0xc[sp]
ram:000b6270  mov r6,r22
ram:000b6272  mov r7,r24
ram:000b6274  mov r8,r21
ram:000b6276  mov r9,r23
ram:000b6278  movea 0xfff,r0,r10
ram:000b627c  movea -0xfff,r0,r26
ram:000b6280  mov 0x0,r28
ram:000b6282  br 0x000b629c
ram:000b6284  LAB_ram_000b6284: mov r28,r17
ram:000b6286  shl 0x2,r17
ram:000b6288  add r22,r17
ram:000b628a  ld.h 0x2[r17],r29
ram:000b628e  cmp r10,r29
ram:000b6290  bge 0x000b6294
ram:000b6292  mov r29,r10
ram:000b6294  LAB_ram_000b6294: cmp r26,r29
ram:000b6296  ble 0x000b629a
ram:000b6298  mov r29,r26
ram:000b629a  LAB_ram_000b629a: add 0x1,r28
ram:000b629c  LAB_ram_000b629c: cmp r24,r28
ram:000b629e  blt 0x000b6284
ram:000b62a0  movhi 0x104,r0,r12
ram:000b62a4  ld.w 0x54b0[r12],r12
ram:000b62a8  cmp r0,r12
ram:000b62aa  be 0x000b62c4
ram:000b62ac  ld.h 0x6[r12],r11
ram:000b62b0  sub r23,r11
ram:000b62b2  cmp r11,r26
ram:000b62b4  ble 0x000b62b8
ram:000b62b6  mov r11,r26
ram:000b62b8  LAB_ram_000b62b8: ld.h 0x2[r12],r11
ram:000b62bc  sub r23,r11
ram:000b62be  cmp r11,r10
ram:000b62c0  bge 0x000b62c4
ram:000b62c2  mov r11,r10
ram:000b62c4  LAB_ram_000b62c4: mov r10,r29
ram:000b62c6  br 0x000b6378
ram:000b62c8  LAB_ram_000b62c8: jarl 0x000b60a2,lp
ram:000b62cc  mov 0x0,r28
ram:000b62ce  br 0x000b6368
ram:000b62d0  LAB_ram_000b62d0: mov 0x0,r9
ram:000b62d2  addi -0x1,r24,r12
ram:000b62d6  cmp r12,r28
ram:000b62d8  bge 0x000b62de
ram:000b62da  addi 0x1,r28,r9
ram:000b62de  LAB_ram_000b62de: mov r28,r27
ram:000b62e0  shl 0x2,r27
ram:000b62e2  add r22,r27
ram:000b62e4  ld.h 0x2[r27],r10
ram:000b62e8  shl 0x2,r9
ram:000b62ea  add r22,r9
ram:000b62ec  ld.h 0x2[r9],r25
ram:000b62f0  cmp r29,r10
ram:000b62f2  bne 0x000b633a
ram:000b62f4  cmp r29,r25
ram:000b62f6  bne 0x000b630e
ram:000b62f8  ld.h 0x0[r27],r6
ram:000b62fc  ld.h 0x0[r9],r8
ram:000b6300  mov r23,r7
ram:000b6302  add r29,r7
ram:000b6304  add r21,r6
ram:000b6306  add r21,r8
ram:000b6308  jarl 0x000b60ac,lp
ram:000b630c  br 0x000b6366
ram:000b630e  LAB_ram_000b630e: mov r22,r6
ram:000b6310  mov r28,r7
ram:000b6312  mov r24,r8
ram:000b6314  mov r29,r9
ram:000b6316  jarl 0x000b6074,lp
ram:000b631a  mov r10,r8
ram:000b631c  cmp r29,r8
ram:000b631e  be 0x000b6366
ram:000b6320  mov r29,r7
ram:000b6322  sub r29,r8
ram:000b6324  mov r25,r9
ram:000b6326  ld.h 0x0[r27],r6
ram:000b632a  st.w r23,0x4[sp]
ram:000b632e  st.w r21,0x0[sp]
ram:000b6332  sub r29,r9
ram:000b6334  jarl 0x000b610a,lp
ram:000b6338  br 0x000b6366
ram:000b633a  LAB_ram_000b633a: cmp r29,r25
ram:000b633c  be 0x000b6366
ram:000b633e  cmp r29,r25
ram:000b6340  blt 0x000b6346
ram:000b6342  cmp r29,r10
ram:000b6344  ble 0x000b634e
ram:000b6346  LAB_ram_000b6346: cmp r29,r10
ram:000b6348  blt 0x000b6366
ram:000b634a  cmp r29,r25
ram:000b634c  bgt 0x000b6366
ram:000b634e  LAB_ram_000b634e: mov r29,r6
ram:000b6350  mov r27,r8
ram:000b6352  movea 0x8,sp,r7
ram:000b6356  jarl 0x000b6128,lp
ram:000b635a  cmp r0,r10
ram:000b635c  be 0x000b6366
ram:000b635e  ld.w 0x8[sp],r6
ram:000b6362  jarl 0x000b60be,lp
ram:000b6366  LAB_ram_000b6366: add 0x1,r28
ram:000b6368  LAB_ram_000b6368: cmp r24,r28
ram:000b636a  blt 0x000b62d0
ram:000b636c  mov r21,r6
ram:000b636e  mov r23,r7
ram:000b6370  add r29,r7
ram:000b6372  jarl 0x000b61ca,lp
ram:000b6376  add 0x1,r29
ram:000b6378  LAB_ram_000b6378: cmp r26,r29
ram:000b637a  ble 0x000b62c8
ram:000b637c  ld.w 0x2c[sp],r21
ram:000b6380  ld.w 0x28[sp],r22
ram:000b6384  ld.w 0x24[sp],r23
ram:000b6388  ld.w 0x20[sp],r24
ram:000b638c  ld.w 0x1c[sp],r25
ram:000b6390  ld.w 0x18[sp],r26
ram:000b6394  ld.w 0x14[sp],r27
ram:000b6398  ld.w 0x10[sp],r28
ram:000b639c  ld.w 0xc[sp],r29
ram:000b63a0  ld.w 0x30[sp],lp
ram:000b63a4  addi 0x34,sp,sp
ram:000b63a8  jmp [lp]
*/

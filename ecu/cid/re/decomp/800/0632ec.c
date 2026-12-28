// CTypewriter_MoveTo @ ram:000632ec  (354 bytes)

void CTypewriter_MoveTo(int param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bStack_1a;
  byte bStack_19;
  
  if (param_3 == 0) {
    iVar1 = CTypewriter_FindValid(param_1,param_2,1,&bStack_1a);
    goto LAB_ram_000633e6;
  }
  if (param_3 == 1) {
    iVar1 = CTypewriter_FindValid(param_1,param_2,0,&bStack_1a);
    goto LAB_ram_000633e6;
  }
  if (param_3 < 3) {
    iVar1 = CTypewriter_FindValid(param_1,param_2,0,&bStack_1a);
    iVar2 = CTypewriter_FindValid(param_1,param_2,1,&bStack_19);
    if (bStack_19 <= bStack_1a) {
      iVar1 = iVar2;
    }
    goto LAB_ram_000633e6;
  }
  if (param_3 != 3) {
    return;
  }
  iVar1 = CTypewriter_FindValid(param_1,param_2,0,&bStack_1a);
  iVar2 = CTypewriter_FindValid(param_1,param_2,1,&bStack_19);
  pbVar3 = (byte *)CTypewriter_Position(param_1,iVar1);
  pbVar4 = (byte *)CTypewriter_Position(param_1,iVar2);
  if (*pbVar3 < 0xf0) {
    if (*pbVar4 < 0xf0) goto LAB_ram_000633c2;
LAB_ram_000633d0:
    if ((*pbVar3 < 0xf0) && (0xef < *pbVar4)) goto LAB_ram_000633e6;
  }
  else {
    if (*pbVar4 < 0xf0) goto LAB_ram_000633d0;
LAB_ram_000633c2:
    if (bStack_1a < bStack_19) goto LAB_ram_000633e6;
  }
  iVar1 = iVar2;
LAB_ram_000633e6:
  if (iVar1 != 0xff) {
    if ((*(char *)(param_1 + 0xca1) != '\0') &&
       (iVar2 = CTypewriter_Position(param_1,*(undefined1 *)(param_1 + 0xca0)), iVar2 != 0)) {
      CCursorPosition_SetFocus(iVar2,0);
    }
    iVar2 = CTypewriter_Position(param_1,iVar1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0xca1) = 0;
      *(undefined1 *)(param_1 + 0xca0) = param_2;
    }
    else {
      *(char *)(param_1 + 0xca0) = (char)iVar1;
      *(undefined1 *)(param_1 + 0xca1) = 1;
      CCursorPosition_SetFocus();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000632ec  addi -0x1c,sp,sp
ram:000632f0  st.w lp,0x18[sp]
ram:000632f4  st.w r25,0x14[sp]
ram:000632f8  st.w r26,0x10[sp]
ram:000632fc  st.w r27,0xc[sp]
ram:00063300  st.w r28,0x8[sp]
ram:00063304  st.w r29,0x4[sp]
ram:00063308  mov r6,r29
ram:0006330a  mov r7,r28
ram:0006330c  zxb r28
ram:0006330e  cmp 0x1,r8
ram:00063310  bc 0x0006331e
ram:00063312  be 0x00063330
ram:00063314  cmp 0x3,r8
ram:00063316  bc 0x00063342
ram:00063318  be 0x00063372
ram:0006331a  jr 0x00063430
ram:0006331e  LAB_ram_0006331e: mov r29,r6
ram:00063320  mov r28,r7
ram:00063322  mov 0x1,r8
ram:00063324  movea 0x2,sp,r9
ram:00063328  jarl 0x000631f0,lp
ram:0006332c  mov r10,r27
ram:0006332e  br 0x000633e6
ram:00063330  LAB_ram_00063330: mov r29,r6
ram:00063332  mov r28,r7
ram:00063334  mov 0x0,r8
ram:00063336  movea 0x2,sp,r9
ram:0006333a  jarl 0x000631f0,lp
ram:0006333e  mov r10,r27
ram:00063340  br 0x000633e6
ram:00063342  LAB_ram_00063342: mov r29,r6
ram:00063344  mov r28,r7
ram:00063346  mov 0x0,r8
ram:00063348  movea 0x2,sp,r9
ram:0006334c  jarl 0x000631f0,lp
ram:00063350  mov r10,r27
ram:00063352  mov r29,r6
ram:00063354  mov r28,r7
ram:00063356  mov 0x1,r8
ram:00063358  movea 0x3,sp,r9
ram:0006335c  jarl 0x000631f0,lp
ram:00063360  ld.bu 0x2[sp],r13
ram:00063364  ld.bu 0x3[sp],r12
ram:00063368  mov r10,r26
ram:0006336a  cmp r12,r13
ram:0006336c  bc 0x000633e6
ram:0006336e  mov r26,r27
ram:00063370  br 0x000633e6
ram:00063372  LAB_ram_00063372: mov r29,r6
ram:00063374  mov r28,r7
ram:00063376  mov 0x0,r8
ram:00063378  movea 0x2,sp,r9
ram:0006337c  jarl 0x000631f0,lp
ram:00063380  mov r10,r27
ram:00063382  mov r29,r6
ram:00063384  mov r28,r7
ram:00063386  mov 0x1,r8
ram:00063388  movea 0x3,sp,r9
ram:0006338c  jarl 0x000631f0,lp
ram:00063390  mov r10,r26
ram:00063392  mov r29,r6
ram:00063394  mov r27,r7
ram:00063396  jarl 0x00062cfa,lp
ram:0006339a  mov r10,r25
ram:0006339c  mov r29,r6
ram:0006339e  mov r26,r7
ram:000633a0  jarl 0x00062cfa,lp
ram:000633a4  ld.bu 0x0[r25],r15
ram:000633a8  mov r10,r11
ram:000633aa  ld.bu 0x0[r11],r13
ram:000633ae  addi -0xf0,r15,r0
ram:000633b2  bc 0x000633bc
ram:000633b4  addi -0xf0,r13,r0
ram:000633b8  bc 0x000633d0
ram:000633ba  br 0x000633c2
ram:000633bc  LAB_ram_000633bc: addi -0xf0,r13,r0
ram:000633c0  bnc 0x000633d0
ram:000633c2  LAB_ram_000633c2: ld.bu 0x3[sp],r11
ram:000633c6  ld.bu 0x2[sp],r12
ram:000633ca  cmp r11,r12
ram:000633cc  bnc 0x000633e4
ram:000633ce  br 0x000633e6
ram:000633d0  LAB_ram_000633d0: ld.bu 0x0[r25],r10
ram:000633d4  addi -0xf0,r10,r0
ram:000633d8  bc 0x000633e4
ram:000633da  ld.bu 0x0[r11],r17
ram:000633de  addi -0xf0,r17,r0
ram:000633e2  bc 0x000633e6
ram:000633e4  LAB_ram_000633e4: mov r26,r27
ram:000633e6  LAB_ram_000633e6: addi -0xff,r27,r0
ram:000633ea  be 0x00063430
ram:000633ec  ld.bu 0xca1[r29],r15
ram:000633f0  cmp r0,r15
ram:000633f2  be 0x0006340a
ram:000633f4  ld.bu 0xca0[r29],r7
ram:000633f8  mov r29,r6
ram:000633fa  jarl 0x00062cfa,lp
ram:000633fe  mov r10,r6
ram:00063400  cmp r0,r6
ram:00063402  be 0x0006340a
ram:00063404  mov 0x0,r7
ram:00063406  jarl 0x00062ace,lp
ram:0006340a  LAB_ram_0006340a: mov r29,r6
ram:0006340c  mov r27,r7
ram:0006340e  jarl 0x00062cfa,lp
ram:00063412  mov r10,r6
ram:00063414  cmp r0,r6
ram:00063416  be 0x00063428
ram:00063418  st.b r27,0xca0[r29]
ram:0006341c  mov 0x1,r7
ram:0006341e  st.b r7,0xca1[r29]
ram:00063422  jarl 0x00062ace,lp
ram:00063426  br 0x00063430
ram:00063428  LAB_ram_00063428: st.b r6,0xca1[r29]
ram:0006342c  st.b r28,0xca0[r29]
ram:00063430  LAB_ram_00063430: ld.w 0x14[sp],r25
ram:00063434  ld.w 0x10[sp],r26
ram:00063438  ld.w 0xc[sp],r27
ram:0006343c  ld.w 0x8[sp],r28
ram:00063440  ld.w 0x4[sp],r29
ram:00063444  ld.w 0x18[sp],lp
ram:00063448  addi 0x1c,sp,sp
ram:0006344c  jmp [lp]
*/

// CTypewriter_MoveTo @ ram:0006340e  (354 bytes)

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
    goto LAB_ram_00063508;
  }
  if (param_3 == 1) {
    iVar1 = CTypewriter_FindValid(param_1,param_2,0,&bStack_1a);
    goto LAB_ram_00063508;
  }
  if (param_3 < 3) {
    iVar1 = CTypewriter_FindValid(param_1,param_2,0,&bStack_1a);
    iVar2 = CTypewriter_FindValid(param_1,param_2,1,&bStack_19);
    if (bStack_19 <= bStack_1a) {
      iVar1 = iVar2;
    }
    goto LAB_ram_00063508;
  }
  if (param_3 != 3) {
    return;
  }
  iVar1 = CTypewriter_FindValid(param_1,param_2,0,&bStack_1a);
  iVar2 = CTypewriter_FindValid(param_1,param_2,1,&bStack_19);
  pbVar3 = (byte *)CTypewriter_Position(param_1,iVar1);
  pbVar4 = (byte *)CTypewriter_Position(param_1,iVar2);
  if (*pbVar3 < 0xf0) {
    if (*pbVar4 < 0xf0) goto LAB_ram_000634e4;
LAB_ram_000634f2:
    if ((*pbVar3 < 0xf0) && (0xef < *pbVar4)) goto LAB_ram_00063508;
  }
  else {
    if (*pbVar4 < 0xf0) goto LAB_ram_000634f2;
LAB_ram_000634e4:
    if (bStack_1a < bStack_19) goto LAB_ram_00063508;
  }
  iVar1 = iVar2;
LAB_ram_00063508:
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
ram:0006340e  addi -0x1c,sp,sp
ram:00063412  st.w lp,0x18[sp]
ram:00063416  st.w r25,0x14[sp]
ram:0006341a  st.w r26,0x10[sp]
ram:0006341e  st.w r27,0xc[sp]
ram:00063422  st.w r28,0x8[sp]
ram:00063426  st.w r29,0x4[sp]
ram:0006342a  mov r6,r29
ram:0006342c  mov r7,r28
ram:0006342e  zxb r28
ram:00063430  cmp 0x1,r8
ram:00063432  bc 0x00063440
ram:00063434  be 0x00063452
ram:00063436  cmp 0x3,r8
ram:00063438  bc 0x00063464
ram:0006343a  be 0x00063494
ram:0006343c  jr 0x00063552
ram:00063440  LAB_ram_00063440: mov r29,r6
ram:00063442  mov r28,r7
ram:00063444  mov 0x1,r8
ram:00063446  movea 0x2,sp,r9
ram:0006344a  jarl 0x00063312,lp
ram:0006344e  mov r10,r27
ram:00063450  br 0x00063508
ram:00063452  LAB_ram_00063452: mov r29,r6
ram:00063454  mov r28,r7
ram:00063456  mov 0x0,r8
ram:00063458  movea 0x2,sp,r9
ram:0006345c  jarl 0x00063312,lp
ram:00063460  mov r10,r27
ram:00063462  br 0x00063508
ram:00063464  LAB_ram_00063464: mov r29,r6
ram:00063466  mov r28,r7
ram:00063468  mov 0x0,r8
ram:0006346a  movea 0x2,sp,r9
ram:0006346e  jarl 0x00063312,lp
ram:00063472  mov r10,r27
ram:00063474  mov r29,r6
ram:00063476  mov r28,r7
ram:00063478  mov 0x1,r8
ram:0006347a  movea 0x3,sp,r9
ram:0006347e  jarl 0x00063312,lp
ram:00063482  ld.bu 0x2[sp],r13
ram:00063486  ld.bu 0x3[sp],r12
ram:0006348a  mov r10,r26
ram:0006348c  cmp r12,r13
ram:0006348e  bc 0x00063508
ram:00063490  mov r26,r27
ram:00063492  br 0x00063508
ram:00063494  LAB_ram_00063494: mov r29,r6
ram:00063496  mov r28,r7
ram:00063498  mov 0x0,r8
ram:0006349a  movea 0x2,sp,r9
ram:0006349e  jarl 0x00063312,lp
ram:000634a2  mov r10,r27
ram:000634a4  mov r29,r6
ram:000634a6  mov r28,r7
ram:000634a8  mov 0x1,r8
ram:000634aa  movea 0x3,sp,r9
ram:000634ae  jarl 0x00063312,lp
ram:000634b2  mov r10,r26
ram:000634b4  mov r29,r6
ram:000634b6  mov r27,r7
ram:000634b8  jarl 0x00062e1c,lp
ram:000634bc  mov r10,r25
ram:000634be  mov r29,r6
ram:000634c0  mov r26,r7
ram:000634c2  jarl 0x00062e1c,lp
ram:000634c6  ld.bu 0x0[r25],r15
ram:000634ca  mov r10,r11
ram:000634cc  ld.bu 0x0[r11],r13
ram:000634d0  addi -0xf0,r15,r0
ram:000634d4  bc 0x000634de
ram:000634d6  addi -0xf0,r13,r0
ram:000634da  bc 0x000634f2
ram:000634dc  br 0x000634e4
ram:000634de  LAB_ram_000634de: addi -0xf0,r13,r0
ram:000634e2  bnc 0x000634f2
ram:000634e4  LAB_ram_000634e4: ld.bu 0x3[sp],r11
ram:000634e8  ld.bu 0x2[sp],r12
ram:000634ec  cmp r11,r12
ram:000634ee  bnc 0x00063506
ram:000634f0  br 0x00063508
ram:000634f2  LAB_ram_000634f2: ld.bu 0x0[r25],r10
ram:000634f6  addi -0xf0,r10,r0
ram:000634fa  bc 0x00063506
ram:000634fc  ld.bu 0x0[r11],r17
ram:00063500  addi -0xf0,r17,r0
ram:00063504  bc 0x00063508
ram:00063506  LAB_ram_00063506: mov r26,r27
ram:00063508  LAB_ram_00063508: addi -0xff,r27,r0
ram:0006350c  be 0x00063552
ram:0006350e  ld.bu 0xca1[r29],r15
ram:00063512  cmp r0,r15
ram:00063514  be 0x0006352c
ram:00063516  ld.bu 0xca0[r29],r7
ram:0006351a  mov r29,r6
ram:0006351c  jarl 0x00062e1c,lp
ram:00063520  mov r10,r6
ram:00063522  cmp r0,r6
ram:00063524  be 0x0006352c
ram:00063526  mov 0x0,r7
ram:00063528  jarl 0x00062bf0,lp
ram:0006352c  LAB_ram_0006352c: mov r29,r6
ram:0006352e  mov r27,r7
ram:00063530  jarl 0x00062e1c,lp
ram:00063534  mov r10,r6
ram:00063536  cmp r0,r6
ram:00063538  be 0x0006354a
ram:0006353a  st.b r27,0xca0[r29]
ram:0006353e  mov 0x1,r7
ram:00063540  st.b r7,0xca1[r29]
ram:00063544  jarl 0x00062bf0,lp
ram:00063548  br 0x00063552
ram:0006354a  LAB_ram_0006354a: st.b r6,0xca1[r29]
ram:0006354e  st.b r28,0xca0[r29]
ram:00063552  LAB_ram_00063552: ld.w 0x14[sp],r25
ram:00063556  ld.w 0x10[sp],r26
ram:0006355a  ld.w 0xc[sp],r27
ram:0006355e  ld.w 0x8[sp],r28
ram:00063562  ld.w 0x4[sp],r29
ram:00063566  ld.w 0x18[sp],lp
ram:0006356a  addi 0x1c,sp,sp
ram:0006356e  jmp [lp]
*/

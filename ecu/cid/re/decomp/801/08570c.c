// CCcMessageAxle_PreparePopup @ ram:0008570c  (310 bytes)

/* Writes both pressures of the axle; psi texts = display number + 10 */

void CCcMessageAxle_PreparePopup(byte *param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = 2;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    sVar2 = 1;
  }
  else {
    sVar2 = 3;
  }
  uVar3 = CCcMessage_PressureText(auStack_20,sVar1 * 0xc + 0x10b5760);
  uVar4 = CCcMessage_PressureText(auStack_30,sVar2 * 0xc + 0x10b5760);
  if (*(int *)(param_1 + 4) == 0) {
    log_critical("assert failed line %d ",0x14b);
  }
  else {
    CCcPopupAxle_SetPressures
              (*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),auStack_20,uVar3,auStack_30,
               uVar4);
    if (*(int *)(param_1 + 4) == 0) {
      log_critical("assert failed line %d ",0x14e);
    }
    else {
      uVar3 = SettingsDB_Instance();
      iVar5 = SettingsDB_GetUnits(uVar3);
      if (iVar5 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d487c + (uint)*param_1 * 2);
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d487c + (*param_1 + 10) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008570c  addi -0x38,sp,sp
ram:00085710  st.w lp,0x34[sp]
ram:00085714  st.w r27,0x30[sp]
ram:00085718  st.w r28,0x2c[sp]
ram:0008571c  st.w r29,0x28[sp]
ram:00085720  mov r6,r29
ram:00085722  ld.w 0x18[r29],r17
ram:00085726  cmp r0,r17
ram:00085728  bne 0x0008572e
ram:0008572a  mov 0x0,r10
ram:0008572c  br 0x00085730
ram:0008572e  LAB_ram_0008572e: mov 0x2,r10
ram:00085730  LAB_ram_00085730: mov r10,r11
ram:00085732  ld.w 0x18[r29],r16
ram:00085736  cmp r0,r16
ram:00085738  bne 0x0008573e
ram:0008573a  mov 0x1,r10
ram:0008573c  br 0x00085740
ram:0008573e  LAB_ram_0008573e: mov 0x3,r10
ram:00085740  LAB_ram_00085740: mov r10,r28
ram:00085742  mov r11,r15
ram:00085744  sxh r15
ram:00085746  mulhi 0xc,r15,r14
ram:0008574a  mov 0x10b5760,r12
ram:00085750  mov r14,r13
ram:00085752  add r12,r13
ram:00085754  mov r13,r7
ram:00085756  movea 0x18,sp,r6
ram:0008575a  jarl 0x00085410,lp
ram:0008575e  mov r10,r27
ram:00085760  mov r28,r11
ram:00085762  sxh r11
ram:00085764  mulhi 0xc,r11,r10
ram:00085768  mov 0x10b5760,r16
ram:0008576e  mov r10,r17
ram:00085770  add r16,r17
ram:00085772  mov r17,r7
ram:00085774  movea 0x8,sp,r6
ram:00085778  jarl 0x00085410,lp
ram:0008577c  mov r10,r11
ram:0008577e  ld.w 0x4[r29],r10
ram:00085782  cmp r0,r10
ram:00085784  bne 0x00085796
ram:00085786  mov 0xd4808,r6
ram:0008578c  movea 0x14b,r0,r7
ram:00085790  jarl 0x0002e352,lp
ram:00085794  br 0x0008582c
ram:00085796  LAB_ram_00085796: mov r10,r6
ram:00085798  ld.w 0x18[r29],r7
ram:0008579c  mov r27,r15
ram:0008579e  mov r15,r9
ram:000857a0  movea 0x8,sp,r14
ram:000857a4  st.w r14,0x0[sp]
ram:000857a8  mov r11,r13
ram:000857aa  st.w r13,0x4[sp]
ram:000857ae  movea 0x18,sp,r8
ram:000857b2  jarl 0x000862a6,lp
ram:000857b6  ld.w 0x4[r29],r12
ram:000857ba  cmp r0,r12
ram:000857bc  bne 0x000857ce
ram:000857be  mov 0xd4808,r6
ram:000857c4  movea 0x14e,r0,r7
ram:000857c8  jarl 0x0002e352,lp
ram:000857cc  br 0x0008582c
ram:000857ce  LAB_ram_000857ce: jarl 0x0009d9c2,lp
ram:000857d2  mov r10,r6
ram:000857d4  jarl 0x0009da96,lp
ram:000857d8  cmp r0,r10
ram:000857da  bne 0x00085802
ram:000857dc  ld.w 0x4[r29],r12
ram:000857e0  mov 0xd4880,r10
ram:000857e6  addi -0x8,r10,r11
ram:000857ea  ld.bu 0x0[r29],r15
ram:000857ee  mov r15,r16
ram:000857f0  shl 0x3,r16
ram:000857f2  mov r16,r17
ram:000857f4  mov r17,r14
ram:000857f6  add r11,r14
ram:000857f8  ld.bu 0x4[r14],r10
ram:000857fc  st.b r10,0x3e4[r12]
ram:00085800  br 0x0008582c
ram:00085802  LAB_ram_00085802: mov 0xa,r10
ram:00085804  ld.w 0x4[r29],r9
ram:00085808  mov 0xd4880,r12
ram:0008580e  addi -0x8,r12,r13
ram:00085812  ld.bu 0x0[r29],r11
ram:00085816  mov r10,r17
ram:00085818  add r11,r17
ram:0008581a  mov r17,r15
ram:0008581c  shl 0x3,r15
ram:0008581e  mov r15,r16
ram:00085820  mov r16,r14
ram:00085822  add r13,r14
ram:00085824  ld.bu 0x4[r14],r10
ram:00085828  st.b r10,0x3e4[r9]
ram:0008582c  LAB_ram_0008582c: ld.w 0x34[sp],lp
ram:00085830  ld.w 0x28[sp],r29
ram:00085834  ld.w 0x2c[sp],r28
ram:00085838  ld.w 0x30[sp],r27
ram:0008583c  addi 0x38,sp,sp
ram:00085840  jmp [lp]
*/

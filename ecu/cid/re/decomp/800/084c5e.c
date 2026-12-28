// CCcMessageAxle_PreparePopup @ ram:00084c5e  (310 bytes)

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
  uVar3 = CCcMessage_PressureText(auStack_20,sVar1 * 0xc + 0x10b4e38);
  uVar4 = CCcMessage_PressureText(auStack_30,sVar2 * 0xc + 0x10b4e38);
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
             *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d36ec + (uint)*param_1 * 2);
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d36ec + (*param_1 + 10) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084c5e  addi -0x38,sp,sp
ram:00084c62  st.w lp,0x34[sp]
ram:00084c66  st.w r27,0x30[sp]
ram:00084c6a  st.w r28,0x2c[sp]
ram:00084c6e  st.w r29,0x28[sp]
ram:00084c72  mov r6,r29
ram:00084c74  ld.w 0x18[r29],r17
ram:00084c78  cmp r0,r17
ram:00084c7a  bne 0x00084c80
ram:00084c7c  mov 0x0,r10
ram:00084c7e  br 0x00084c82
ram:00084c80  LAB_ram_00084c80: mov 0x2,r10
ram:00084c82  LAB_ram_00084c82: mov r10,r11
ram:00084c84  ld.w 0x18[r29],r16
ram:00084c88  cmp r0,r16
ram:00084c8a  bne 0x00084c90
ram:00084c8c  mov 0x1,r10
ram:00084c8e  br 0x00084c92
ram:00084c90  LAB_ram_00084c90: mov 0x3,r10
ram:00084c92  LAB_ram_00084c92: mov r10,r28
ram:00084c94  mov r11,r15
ram:00084c96  sxh r15
ram:00084c98  mulhi 0xc,r15,r14
ram:00084c9c  mov 0x10b4e38,r12
ram:00084ca2  mov r14,r13
ram:00084ca4  add r12,r13
ram:00084ca6  mov r13,r7
ram:00084ca8  movea 0x18,sp,r6
ram:00084cac  jarl 0x00084962,lp
ram:00084cb0  mov r10,r27
ram:00084cb2  mov r28,r11
ram:00084cb4  sxh r11
ram:00084cb6  mulhi 0xc,r11,r10
ram:00084cba  mov 0x10b4e38,r16
ram:00084cc0  mov r10,r17
ram:00084cc2  add r16,r17
ram:00084cc4  mov r17,r7
ram:00084cc6  movea 0x8,sp,r6
ram:00084cca  jarl 0x00084962,lp
ram:00084cce  mov r10,r11
ram:00084cd0  ld.w 0x4[r29],r10
ram:00084cd4  cmp r0,r10
ram:00084cd6  bne 0x00084ce8
ram:00084cd8  mov 0xd3678,r6
ram:00084cde  movea 0x14b,r0,r7
ram:00084ce2  jarl 0x0002e340,lp
ram:00084ce6  br 0x00084d7e
ram:00084ce8  LAB_ram_00084ce8: mov r10,r6
ram:00084cea  ld.w 0x18[r29],r7
ram:00084cee  mov r27,r15
ram:00084cf0  mov r15,r9
ram:00084cf2  movea 0x8,sp,r14
ram:00084cf6  st.w r14,0x0[sp]
ram:00084cfa  mov r11,r13
ram:00084cfc  st.w r13,0x4[sp]
ram:00084d00  movea 0x18,sp,r8
ram:00084d04  jarl 0x000857f8,lp
ram:00084d08  ld.w 0x4[r29],r12
ram:00084d0c  cmp r0,r12
ram:00084d0e  bne 0x00084d20
ram:00084d10  mov 0xd3678,r6
ram:00084d16  movea 0x14e,r0,r7
ram:00084d1a  jarl 0x0002e340,lp
ram:00084d1e  br 0x00084d7e
ram:00084d20  LAB_ram_00084d20: jarl 0x0009cb10,lp
ram:00084d24  mov r10,r6
ram:00084d26  jarl 0x0009cbe4,lp
ram:00084d2a  cmp r0,r10
ram:00084d2c  bne 0x00084d54
ram:00084d2e  ld.w 0x4[r29],r12
ram:00084d32  mov 0xd36f0,r10
ram:00084d38  addi -0x8,r10,r11
ram:00084d3c  ld.bu 0x0[r29],r15
ram:00084d40  mov r15,r16
ram:00084d42  shl 0x3,r16
ram:00084d44  mov r16,r17
ram:00084d46  mov r17,r14
ram:00084d48  add r11,r14
ram:00084d4a  ld.bu 0x4[r14],r10
ram:00084d4e  st.b r10,0x3e4[r12]
ram:00084d52  br 0x00084d7e
ram:00084d54  LAB_ram_00084d54: mov 0xa,r10
ram:00084d56  ld.w 0x4[r29],r9
ram:00084d5a  mov 0xd36f0,r12
ram:00084d60  addi -0x8,r12,r13
ram:00084d64  ld.bu 0x0[r29],r11
ram:00084d68  mov r10,r17
ram:00084d6a  add r11,r17
ram:00084d6c  mov r17,r15
ram:00084d6e  shl 0x3,r15
ram:00084d70  mov r15,r16
ram:00084d72  mov r16,r14
ram:00084d74  add r13,r14
ram:00084d76  ld.bu 0x4[r14],r10
ram:00084d7a  st.b r10,0x3e4[r9]
ram:00084d7e  LAB_ram_00084d7e: ld.w 0x34[sp],lp
ram:00084d82  ld.w 0x28[sp],r29
ram:00084d86  ld.w 0x2c[sp],r28
ram:00084d8a  ld.w 0x30[sp],r27
ram:00084d8e  addi 0x38,sp,sp
ram:00084d92  jmp [lp]
*/

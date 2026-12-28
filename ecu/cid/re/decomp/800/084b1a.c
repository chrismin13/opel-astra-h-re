// CCcMessageTyre_PreparePopup @ ram:00084b1a  (264 bytes)

/* Writes the pressure; US and UK units use the psi texts (display number + 11 or + 10) */

void CCcMessageTyre_PreparePopup(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [16];
  
  uVar1 = CCcMessage_PressureText(auStack_18,*(short *)(param_1 + 0x18) * 0xc + 0x10b4e38);
  if (*(int *)(param_1 + 4) == 0) {
    log_critical("assert failed line %d ",0x11a);
  }
  else {
    CCcPopupTyre_SetPressure(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),auStack_18,uVar1)
    ;
    if (*(int *)(param_1 + 4) == 0) {
      log_critical("assert failed line %d ",0x11d);
    }
    else {
      uVar1 = SettingsDB_Instance();
      iVar2 = SettingsDB_GetUnits(uVar1);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d36ec + (uint)*param_1 * 2);
      }
      else {
        iVar2 = 0;
        if ((*param_1 < 0x24) || (0x27 < *param_1)) {
          if ((0x28 < *param_1) && (*param_1 < 0x2d)) {
            iVar2 = 10;
          }
        }
        else {
          iVar2 = 0xb;
        }
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)
              (&PTR_CCcMessageAxle_PreparePopup_ram_000d36ec + (iVar2 + (uint)*param_1) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084b1a  addi -0x18,sp,sp
ram:00084b1e  st.w lp,0x14[sp]
ram:00084b22  st.w r29,0x10[sp]
ram:00084b26  mov r6,r29
ram:00084b28  ld.h 0x18[r29],r17
ram:00084b2c  mulhi 0xc,r17,r16
ram:00084b30  mov 0x10b4e38,r14
ram:00084b36  mov r16,r15
ram:00084b38  add r14,r15
ram:00084b3a  mov r15,r7
ram:00084b3c  movea 0x0,sp,r6
ram:00084b40  jarl 0x00084962,lp
ram:00084b44  mov r10,r11
ram:00084b46  ld.w 0x4[r29],r10
ram:00084b4a  cmp r0,r10
ram:00084b4c  bne 0x00084b5e
ram:00084b4e  mov 0xd3660,r6
ram:00084b54  movea 0x11a,r0,r7
ram:00084b58  jarl 0x0002e340,lp
ram:00084b5c  br 0x00084c14
ram:00084b5e  LAB_ram_00084b5e: mov r10,r6
ram:00084b60  ld.w 0x18[r29],r7
ram:00084b64  mov r11,r13
ram:00084b66  mov r13,r9
ram:00084b68  movea 0x0,sp,r8
ram:00084b6c  jarl 0x00085658,lp
ram:00084b70  ld.w 0x4[r29],r12
ram:00084b74  cmp r0,r12
ram:00084b76  bne 0x00084b88
ram:00084b78  mov 0xd3660,r6
ram:00084b7e  movea 0x11d,r0,r7
ram:00084b82  jarl 0x0002e340,lp
ram:00084b86  br 0x00084c14
ram:00084b88  LAB_ram_00084b88: jarl 0x0009cb10,lp
ram:00084b8c  mov r10,r6
ram:00084b8e  jarl 0x0009cbe4,lp
ram:00084b92  cmp r0,r10
ram:00084b94  bne 0x00084bbc
ram:00084b96  ld.w 0x4[r29],r12
ram:00084b9a  mov 0xd36f0,r10
ram:00084ba0  addi -0x8,r10,r11
ram:00084ba4  ld.bu 0x0[r29],r15
ram:00084ba8  mov r15,r16
ram:00084baa  shl 0x3,r16
ram:00084bac  mov r16,r17
ram:00084bae  mov r17,r14
ram:00084bb0  add r11,r14
ram:00084bb2  ld.bu 0x4[r14],r10
ram:00084bb6  st.b r10,0x3e4[r12]
ram:00084bba  br 0x00084c14
ram:00084bbc  LAB_ram_00084bbc: mov 0x0,r14
ram:00084bbe  ld.bu 0x0[r29],r13
ram:00084bc2  addi -0x24,r13,r0
ram:00084bc6  bnc 0x00084bd6
ram:00084bc8  ld.bu 0x0[r29],r12
ram:00084bcc  addi -0x28,r12,r0
ram:00084bd0  bc 0x00084bd6
ram:00084bd2  mov 0xb,r14
ram:00084bd4  br 0x00084bec
ram:00084bd6  LAB_ram_00084bd6: ld.bu 0x0[r29],r11
ram:00084bda  addi -0x29,r11,r0
ram:00084bde  bnc 0x00084bec
ram:00084be0  ld.bu 0x0[r29],r10
ram:00084be4  addi -0x2d,r10,r0
ram:00084be8  bc 0x00084bec
ram:00084bea  mov 0xa,r14
ram:00084bec  LAB_ram_00084bec: ld.w 0x4[r29],r9
ram:00084bf0  mov 0xd36f0,r16
ram:00084bf6  addi -0x8,r16,r17
ram:00084bfa  ld.bu 0x0[r29],r15
ram:00084bfe  mov r14,r13
ram:00084c00  add r15,r13
ram:00084c02  mov r13,r11
ram:00084c04  shl 0x3,r11
ram:00084c06  mov r11,r12
ram:00084c08  mov r12,r10
ram:00084c0a  add r17,r10
ram:00084c0c  ld.bu 0x4[r10],r10
ram:00084c10  st.b r10,0x3e4[r9]
ram:00084c14  LAB_ram_00084c14: ld.w 0x14[sp],lp
ram:00084c18  ld.w 0x10[sp],r29
ram:00084c1c  addi 0x18,sp,sp
ram:00084c20  jmp [lp]
*/

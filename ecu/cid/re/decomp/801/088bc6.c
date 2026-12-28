// CFuCC_Execute @ ram:00088bc6  (188 bytes)

/* Ignition, monitors, message choice, screen, tyre data */

void CFuCC_Execute(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  CFuCC_OnIgnitionChange(param_1);
  if (*(int *)(param_1 + 0x1064) == 0) {
    uVar2 = 1;
    if (*(char *)(param_1 + 0xa08) != '\0') {
      *(undefined1 *)(param_1 + 0x1060) = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  CFuCC_RunMonitors(param_1,uVar2);
  if (*(char *)(param_1 + 0x5ad) != '\0') {
    CFuCC_AfterIgnition60s(param_1);
    CFuCC_UpdateDisplay(param_1,uVar2);
    if (*(int *)(param_1 + 0xa00) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0x14);
      (**(code **)(iVar1 + 0x1c))
                ((int)*(short *)(iVar1 + 0x18) + *(int *)(*(int *)(param_1 + 0xa00) + 8));
      iVar1 = CFuBase_IsShown(param_1,1);
      if (iVar1 != 0) {
        CFuBase_UpdatePopup(param_1);
      }
    }
  }
  if (*(char *)(param_1 + 0x5ae) != '\0') {
    CFuCC_PublishTyreData(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00088bc6  add -0xc,sp
ram:00088bc8  st.w lp,0x8[sp]
ram:00088bcc  st.w r28,0x4[sp]
ram:00088bd0  st.w r29,0x0[sp]
ram:00088bd4  mov r6,r29
ram:00088bd6  mov 0x0,r28
ram:00088bd8  mov r29,r6
ram:00088bda  jarl 0x0008994c,lp
ram:00088bde  ld.w 0x1064[r29],r17
ram:00088be2  cmp r0,r17
ram:00088be4  bne 0x00088bf8
ram:00088be6  mov 0x1,r28
ram:00088be8  ld.bu 0xa08[r29],r16
ram:00088bec  cmp r0,r16
ram:00088bee  be 0x00088bfa
ram:00088bf0  mov 0x1,r15
ram:00088bf2  st.b r15,0x1060[r29]
ram:00088bf6  br 0x00088bfa
ram:00088bf8  LAB_ram_00088bf8: mov 0x0,r28
ram:00088bfa  LAB_ram_00088bfa: mov r29,r6
ram:00088bfc  mov r28,r14
ram:00088bfe  mov r14,r7
ram:00088c00  jarl 0x00089a2a,lp
ram:00088c04  ld.bu 0x5ad[r29],r13
ram:00088c08  cmp r0,r13
ram:00088c0a  be 0x00088c64
ram:00088c0c  mov r29,r6
ram:00088c0e  jarl 0x000899a2,lp
ram:00088c12  mov r29,r6
ram:00088c14  mov r28,r12
ram:00088c16  mov r12,r7
ram:00088c18  jarl 0x0008a042,lp
ram:00088c1c  ld.w 0xa00[r29],r11
ram:00088c20  cmp r0,r11
ram:00088c22  be 0x00088c64
ram:00088c24  ld.w 0xa00[r29],r10
ram:00088c28  ld.w 0x8[r10],r17
ram:00088c2c  ld.w 0x14[r17],r10
ram:00088c30  addi 0x18,r10,r10
ram:00088c34  ld.w 0xa00[r29],r16
ram:00088c38  ld.h 0x0[r10],r14
ram:00088c3c  ld.w 0x8[r16],r13
ram:00088c40  mov r14,r15
ram:00088c42  add r13,r15
ram:00088c44  mov r15,r6
ram:00088c46  ld.w 0x4[r10],r12
ram:00088c4a  mov 0x88c52,lp
ram:00088c50  jmp [r12]
ram:00088c52  mov r29,r6
ram:00088c54  mov 0x1,r7
ram:00088c56  jarl 0x00090166,lp
ram:00088c5a  cmp r0,r10
ram:00088c5c  be 0x00088c64
ram:00088c5e  mov r29,r6
ram:00088c60  jarl 0x0008f26e,lp
ram:00088c64  LAB_ram_00088c64: ld.bu 0x5ae[r29],r11
ram:00088c68  cmp r0,r11
ram:00088c6a  be 0x00088c72
ram:00088c6c  mov r29,r6
ram:00088c6e  jarl 0x0008a298,lp
ram:00088c72  LAB_ram_00088c72: ld.w 0x8[sp],lp
ram:00088c76  ld.w 0x0[sp],r29
ram:00088c7a  ld.w 0x4[sp],r28
ram:00088c7e  add 0xc,sp
ram:00088c80  jmp [lp]
*/

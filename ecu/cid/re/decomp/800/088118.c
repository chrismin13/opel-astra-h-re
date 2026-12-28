// CFuCC_Execute @ ram:00088118  (188 bytes)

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
ram:00088118  add -0xc,sp
ram:0008811a  st.w lp,0x8[sp]
ram:0008811e  st.w r28,0x4[sp]
ram:00088122  st.w r29,0x0[sp]
ram:00088126  mov r6,r29
ram:00088128  mov 0x0,r28
ram:0008812a  mov r29,r6
ram:0008812c  jarl 0x00088e9e,lp
ram:00088130  ld.w 0x1064[r29],r17
ram:00088134  cmp r0,r17
ram:00088136  bne 0x0008814a
ram:00088138  mov 0x1,r28
ram:0008813a  ld.bu 0xa08[r29],r16
ram:0008813e  cmp r0,r16
ram:00088140  be 0x0008814c
ram:00088142  mov 0x1,r15
ram:00088144  st.b r15,0x1060[r29]
ram:00088148  br 0x0008814c
ram:0008814a  LAB_ram_0008814a: mov 0x0,r28
ram:0008814c  LAB_ram_0008814c: mov r29,r6
ram:0008814e  mov r28,r14
ram:00088150  mov r14,r7
ram:00088152  jarl 0x00088f7c,lp
ram:00088156  ld.bu 0x5ad[r29],r13
ram:0008815a  cmp r0,r13
ram:0008815c  be 0x000881b6
ram:0008815e  mov r29,r6
ram:00088160  jarl 0x00088ef4,lp
ram:00088164  mov r29,r6
ram:00088166  mov r28,r12
ram:00088168  mov r12,r7
ram:0008816a  jarl 0x00089594,lp
ram:0008816e  ld.w 0xa00[r29],r11
ram:00088172  cmp r0,r11
ram:00088174  be 0x000881b6
ram:00088176  ld.w 0xa00[r29],r10
ram:0008817a  ld.w 0x8[r10],r17
ram:0008817e  ld.w 0x14[r17],r10
ram:00088182  addi 0x18,r10,r10
ram:00088186  ld.w 0xa00[r29],r16
ram:0008818a  ld.h 0x0[r10],r14
ram:0008818e  ld.w 0x8[r16],r13
ram:00088192  mov r14,r15
ram:00088194  add r13,r15
ram:00088196  mov r15,r6
ram:00088198  ld.w 0x4[r10],r12
ram:0008819c  mov 0x881a4,lp
ram:000881a2  jmp [r12]
ram:000881a4  mov r29,r6
ram:000881a6  mov 0x1,r7
ram:000881a8  jarl 0x0008f6b8,lp
ram:000881ac  cmp r0,r10
ram:000881ae  be 0x000881b6
ram:000881b0  mov r29,r6
ram:000881b2  jarl 0x0008e7c0,lp
ram:000881b6  LAB_ram_000881b6: ld.bu 0x5ae[r29],r11
ram:000881ba  cmp r0,r11
ram:000881bc  be 0x000881c4
ram:000881be  mov r29,r6
ram:000881c0  jarl 0x000897ea,lp
ram:000881c4  LAB_ram_000881c4: ld.w 0x8[sp],lp
ram:000881c8  ld.w 0x0[sp],r29
ram:000881cc  ld.w 0x4[sp],r28
ram:000881d0  add 0xc,sp
ram:000881d2  jmp [lp]
*/

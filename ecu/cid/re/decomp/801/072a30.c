// FuBC_ShowScreen @ ram:00072a30  (192 bytes)

/* Builds and sends a screen if FuBC owns the display */

void FuBC_ShowScreen(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_IsShown(param_1,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x52) == '\0') {
      CWodMenu_SetAttribute(param_2[2],0x100);
      CWodScreen_SetOpenEntry(param_2,0);
    }
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    if (((*(char *)(param_1 + 0x52) == '\0') && (param_2 == (int *)(param_1 + 0x1e38))) &&
       (iVar1 = CWodMenu_GetOpenEntry(param_2[2]), iVar1 == 0)) {
      CBcMainMenu_SelectFirst(*(undefined4 *)(param_1 + 0x1e40));
    }
    iVar1 = CFuBase_ShowScreen(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not build screen\n");
    }
    else {
      *(int **)(param_1 + 0x10a0) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00072a30  add -0xc,sp
ram:00072a32  st.w lp,0x8[sp]
ram:00072a36  st.w r28,0x4[sp]
ram:00072a3a  st.w r29,0x0[sp]
ram:00072a3e  mov r6,r28
ram:00072a40  mov r7,r29
ram:00072a42  mov r28,r6
ram:00072a44  mov 0x0,r7
ram:00072a46  jarl 0x00090166,lp
ram:00072a4a  cmp r0,r10
ram:00072a4c  be 0x00072ac4
ram:00072a4e  cmp r0,r29
ram:00072a50  be 0x00072ae0
ram:00072a52  ld.w 0x0[r29],r10
ram:00072a56  addi 0x18,r10,r10
ram:00072a5a  ld.h 0x0[r10],r16
ram:00072a5e  mov r16,r17
ram:00072a60  add r29,r17
ram:00072a62  mov r17,r6
ram:00072a64  ld.w 0x4[r10],r15
ram:00072a68  mov 0x72a70,lp
ram:00072a6e  jmp [r15]
ram:00072a70  ld.bu 0x52[r28],r14
ram:00072a74  cmp r0,r14
ram:00072a76  bne 0x00072a94
ram:00072a78  movea 0x1e38,r28,r13
ram:00072a7c  cmp r13,r29
ram:00072a7e  bne 0x00072a94
ram:00072a80  ld.w 0x8[r29],r6
ram:00072a84  jarl 0x0008d372,lp
ram:00072a88  cmp r0,r10
ram:00072a8a  bne 0x00072a94
ram:00072a8c  ld.w 0x1e40[r28],r6
ram:00072a90  jarl 0x000799fc,lp
ram:00072a94  LAB_ram_00072a94: mov r28,r6
ram:00072a96  mov r29,r7
ram:00072a98  mov 0x0,r8
ram:00072a9a  jarl 0x0008ef92,lp
ram:00072a9e  cmp r0,r10
ram:00072aa0  be 0x00072aa8
ram:00072aa2  st.w r29,0x10a0[r28]
ram:00072aa6  br 0x00072ae0
ram:00072aa8  LAB_ram_00072aa8: ld.w 0x5c[r28],r6
ram:00072aac  jarl 0x0002e140,lp
ram:00072ab0  mov r10,r6
ram:00072ab2  mov 0x1,r7
ram:00072ab4  jarl 0x0002e1d4,lp
ram:00072ab8  mov 0xd00d8,r6
ram:00072abe  jarl 0x0002e230,lp
ram:00072ac2  br 0x00072ae0
ram:00072ac4  LAB_ram_00072ac4: ld.bu 0x52[r28],r12
ram:00072ac8  cmp r0,r12
ram:00072aca  bne 0x00072ae0
ram:00072acc  ld.w 0x8[r29],r6
ram:00072ad0  movea 0x100,r0,r7
ram:00072ad4  jarl 0x0008cf7c,lp
ram:00072ad8  mov r29,r6
ram:00072ada  mov 0x0,r7
ram:00072adc  jarl 0x0008e6e8,lp
ram:00072ae0  LAB_ram_00072ae0: ld.w 0x8[sp],lp
ram:00072ae4  ld.w 0x0[sp],r29
ram:00072ae8  ld.w 0x4[sp],r28
ram:00072aec  add 0xc,sp
ram:00072aee  jmp [lp]
*/

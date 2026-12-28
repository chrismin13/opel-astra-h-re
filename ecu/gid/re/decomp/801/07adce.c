// FUN_ram_0007adce @ ram:0007adce  (98 bytes)

void FUN_ram_0007adce(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x110) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 100),
     iVar1 = (**(code **)(iVar1 + 0x3c))((int)*(short *)(iVar1 + 0x38) + *(int *)(param_1 + 0x110)),
     iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x114) = param_2;
    FUN_ram_0008bfea(param_1,*(undefined4 *)(param_1 + 0x114));
  }
  return;
}


/* ---- disassembly ----
ram:0007adce  add -0xc,sp
ram:0007add0  st.w lp,0x8[sp]
ram:0007add4  st.w r28,0x4[sp]
ram:0007add8  st.w r29,0x0[sp]
ram:0007addc  mov r6,r29
ram:0007adde  mov r7,r28
ram:0007ade0  ld.w 0x110[r29],r17
ram:0007ade4  cmp r0,r17
ram:0007ade6  be 0x0007ae20
ram:0007ade8  ld.w 0x110[r29],r16
ram:0007adec  ld.w 0x64[r16],r10
ram:0007adf0  addi 0x38,r10,r10
ram:0007adf4  ld.h 0x0[r10],r14
ram:0007adf8  ld.w 0x110[r29],r13
ram:0007adfc  mov r14,r15
ram:0007adfe  add r13,r15
ram:0007ae00  mov r15,r6
ram:0007ae02  ld.w 0x4[r10],r12
ram:0007ae06  mov 0x7ae0e,lp
ram:0007ae0c  jmp [r12]
ram:0007ae0e  cmp r0,r10
ram:0007ae10  bne 0x0007ae20
ram:0007ae12  st.w r28,0x114[r29]
ram:0007ae16  mov r29,r6
ram:0007ae18  ld.w 0x114[r29],r7
ram:0007ae1c  jarl 0x0008bfea,lp
ram:0007ae20  LAB_ram_0007ae20: ld.w 0x8[sp],lp
ram:0007ae24  ld.w 0x0[sp],r29
ram:0007ae28  ld.w 0x4[sp],r28
ram:0007ae2c  add 0xc,sp
ram:0007ae2e  jmp [lp]
*/

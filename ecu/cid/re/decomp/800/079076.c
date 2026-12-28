// CBcFunctionNameItem_SetText @ ram:00079076  (98 bytes)

/* Sets the name when the function is not disabled */

void CBcFunctionNameItem_SetText(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x110) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 100),
     iVar1 = (**(code **)(iVar1 + 0x3c))((int)*(short *)(iVar1 + 0x38) + *(int *)(param_1 + 0x110)),
     iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x114) = param_2;
    CWodTextItem_SetTextZ(param_1,*(undefined4 *)(param_1 + 0x114));
  }
  return;
}


/* ---- disassembly ----
ram:00079076  add -0xc,sp
ram:00079078  st.w lp,0x8[sp]
ram:0007907c  st.w r28,0x4[sp]
ram:00079080  st.w r29,0x0[sp]
ram:00079084  mov r6,r29
ram:00079086  mov r7,r28
ram:00079088  ld.w 0x110[r29],r17
ram:0007908c  cmp r0,r17
ram:0007908e  be 0x000790c8
ram:00079090  ld.w 0x110[r29],r16
ram:00079094  ld.w 0x64[r16],r10
ram:00079098  addi 0x38,r10,r10
ram:0007909c  ld.h 0x0[r10],r14
ram:000790a0  ld.w 0x110[r29],r13
ram:000790a4  mov r14,r15
ram:000790a6  add r13,r15
ram:000790a8  mov r15,r6
ram:000790aa  ld.w 0x4[r10],r12
ram:000790ae  mov 0x790b6,lp
ram:000790b4  jmp [r12]
ram:000790b6  cmp r0,r10
ram:000790b8  bne 0x000790c8
ram:000790ba  st.w r28,0x114[r29]
ram:000790be  mov r29,r6
ram:000790c0  ld.w 0x114[r29],r7
ram:000790c4  jarl 0x00089d30,lp
ram:000790c8  LAB_ram_000790c8: ld.w 0x8[sp],lp
ram:000790cc  ld.w 0x0[sp],r29
ram:000790d0  ld.w 0x4[sp],r28
ram:000790d4  add 0xc,sp
ram:000790d6  jmp [lp]
*/

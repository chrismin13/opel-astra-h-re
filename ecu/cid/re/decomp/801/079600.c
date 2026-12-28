// CBcFunctionNameItem_SetText @ ram:00079600  (98 bytes)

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
ram:00079600  add -0xc,sp
ram:00079602  st.w lp,0x8[sp]
ram:00079606  st.w r28,0x4[sp]
ram:0007960a  st.w r29,0x0[sp]
ram:0007960e  mov r6,r29
ram:00079610  mov r7,r28
ram:00079612  ld.w 0x110[r29],r17
ram:00079616  cmp r0,r17
ram:00079618  be 0x00079652
ram:0007961a  ld.w 0x110[r29],r16
ram:0007961e  ld.w 0x64[r16],r10
ram:00079622  addi 0x38,r10,r10
ram:00079626  ld.h 0x0[r10],r14
ram:0007962a  ld.w 0x110[r29],r13
ram:0007962e  mov r14,r15
ram:00079630  add r13,r15
ram:00079632  mov r15,r6
ram:00079634  ld.w 0x4[r10],r12
ram:00079638  mov 0x79640,lp
ram:0007963e  jmp [r12]
ram:00079640  cmp r0,r10
ram:00079642  bne 0x00079652
ram:00079644  st.w r28,0x114[r29]
ram:00079648  mov r29,r6
ram:0007964a  ld.w 0x114[r29],r7
ram:0007964e  jarl 0x0008a7de,lp
ram:00079652  LAB_ram_00079652: ld.w 0x8[sp],lp
ram:00079656  ld.w 0x0[sp],r29
ram:0007965a  ld.w 0x4[sp],r28
ram:0007965e  add 0xc,sp
ram:00079660  jmp [lp]
*/

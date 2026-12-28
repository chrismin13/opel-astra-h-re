// FUN_ram_000b8748 @ ram:000b8748  (102 bytes)

void FUN_ram_000b8748(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  
  do {
    (**(code **)(*(int *)(param_1 + 8) + 4))(param_1,param_2,param_3,param_4);
    bVar1 = param_5 != 1;
    param_5 = param_5 + -1;
    param_3 = param_3 + 1;
  } while (bVar1);
  return;
}


/* ---- disassembly ----
ram:000b8748  addi -0x18,sp,sp
ram:000b874c  st.w lp,0x14[sp]
ram:000b8750  st.w r27,0x8[sp]
ram:000b8754  mov r6,r27
ram:000b8756  st.w r26,0xc[sp]
ram:000b875a  mov r7,r26
ram:000b875c  st.w r29,0x0[sp]
ram:000b8760  mov r8,r29
ram:000b8762  st.w r25,0x10[sp]
ram:000b8766  mov r9,r25
ram:000b8768  st.w r28,0x4[sp]
ram:000b876c  ld.w 0x18[sp],r28
ram:000b8770  LAB_ram_000b8770: mov r27,r6
ram:000b8772  ld.w 0x8[r27],r17
ram:000b8776  mov r26,r7
ram:000b8778  mov r29,r8
ram:000b877a  add 0x1,r29
ram:000b877c  ld.w 0x4[r17],r17
ram:000b8780  mov r25,r9
ram:000b8782  movhi 0xc,r0,lp
ram:000b8786  movea -0x7874,lp,lp
ram:000b878a  jmp [r17]
ram:000b878c  add -0x1,r28
ram:000b878e  bne 0x000b8770
ram:000b8790  ld.w 0x10[sp],r25
ram:000b8794  ld.w 0xc[sp],r26
ram:000b8798  ld.w 0x8[sp],r27
ram:000b879c  ld.w 0x4[sp],r28
ram:000b87a0  ld.w 0x0[sp],r29
ram:000b87a4  ld.w 0x14[sp],lp
ram:000b87a8  addi 0x18,sp,sp
ram:000b87ac  jmp [lp]
*/

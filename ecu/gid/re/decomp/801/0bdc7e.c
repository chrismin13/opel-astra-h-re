// FUN_ram_000bdc7e @ ram:000bdc7e  (98 bytes)

void FUN_ram_000bdc7e(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    iVar1 = 1;
  }
  local_11 = 0;
  iVar1 = FUN_ram_000bdab8(param_2,&local_11,(int)&local_11 - iVar1);
  if (param_3 != 0) {
    *(char *)(iVar1 + -1) = (char)param_3;
    iVar1 = iVar1 + -1;
  }
  FUN_ram_000bdb04(param_1,iVar1);
  return;
}


/* ---- disassembly ----
ram:000bdc7e  addi -0x74,sp,sp
ram:000bdc82  st.w lp,0x70[sp]
ram:000bdc86  st.w r28,0x6c[sp]
ram:000bdc8a  st.w r27,0x68[sp]
ram:000bdc8e  st.w r29,0x64[sp]
ram:000bdc92  mov r6,r29
ram:000bdc94  ld.w 0x4[r29],r9
ram:000bdc98  addi 0x6c,sp,r28
ram:000bdc9c  mov r8,r27
ram:000bdc9e  addi 0x63,sp,r8
ram:000bdca2  cmp r0,r9
ram:000bdca4  bge 0x000bdca8
ram:000bdca6  mov 0x1,r9
ram:000bdca8  LAB_ram_000bdca8: st.b r0,0x0[r8]
ram:000bdcac  mov r7,r6
ram:000bdcae  mov r8,r7
ram:000bdcb0  sub r9,r8
ram:000bdcb2  jarl 0x000bdab8,lp
ram:000bdcb6  mov r10,r8
ram:000bdcb8  cmp r0,r27
ram:000bdcba  be 0x000bdcc2
ram:000bdcbc  st.b r27,-0x1[r8]
ram:000bdcc0  add -0x1,r8
ram:000bdcc2  LAB_ram_000bdcc2: mov r29,r6
ram:000bdcc4  mov r8,r7
ram:000bdcc6  jarl 0x000bdb04,lp
ram:000bdcca  ld.w 0x68[sp],r27
ram:000bdcce  ld.w 0x64[sp],r29
ram:000bdcd2  ld.w 0x70[sp],lp
ram:000bdcd6  ld.w 0x6c[sp],r28
ram:000bdcda  addi 0x74,sp,sp
ram:000bdcde  jmp [lp]
*/

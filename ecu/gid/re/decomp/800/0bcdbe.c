// FUN_ram_000bcdbe @ ram:000bcdbe  (98 bytes)

void FUN_ram_000bcdbe(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    iVar1 = 1;
  }
  local_11 = 0;
  iVar1 = FUN_ram_000bcbf8(param_2,&local_11,(int)&local_11 - iVar1);
  if (param_3 != 0) {
    *(char *)(iVar1 + -1) = (char)param_3;
    iVar1 = iVar1 + -1;
  }
  FUN_ram_000bcc44(param_1,iVar1);
  return;
}


/* ---- disassembly ----
ram:000bcdbe  addi -0x74,sp,sp
ram:000bcdc2  st.w lp,0x70[sp]
ram:000bcdc6  st.w r28,0x6c[sp]
ram:000bcdca  st.w r27,0x68[sp]
ram:000bcdce  st.w r29,0x64[sp]
ram:000bcdd2  mov r6,r29
ram:000bcdd4  ld.w 0x4[r29],r9
ram:000bcdd8  addi 0x6c,sp,r28
ram:000bcddc  mov r8,r27
ram:000bcdde  addi 0x63,sp,r8
ram:000bcde2  cmp r0,r9
ram:000bcde4  bge 0x000bcde8
ram:000bcde6  mov 0x1,r9
ram:000bcde8  LAB_ram_000bcde8: st.b r0,0x0[r8]
ram:000bcdec  mov r7,r6
ram:000bcdee  mov r8,r7
ram:000bcdf0  sub r9,r8
ram:000bcdf2  jarl 0x000bcbf8,lp
ram:000bcdf6  mov r10,r8
ram:000bcdf8  cmp r0,r27
ram:000bcdfa  be 0x000bce02
ram:000bcdfc  st.b r27,-0x1[r8]
ram:000bce00  add -0x1,r8
ram:000bce02  LAB_ram_000bce02: mov r29,r6
ram:000bce04  mov r8,r7
ram:000bce06  jarl 0x000bcc44,lp
ram:000bce0a  ld.w 0x68[sp],r27
ram:000bce0e  ld.w 0x64[sp],r29
ram:000bce12  ld.w 0x70[sp],lp
ram:000bce16  ld.w 0x6c[sp],r28
ram:000bce1a  addi 0x74,sp,sp
ram:000bce1e  jmp [lp]
*/

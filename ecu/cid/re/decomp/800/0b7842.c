// fmt_signed @ ram:000b7842  (98 bytes)

/* Decimal with sign */

void fmt_signed(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    iVar1 = 1;
  }
  local_11 = 0;
  iVar1 = fmt_decimal(param_2,&local_11,(int)&local_11 - iVar1);
  if (param_3 != 0) {
    *(char *)(iVar1 + -1) = (char)param_3;
    iVar1 = iVar1 + -1;
  }
  fmt_pad(param_1,iVar1);
  return;
}


/* ---- disassembly ----
ram:000b7842  addi -0x74,sp,sp
ram:000b7846  st.w lp,0x70[sp]
ram:000b784a  st.w r28,0x6c[sp]
ram:000b784e  st.w r27,0x68[sp]
ram:000b7852  st.w r29,0x64[sp]
ram:000b7856  mov r6,r29
ram:000b7858  ld.w 0x4[r29],r9
ram:000b785c  addi 0x6c,sp,r28
ram:000b7860  mov r8,r27
ram:000b7862  addi 0x63,sp,r8
ram:000b7866  cmp r0,r9
ram:000b7868  bge 0x000b786c
ram:000b786a  mov 0x1,r9
ram:000b786c  LAB_ram_000b786c: st.b r0,0x0[r8]
ram:000b7870  mov r7,r6
ram:000b7872  mov r8,r7
ram:000b7874  sub r9,r8
ram:000b7876  jarl 0x000b767c,lp
ram:000b787a  mov r10,r8
ram:000b787c  cmp r0,r27
ram:000b787e  be 0x000b7886
ram:000b7880  st.b r27,-0x1[r8]
ram:000b7884  add -0x1,r8
ram:000b7886  LAB_ram_000b7886: mov r29,r6
ram:000b7888  mov r8,r7
ram:000b788a  jarl 0x000b76c8,lp
ram:000b788e  ld.w 0x68[sp],r27
ram:000b7892  ld.w 0x64[sp],r29
ram:000b7896  ld.w 0x70[sp],lp
ram:000b789a  ld.w 0x6c[sp],r28
ram:000b789e  addi 0x74,sp,sp
ram:000b78a2  jmp [lp]
*/

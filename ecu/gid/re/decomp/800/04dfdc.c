// FUN_ram_0004dfdc @ ram:0004dfdc  (74 bytes)

int FUN_ram_0004dfdc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d71a();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dfdc  add -0xc,sp
ram:0004dfde  st.w lp,0x8[sp]
ram:0004dfe2  st.w r28,0x4[sp]
ram:0004dfe6  st.w r29,0x0[sp]
ram:0004dfea  mov r7,r28
ram:0004dfec  jarl 0x0004d71a,lp
ram:0004dff0  mov r10,r29
ram:0004dff2  cmp r0,r29
ram:0004dff4  be 0x0004e014
ram:0004dff6  ld.w 0x2c[r29],r10
ram:0004dffa  st.w r28,0x78[r29]
ram:0004dffe  ld.h 0xf8[r10],r16
ram:0004e002  ld.w 0xfc[r10],r15
ram:0004e006  mov r28,r7
ram:0004e008  mov 0x4e014,lp
ram:0004e00e  mov r16,r6
ram:0004e010  add r29,r6
ram:0004e012  jmp [r15]
ram:0004e014  LAB_ram_0004e014: mov r29,r10
ram:0004e016  ld.w 0x4[sp],r28
ram:0004e01a  ld.w 0x0[sp],r29
ram:0004e01e  ld.w 0x8[sp],lp
ram:0004e022  add 0xc,sp
ram:0004e024  jmp [lp]
*/

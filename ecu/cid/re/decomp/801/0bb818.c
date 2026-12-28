// umod_32 @ ram:000bb818  (66 bytes)

/* Compiler helper */

int umod_32(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = udiv_32(param_2,param_1);
  iVar2 = mul_32(param_1,uVar1);
  return param_2 - iVar2;
}


/* ---- disassembly ----
ram:000bb818  add -0x10,sp
ram:000bb81a  st.w lp,0xc[sp]
ram:000bb81e  st.w r28,0x8[sp]
ram:000bb822  addi 0x8,sp,r28
ram:000bb826  st.w r29,0x0[sp]
ram:000bb82a  mov r6,r29
ram:000bb82c  st.w r27,0x4[sp]
ram:000bb830  mov r7,r27
ram:000bb832  mov r27,r6
ram:000bb834  mov r29,r7
ram:000bb836  jarl 0x000bb8b6,lp
ram:000bb83a  mov r29,r6
ram:000bb83c  mov r10,r7
ram:000bb83e  jarl 0x000bb7da,lp
ram:000bb842  subr r27,r10
ram:000bb844  ld.w 0x4[sp],r27
ram:000bb848  ld.w 0x0[sp],r29
ram:000bb84c  ld.w 0x8[sp],r28
ram:000bb850  ld.w 0xc[sp],lp
ram:000bb854  addi 0x10,sp,sp
ram:000bb858  jmp [lp]
*/

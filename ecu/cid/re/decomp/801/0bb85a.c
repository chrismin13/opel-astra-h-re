// smod_32 @ ram:000bb85a  (66 bytes)

/* Compiler helper */

int smod_32(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sdiv_32(param_2,param_1);
  iVar2 = mul_32(param_1,uVar1);
  return param_2 - iVar2;
}


/* ---- disassembly ----
ram:000bb85a  add -0x10,sp
ram:000bb85c  st.w lp,0xc[sp]
ram:000bb860  st.w r28,0x8[sp]
ram:000bb864  addi 0x8,sp,r28
ram:000bb868  st.w r29,0x0[sp]
ram:000bb86c  mov r6,r29
ram:000bb86e  st.w r27,0x4[sp]
ram:000bb872  mov r7,r27
ram:000bb874  mov r27,r6
ram:000bb876  mov r29,r7
ram:000bb878  jarl 0x000bb9e8,lp
ram:000bb87c  mov r29,r6
ram:000bb87e  mov r10,r7
ram:000bb880  jarl 0x000bb7da,lp
ram:000bb884  subr r27,r10
ram:000bb886  ld.w 0x4[sp],r27
ram:000bb88a  ld.w 0x0[sp],r29
ram:000bb88e  ld.w 0x8[sp],r28
ram:000bb892  ld.w 0xc[sp],lp
ram:000bb896  addi 0x10,sp,sp
ram:000bb89a  jmp [lp]
*/

// umod_32 @ ram:000ba968  (66 bytes)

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
ram:000ba968  add -0x10,sp
ram:000ba96a  st.w lp,0xc[sp]
ram:000ba96e  st.w r28,0x8[sp]
ram:000ba972  addi 0x8,sp,r28
ram:000ba976  st.w r29,0x0[sp]
ram:000ba97a  mov r6,r29
ram:000ba97c  st.w r27,0x4[sp]
ram:000ba980  mov r7,r27
ram:000ba982  mov r27,r6
ram:000ba984  mov r29,r7
ram:000ba986  jarl 0x000baa06,lp
ram:000ba98a  mov r29,r6
ram:000ba98c  mov r10,r7
ram:000ba98e  jarl 0x000ba92a,lp
ram:000ba992  subr r27,r10
ram:000ba994  ld.w 0x4[sp],r27
ram:000ba998  ld.w 0x0[sp],r29
ram:000ba99c  ld.w 0x8[sp],r28
ram:000ba9a0  ld.w 0xc[sp],lp
ram:000ba9a4  addi 0x10,sp,sp
ram:000ba9a8  jmp [lp]
*/

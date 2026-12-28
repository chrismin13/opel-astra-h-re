// smod_32 @ ram:000ba9aa  (66 bytes)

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
ram:000ba9aa  add -0x10,sp
ram:000ba9ac  st.w lp,0xc[sp]
ram:000ba9b0  st.w r28,0x8[sp]
ram:000ba9b4  addi 0x8,sp,r28
ram:000ba9b8  st.w r29,0x0[sp]
ram:000ba9bc  mov r6,r29
ram:000ba9be  st.w r27,0x4[sp]
ram:000ba9c2  mov r7,r27
ram:000ba9c4  mov r27,r6
ram:000ba9c6  mov r29,r7
ram:000ba9c8  jarl 0x000bab38,lp
ram:000ba9cc  mov r29,r6
ram:000ba9ce  mov r10,r7
ram:000ba9d0  jarl 0x000ba92a,lp
ram:000ba9d4  subr r27,r10
ram:000ba9d6  ld.w 0x4[sp],r27
ram:000ba9da  ld.w 0x0[sp],r29
ram:000ba9de  ld.w 0x8[sp],r28
ram:000ba9e2  ld.w 0xc[sp],lp
ram:000ba9e6  addi 0x10,sp,sp
ram:000ba9ea  jmp [lp]
*/

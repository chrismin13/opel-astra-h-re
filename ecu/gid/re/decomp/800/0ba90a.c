// FUN_ram_000ba90a @ ram:000ba90a  (36 bytes)

void FUN_ram_000ba90a(short *param_1)

{
  FUN_ram_000ba8fe((int)*param_1);
  *param_1 = 0;
  return;
}


/* ---- disassembly ----
ram:000ba90a  add -0x8,sp
ram:000ba90c  st.w lp,0x4[sp]
ram:000ba910  st.w r29,0x0[sp]
ram:000ba914  mov r6,r29
ram:000ba916  ld.h 0x0[r29],r6
ram:000ba91a  jarl 0x000ba8fe,lp
ram:000ba91e  st.h r0,0x0[r29]
ram:000ba922  ld.w 0x0[sp],r29
ram:000ba926  ld.w 0x4[sp],lp
ram:000ba92a  add 0x8,sp
ram:000ba92c  jmp [lp]
*/

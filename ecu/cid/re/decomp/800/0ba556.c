// errno_set @ ram:000ba556  (48 bytes)

/* errno */

void errno_set(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)errno_address();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000ba556  add -0xc,sp
ram:000ba558  st.w lp,0x8[sp]
ram:000ba55c  st.w r28,0x4[sp]
ram:000ba560  addi 0x4,sp,r28
ram:000ba564  st.w r29,0x0[sp]
ram:000ba568  mov r6,r29
ram:000ba56a  jarl 0x000ba4e6,lp
ram:000ba56e  cmp r0,r10
ram:000ba570  be 0x000ba576
ram:000ba572  st.w r29,0x0[r10]
ram:000ba576  LAB_ram_000ba576: ld.w 0x0[sp],r29
ram:000ba57a  ld.w 0x8[sp],lp
ram:000ba57e  ld.w 0x4[sp],r28
ram:000ba582  add 0xc,sp
ram:000ba584  jmp [lp]
*/

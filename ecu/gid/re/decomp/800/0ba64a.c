// FUN_ram_000ba64a @ ram:000ba64a  (50 bytes)

void FUN_ram_000ba64a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bbd38();
  if (iVar1 == 0) {
    FUN_ram_000ba62e(param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000ba64a  add -0xc,sp
ram:000ba64c  st.w lp,0x8[sp]
ram:000ba650  st.w r28,0x4[sp]
ram:000ba654  st.w r29,0x0[sp]
ram:000ba658  mov r6,r29
ram:000ba65a  mov r7,r28
ram:000ba65c  jarl 0x000bbd38,lp
ram:000ba660  cmp r0,r10
ram:000ba662  bne 0x000ba66c
ram:000ba664  mov r29,r6
ram:000ba666  mov r28,r7
ram:000ba668  jarl 0x000ba62e,lp
ram:000ba66c  LAB_ram_000ba66c: ld.w 0x4[sp],r28
ram:000ba670  ld.w 0x0[sp],r29
ram:000ba674  ld.w 0x8[sp],lp
ram:000ba678  add 0xc,sp
ram:000ba67a  jmp [lp]
*/

// errno_get @ ram:000ba52e  (40 bytes)

/* errno */

undefined4 errno_get(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)errno_address();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000ba52e  add -0x8,sp
ram:000ba530  st.w lp,0x4[sp]
ram:000ba534  st.w r28,0x0[sp]
ram:000ba538  mov sp,r28
ram:000ba53a  jarl 0x000ba4e6,lp
ram:000ba53e  mov r10,r6
ram:000ba540  cmp r0,r6
ram:000ba542  mov 0x0,r10
ram:000ba544  be 0x000ba54a
ram:000ba546  ld.w 0x0[r6],r10
ram:000ba54a  LAB_ram_000ba54a: ld.w 0x4[sp],lp
ram:000ba54e  ld.w 0x0[sp],r28
ram:000ba552  add 0x8,sp
ram:000ba554  jmp [lp]
*/

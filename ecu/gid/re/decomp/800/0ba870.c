// FUN_ram_000ba870 @ ram:000ba870  (8 bytes)

undefined4 FUN_ram_000ba870(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return 1;
}


/* ---- disassembly ----
ram:000ba870  st.b r7,0x0[r6]
ram:000ba874  mov 0x1,r10
ram:000ba876  jmp [lp]
*/

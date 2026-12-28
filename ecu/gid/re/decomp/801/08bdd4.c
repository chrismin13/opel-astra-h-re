// FUN_ram_0008bdd4 @ ram:0008bdd4  (8 bytes)

void FUN_ram_0008bdd4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008bdd4  zxb r7
ram:0008bdd6  st.b r7,0x8[r6]
ram:0008bdda  jmp [lp]
*/

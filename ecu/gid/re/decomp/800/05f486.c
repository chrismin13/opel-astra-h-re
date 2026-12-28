// FUN_ram_0005f486 @ ram:0005f486  (12 bytes)

void FUN_ram_0005f486(undefined4 param_1,int param_2)

{
  *(bool *)param_1 = param_2 == 0;
  return;
}


/* ---- disassembly ----
ram:0005f486  cmp r0,r7
ram:0005f488  setfe r17
ram:0005f48c  st.b r17,0x0[r6]
ram:0005f490  jmp [lp]
*/

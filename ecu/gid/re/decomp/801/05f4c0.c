// FUN_ram_0005f4c0 @ ram:0005f4c0  (12 bytes)

void FUN_ram_0005f4c0(undefined4 param_1,int param_2)

{
  *(bool *)param_1 = param_2 == 0;
  return;
}


/* ---- disassembly ----
ram:0005f4c0  cmp r0,r7
ram:0005f4c2  setfe r17
ram:0005f4c6  st.b r17,0x0[r6]
ram:0005f4ca  jmp [lp]
*/

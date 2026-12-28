// FUN_ram_000b54fe @ ram:000b54fe  (18 bytes)

void FUN_ram_000b54fe(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000b54fe  ld.w 0x0[r7],r17
ram:000b5502  ld.w 0x0[r6],r10
ram:000b5506  st.w r17,0x0[r6]
ram:000b550a  st.w r10,0x0[r7]
ram:000b550e  jmp [lp]
*/

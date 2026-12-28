// FUN_ram_000b63be @ ram:000b63be  (18 bytes)

void FUN_ram_000b63be(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000b63be  ld.w 0x0[r7],r17
ram:000b63c2  ld.w 0x0[r6],r10
ram:000b63c6  st.w r17,0x0[r6]
ram:000b63ca  st.w r10,0x0[r7]
ram:000b63ce  jmp [lp]
*/

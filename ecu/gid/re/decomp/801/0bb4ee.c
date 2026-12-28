// FUN_ram_000bb4ee @ ram:000bb4ee  (28 bytes)

void FUN_ram_000bb4ee(undefined4 param_1,undefined4 param_2)

{
  DAT_ram_010422fc = param_1;
  DAT_ram_01042300 = param_2;
  DAT_ram_01042304 = 1;
  return;
}


/* ---- disassembly ----
ram:000bb4ee  movhi 0x104,r0,r1
ram:000bb4f2  st.w r6,0x22fc[r1]
ram:000bb4f6  movhi 0x104,r0,r1
ram:000bb4fa  st.w r7,0x2300[r1]
ram:000bb4fe  mov 0x1,r17
ram:000bb500  movhi 0x104,r0,r1
ram:000bb504  st.w r17,0x2304[r1]
ram:000bb508  jmp [lp]
*/

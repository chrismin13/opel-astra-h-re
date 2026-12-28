// FUN_ram_0002efcc @ ram:0002efcc  (12 bytes)

void FUN_ram_0002efcc(void)

{
  DAT_ram_010001bc = 1;
  return;
}


/* ---- disassembly ----
ram:0002efcc  mov 0x1,r17
ram:0002efce  movhi 0x100,r0,r1
ram:0002efd2  st.b r17,0x1bc[r1]
ram:0002efd6  jmp [lp]
*/

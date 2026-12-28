// FUN_ram_00008ba6 @ ram:00008ba6  (46 bytes)

void FUN_ram_00008ba6(void)

{
  if (DAT_ram_01002aa8 != '\0') {
    DAT_ram_01002aa8 = DAT_ram_01002aa8 + -1;
  }
  FUN_ram_00008a18();
  return;
}


/* ---- disassembly ----
ram:00008ba6  add -0x4,sp
ram:00008ba8  st.w lp,0x0[sp]
ram:00008bac  movhi 0x100,r0,r17
ram:00008bb0  ld.bu 0x2aa8[r17],r17
ram:00008bb4  cmp r0,r17
ram:00008bb6  be 0x00008bc8
ram:00008bb8  mov 0x1002aa8,r10
ram:00008bbe  ld.bu 0x0[r10],r16
ram:00008bc2  add -0x1,r16
ram:00008bc4  st.b r16,0x0[r10]
ram:00008bc8  LAB_ram_00008bc8: jarl 0x00008a18,lp
ram:00008bcc  ld.w 0x0[sp],lp
ram:00008bd0  add 0x4,sp
ram:00008bd2  jmp [lp]
*/

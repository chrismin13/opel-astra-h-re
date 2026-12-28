// FUN_ram_00008bd4 @ ram:00008bd4  (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008bd4(void)

{
  FUN_ram_00008eb4(_DAT_ram_01044dd8);
  *(undefined1 *)(DAT_ram_01044ddc + 0xe) = 0;
  FUN_ram_000ac3c4();
  DAT_ram_01002aa0 = DAT_ram_01002aa0 & ~DAT_ram_01002a9c;
  FUN_ram_00008a18();
  return;
}


/* ---- disassembly ----
ram:00008bd4  add -0x4,sp
ram:00008bd6  st.w lp,0x0[sp]
ram:00008bda  movhi 0x104,r0,r6
ram:00008bde  ld.w 0x4dd8[r6],r6
ram:00008be2  jarl 0x00008eb4,lp
ram:00008be6  movhi 0x104,r0,r17
ram:00008bea  ld.w 0x4ddc[r17],r17
ram:00008bee  st.b r0,0xe[r17]
ram:00008bf2  jarl 0x000ac3c4,lp
ram:00008bf6  movhi 0x100,r0,r15
ram:00008bfa  ld.w 0x2a9c[r15],r15
ram:00008bfe  not r15,r16
ram:00008c00  mov 0x1002aa0,r10
ram:00008c06  ld.w 0x0[r10],r14
ram:00008c0a  and r16,r14
ram:00008c0c  st.w r14,0x0[r10]
ram:00008c10  jarl 0x00008a18,lp
ram:00008c14  ld.w 0x0[sp],lp
ram:00008c18  add 0x4,sp
ram:00008c1a  jmp [lp]
*/

// FUN_ram_0005972c @ ram:0005972c  (62 bytes)

undefined * FUN_ram_0005972c(void)

{
  if (DAT_ram_01028ae0 == 0) {
    DAT_ram_01028ae0 = 1;
    FUN_ram_000596ae(&DAT_ram_01028a5c);
    FUN_ram_000b57d8(&DAT_ram_01000438);
  }
  return &DAT_ram_01028a5c;
}


/* ---- disassembly ----
ram:0005972c  add -0x4,sp
ram:0005972e  st.w lp,0x0[sp]
ram:00059732  movhi 0x103,r0,r19
ram:00059736  ld.w -0x7520[r19],r19
ram:0005973a  cmp r0,r19
ram:0005973c  bne 0x0005975c
ram:0005973e  mov 0x1,r19
ram:00059740  movhi 0x103,r0,r1
ram:00059744  st.w r19,-0x7520[r1]
ram:00059748  mov 0x1028a5c,r6
ram:0005974e  jarl 0x000596ae,lp
ram:00059752  mov 0x1000438,r6
ram:00059758  jarl 0x000b57d8,lp
ram:0005975c  LAB_ram_0005975c: ld.w 0x0[sp],lp
ram:00059760  mov 0x1028a5c,r10
ram:00059766  add 0x4,sp
ram:00059768  jmp [lp]
*/

// FUN_ram_000b5994 @ ram:000b5994  (56 bytes)

void FUN_ram_000b5994(void)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x3a2bc) == 0) {
    FUN_ram_000b591a(unaff_gp + 0x3a2c0);
  }
  else {
    FUN_ram_000b5842(0);
  }
  return;
}


/* ---- disassembly ----
ram:000b5994  add -0x8,sp
ram:000b5996  st.w lp,0x4[sp]
ram:000b599a  st.w r28,0x0[sp]
ram:000b599e  movhi 0x4,gp,r12
ram:000b59a2  ld.w -0x5d44[r12],r12
ram:000b59a6  mov sp,r28
ram:000b59a8  cmp r0,r12
ram:000b59aa  be 0x000b59b4
ram:000b59ac  mov 0x0,r6
ram:000b59ae  jarl 0x000b5842,lp
ram:000b59b2  br 0x000b59c0
ram:000b59b4  LAB_ram_000b59b4: movhi 0x4,gp,r6
ram:000b59b8  movea -0x5d40,r6,r6
ram:000b59bc  jarl 0x000b591a,lp
ram:000b59c0  LAB_ram_000b59c0: ld.w 0x4[sp],lp
ram:000b59c4  ld.w 0x0[sp],r28
ram:000b59c8  add 0x8,sp
ram:000b59ca  jmp [lp]
*/

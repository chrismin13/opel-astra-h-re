// FUN_ram_000b4ad4 @ ram:000b4ad4  (56 bytes)

void FUN_ram_000b4ad4(void)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x39994) == 0) {
    FUN_ram_000b4a5a(unaff_gp + 0x39998);
  }
  else {
    FUN_ram_000b4982(0);
  }
  return;
}


/* ---- disassembly ----
ram:000b4ad4  add -0x8,sp
ram:000b4ad6  st.w lp,0x4[sp]
ram:000b4ada  st.w r28,0x0[sp]
ram:000b4ade  movhi 0x4,gp,r12
ram:000b4ae2  ld.w -0x666c[r12],r12
ram:000b4ae6  mov sp,r28
ram:000b4ae8  cmp r0,r12
ram:000b4aea  be 0x000b4af4
ram:000b4aec  mov 0x0,r6
ram:000b4aee  jarl 0x000b4982,lp
ram:000b4af2  br 0x000b4b00
ram:000b4af4  LAB_ram_000b4af4: movhi 0x4,gp,r6
ram:000b4af8  movea -0x6668,r6,r6
ram:000b4afc  jarl 0x000b4a5a,lp
ram:000b4b00  LAB_ram_000b4b00: ld.w 0x4[sp],lp
ram:000b4b04  ld.w 0x0[sp],r28
ram:000b4b08  add 0x8,sp
ram:000b4b0a  jmp [lp]
*/

// errno_address_body @ ram:000ba4fc  (50 bytes)

/* Body of the function above */

int errno_address_body(void)

{
  int unaff_gp;
  int iVar1;
  int unaff_r29;
  
  if (unaff_r29 == 0x3d6) {
    iVar1 = unaff_gp + 0x4caf4;
  }
  else {
    iVar1 = lib_signal_table();
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000ba4fc  movhi 0x0,r29,r12
ram:000ba500  movea -0x3d6,r12,r12
ram:000ba504  cmp r0,r12
ram:000ba506  bne 0x000ba512
ram:000ba508  movhi 0x5,gp,r10
ram:000ba50c  movea -0x350c,r10,r10
ram:000ba510  br 0x000ba51e
ram:000ba512  LAB_ram_000ba512: jarl 0x000ba126,lp
ram:000ba516  mov r10,r6
ram:000ba518  cmp r0,r10
ram:000ba51a  be 0x000ba51e
ram:000ba51c  mov r6,r10
ram:000ba51e  LAB_ram_000ba51e: ld.w 0x0[sp],r29
ram:000ba522  ld.w 0x8[sp],lp
ram:000ba526  ld.w 0x4[sp],r28
ram:000ba52a  add 0xc,sp
ram:000ba52c  jmp [lp]
*/

// errno_address_body @ ram:000bb3ac  (50 bytes)

/* Body of the function above */

int errno_address_body(void)

{
  int unaff_gp;
  int iVar1;
  int unaff_r29;
  
  if (unaff_r29 == 0x3d6) {
    iVar1 = unaff_gp + 0x4d41c;
  }
  else {
    iVar1 = lib_signal_table();
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000bb3ac  movhi 0x0,r29,r12
ram:000bb3b0  movea -0x3d6,r12,r12
ram:000bb3b4  cmp r0,r12
ram:000bb3b6  bne 0x000bb3c2
ram:000bb3b8  movhi 0x5,gp,r10
ram:000bb3bc  movea -0x2be4,r10,r10
ram:000bb3c0  br 0x000bb3ce
ram:000bb3c2  LAB_ram_000bb3c2: jarl 0x000bafd6,lp
ram:000bb3c6  mov r10,r6
ram:000bb3c8  cmp r0,r10
ram:000bb3ca  be 0x000bb3ce
ram:000bb3cc  mov r6,r10
ram:000bb3ce  LAB_ram_000bb3ce: ld.w 0x0[sp],r29
ram:000bb3d2  ld.w 0x8[sp],lp
ram:000bb3d6  ld.w 0x4[sp],r28
ram:000bb3da  add 0xc,sp
ram:000bb3dc  jmp [lp]
*/

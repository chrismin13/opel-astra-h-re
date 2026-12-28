// FUN_ram_000b9c4e @ ram:000b9c4e  (120 bytes)

undefined4 FUN_ram_000b9c4e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_0104577c != (code *)0x0) {
    (*DAT_ram_0104577c)();
  }
  if (((DAT_ram_0104565c == (code *)0x0) || (iVar1 = (*DAT_ram_0104565c)(), iVar1 == 0)) &&
     (iVar1 = FUN_ram_000ba692(), iVar1 == 0)) {
    if ((DAT_ram_01046365 == '\0') || (DAT_ram_0104592a == 0)) {
      uVar2 = 0;
    }
    else {
      FUN_ram_000b9bd2();
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b9c4e  add -0x8,sp
ram:000b9c50  st.w lp,0x4[sp]
ram:000b9c54  st.w r29,0x0[sp]
ram:000b9c58  movhi 0x104,r0,r29
ram:000b9c5c  ld.w 0x577c[r29],r29
ram:000b9c60  cmp r0,r29
ram:000b9c62  be 0x000b9c6e
ram:000b9c64  movhi 0xc,r0,lp
ram:000b9c68  movea -0x6392,lp,lp
ram:000b9c6c  jmp [r29]
ram:000b9c6e  LAB_ram_000b9c6e: movhi 0x104,r0,r29
ram:000b9c72  ld.w 0x565c[r29],r29
ram:000b9c76  cmp r0,r29
ram:000b9c78  be 0x000b9c88
ram:000b9c7a  movhi 0xc,r0,lp
ram:000b9c7e  movea -0x637c,lp,lp
ram:000b9c82  jmp [r29]
ram:000b9c84  cmp r0,r10
ram:000b9c86  bne 0x000b9c90
ram:000b9c88  LAB_ram_000b9c88: jarl 0x000ba692,lp
ram:000b9c8c  cmp r0,r10
ram:000b9c8e  be 0x000b9c94
ram:000b9c90  LAB_ram_000b9c90: mov 0x1,r10
ram:000b9c92  br 0x000b9cba
ram:000b9c94  LAB_ram_000b9c94: movhi 0x104,r0,r17
ram:000b9c98  ld.b 0x6365[r17],r17
ram:000b9c9c  andi 0xff,r17,r0
ram:000b9ca0  be 0x000b9cb8
ram:000b9ca2  movhi 0x104,r0,r16
ram:000b9ca6  ld.h 0x592a[r16],r16
ram:000b9caa  andi 0xffff,r16,r0
ram:000b9cae  be 0x000b9cb8
ram:000b9cb0  jarl 0x000b9bd2,lp
ram:000b9cb4  mov 0x1,r10
ram:000b9cb6  br 0x000b9cba
ram:000b9cb8  LAB_ram_000b9cb8: mov 0x0,r10
ram:000b9cba  LAB_ram_000b9cba: ld.w 0x0[sp],r29
ram:000b9cbe  ld.w 0x4[sp],lp
ram:000b9cc2  add 0x8,sp
ram:000b9cc4  jmp [lp]
*/

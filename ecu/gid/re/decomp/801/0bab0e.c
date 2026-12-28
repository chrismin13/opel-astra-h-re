// FUN_ram_000bab0e @ ram:000bab0e  (120 bytes)

undefined4 FUN_ram_000bab0e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_010460a8 != (code *)0x0) {
    (*DAT_ram_010460a8)();
  }
  if (((DAT_ram_01045f88 == (code *)0x0) || (iVar1 = (*DAT_ram_01045f88)(), iVar1 == 0)) &&
     (iVar1 = FUN_ram_000bb552(), iVar1 == 0)) {
    if ((DAT_ram_01046c8d == '\0') || (DAT_ram_01046256 == 0)) {
      uVar2 = 0;
    }
    else {
      FUN_ram_000baa92();
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000bab0e  add -0x8,sp
ram:000bab10  st.w lp,0x4[sp]
ram:000bab14  st.w r29,0x0[sp]
ram:000bab18  movhi 0x104,r0,r29
ram:000bab1c  ld.w 0x60a8[r29],r29
ram:000bab20  cmp r0,r29
ram:000bab22  be 0x000bab2e
ram:000bab24  movhi 0xc,r0,lp
ram:000bab28  movea -0x54d2,lp,lp
ram:000bab2c  jmp [r29]
ram:000bab2e  LAB_ram_000bab2e: movhi 0x104,r0,r29
ram:000bab32  ld.w 0x5f88[r29],r29
ram:000bab36  cmp r0,r29
ram:000bab38  be 0x000bab48
ram:000bab3a  movhi 0xc,r0,lp
ram:000bab3e  movea -0x54bc,lp,lp
ram:000bab42  jmp [r29]
ram:000bab44  cmp r0,r10
ram:000bab46  bne 0x000bab50
ram:000bab48  LAB_ram_000bab48: jarl 0x000bb552,lp
ram:000bab4c  cmp r0,r10
ram:000bab4e  be 0x000bab54
ram:000bab50  LAB_ram_000bab50: mov 0x1,r10
ram:000bab52  br 0x000bab7a
ram:000bab54  LAB_ram_000bab54: movhi 0x104,r0,r17
ram:000bab58  ld.b 0x6c8d[r17],r17
ram:000bab5c  andi 0xff,r17,r0
ram:000bab60  be 0x000bab78
ram:000bab62  movhi 0x104,r0,r16
ram:000bab66  ld.h 0x6256[r16],r16
ram:000bab6a  andi 0xffff,r16,r0
ram:000bab6e  be 0x000bab78
ram:000bab70  jarl 0x000baa92,lp
ram:000bab74  mov 0x1,r10
ram:000bab76  br 0x000bab7a
ram:000bab78  LAB_ram_000bab78: mov 0x0,r10
ram:000bab7a  LAB_ram_000bab7a: ld.w 0x0[sp],r29
ram:000bab7e  ld.w 0x4[sp],lp
ram:000bab82  add 0x8,sp
ram:000bab84  jmp [lp]
*/

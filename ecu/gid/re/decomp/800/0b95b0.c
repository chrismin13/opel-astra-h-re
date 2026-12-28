// FUN_ram_000b95b0 @ ram:000b95b0  (90 bytes)

undefined1 FUN_ram_000b95b0(void)

{
  int iVar1;
  
  if (DAT_ram_01046365 != '\0') {
    if (DAT_ram_010419d0 < 2) {
      DAT_ram_010419cc = DAT_ram_010419cc + 1;
      iVar1 = FUN_ram_000b93d8();
      if (iVar1 != 0) {
        FUN_ram_000b90ae();
        return 1;
      }
    }
    DAT_ram_010419d0 = DAT_ram_010419d0 + -1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000b95b0  add -0x8,sp
ram:000b95b2  st.w lp,0x4[sp]
ram:000b95b6  st.w r29,0x0[sp]
ram:000b95ba  movhi 0x104,r0,r10
ram:000b95be  ld.b 0x6365[r10],r10
ram:000b95c2  andi 0xff,r10,r10
ram:000b95c6  be 0x000b95fe
ram:000b95c8  movhi 0x104,r0,r29
ram:000b95cc  movea 0x19bc,r29,r29
ram:000b95d0  ld.w 0x14[r29],r16
ram:000b95d4  cmp 0x1,r16
ram:000b95d6  bgt 0x000b95ea
ram:000b95d8  ld.w 0x10[r29],r15
ram:000b95dc  add 0x1,r15
ram:000b95de  st.w r15,0x10[r29]
ram:000b95e2  jarl 0x000b93d8,lp
ram:000b95e6  cmp r0,r10
ram:000b95e8  bne 0x000b95f8
ram:000b95ea  LAB_ram_000b95ea: ld.w 0x14[r29],r14
ram:000b95ee  mov 0x0,r10
ram:000b95f0  add -0x1,r14
ram:000b95f2  st.w r14,0x14[r29]
ram:000b95f6  br 0x000b95fe
ram:000b95f8  LAB_ram_000b95f8: jarl 0x000b90ae,lp
ram:000b95fc  mov 0x1,r10
ram:000b95fe  LAB_ram_000b95fe: ld.w 0x0[sp],r29
ram:000b9602  ld.w 0x4[sp],lp
ram:000b9606  add 0x8,sp
ram:000b9608  jmp [lp]
*/

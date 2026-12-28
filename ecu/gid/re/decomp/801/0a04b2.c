// FUN_ram_000a04b2 @ ram:000a04b2  (78 bytes)

void FUN_ram_000a04b2(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_ram_01041d10)[(short)iVar1 * 0xc] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x11);
  FUN_ram_000a0536();
  DAT_ram_01041d0c = FUN_ram_0002e9d0(8);
  FUN_ram_0003a074(0xbf,FUN_ram_000a0438);
  return;
}


/* ---- disassembly ----
ram:000a04b2  add -0x4,sp
ram:000a04b4  st.w lp,0x0[sp]
ram:000a04b8  mov 0x0,r10
ram:000a04ba  LAB_ram_000a04ba: mov r10,r17
ram:000a04bc  sxh r17
ram:000a04be  mulhi 0xc,r17,r16
ram:000a04c2  mov 0x1041d10,r14
ram:000a04c8  mov r16,r15
ram:000a04ca  add r14,r15
ram:000a04cc  st.b r0,0x0[r15]
ram:000a04d0  add 0x1,r10
ram:000a04d2  addi -0x11,r10,r0
ram:000a04d6  blt 0x000a04ba
ram:000a04d8  jarl 0x000a0536,lp
ram:000a04dc  mov 0x8,r6
ram:000a04de  jarl 0x0002e9d0,lp
ram:000a04e2  movhi 0x104,r0,r1
ram:000a04e6  st.w r10,0x1d0c[r1]
ram:000a04ea  mov 0xa0438,r7
ram:000a04f0  movea 0xbf,r0,r6
ram:000a04f4  jarl 0x0003a074,lp
ram:000a04f8  ld.w 0x0[sp],lp
ram:000a04fc  add 0x4,sp
ram:000a04fe  jmp [lp]
*/

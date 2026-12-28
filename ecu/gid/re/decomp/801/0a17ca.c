// FUN_ram_000a17ca @ ram:000a17ca  (90 bytes)

void FUN_ram_000a17ca(void)

{
  FUN_ram_000a03f0(6);
  if (DAT_ram_0100244d != (DAT_ram_01045980 & 1)) {
    FUN_ram_000a03f0(0);
    FUN_ram_000a03f0(8);
    FUN_ram_000a03f0(7);
    DAT_ram_0100244d = DAT_ram_01045980 & 1;
  }
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a17ca  add -0x4,sp
ram:000a17cc  st.w lp,0x0[sp]
ram:000a17d0  mov 0x6,r6
ram:000a17d2  jarl 0x000a03f0,lp
ram:000a17d6  movhi 0x100,r0,r17
ram:000a17da  ld.bu 0x244d[r17],r17
ram:000a17de  movhi 0x104,r0,r16
ram:000a17e2  ld.b 0x5980[r16],r16
ram:000a17e6  andi 0x1,r16,r16
ram:000a17ea  cmp r16,r17
ram:000a17ec  be 0x000a1814
ram:000a17ee  mov 0x0,r6
ram:000a17f0  jarl 0x000a03f0,lp
ram:000a17f4  mov 0x8,r6
ram:000a17f6  jarl 0x000a03f0,lp
ram:000a17fa  mov 0x7,r6
ram:000a17fc  jarl 0x000a03f0,lp
ram:000a1800  movhi 0x104,r0,r15
ram:000a1804  ld.bu 0x5980[r15],r15
ram:000a1808  andi 0x1,r15,r15
ram:000a180c  movhi 0x100,r0,r1
ram:000a1810  st.b r15,0x244d[r1]
ram:000a1814  LAB_ram_000a1814: movea 0x100,r0,r6
ram:000a1818  jarl 0x00009380,lp
ram:000a181c  ld.w 0x0[sp],lp
ram:000a1820  add 0x4,sp
ram:000a1822  jmp [lp]
*/

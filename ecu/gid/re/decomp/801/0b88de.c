// FUN_ram_000b88de @ ram:000b88de  (48 bytes)

void FUN_ram_000b88de(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_ram_000b8388(uVar2 & 0xff);
    FUN_ram_000b5492(uVar2 & 0xff,uVar1);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 2);
  return;
}


/* ---- disassembly ----
ram:000b88de  add -0x8,sp
ram:000b88e0  st.w lp,0x4[sp]
ram:000b88e4  st.w r29,0x0[sp]
ram:000b88e8  mov 0x0,r29
ram:000b88ea  LAB_ram_000b88ea: andi 0xff,r29,r6
ram:000b88ee  jarl 0x000b8388,lp
ram:000b88f2  andi 0xff,r29,r6
ram:000b88f6  mov r10,r7
ram:000b88f8  jarl 0x000b5492,lp
ram:000b88fc  add 0x1,r29
ram:000b88fe  cmp 0x2,r29
ram:000b8900  blt 0x000b88ea
ram:000b8902  ld.w 0x0[sp],r29
ram:000b8906  ld.w 0x4[sp],lp
ram:000b890a  add 0x8,sp
ram:000b890c  jmp [lp]
*/

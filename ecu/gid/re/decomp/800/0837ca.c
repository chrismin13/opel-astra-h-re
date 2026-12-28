// FUN_ram_000837ca @ ram:000837ca  (34 bytes)

void FUN_ram_000837ca(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000837ca  add -0x4,sp
ram:000837cc  st.w lp,0x0[sp]
ram:000837d0  mov r6,r10
ram:000837d2  cmp r0,r10
ram:000837d4  be 0x000837e4
ram:000837d6  andi 0x1,r7,r17
ram:000837da  cmp r0,r17
ram:000837dc  be 0x000837e4
ram:000837de  mov r10,r6
ram:000837e0  jarl 0x000b5428,lp
ram:000837e4  LAB_ram_000837e4: ld.w 0x0[sp],lp
ram:000837e8  add 0x4,sp
ram:000837ea  jmp [lp]
*/

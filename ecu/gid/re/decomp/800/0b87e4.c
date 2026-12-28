// FUN_ram_000b87e4 @ ram:000b87e4  (40 bytes)

void FUN_ram_000b87e4(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  *(undefined2 *)(iVar1 + 0x18) = param_1;
  return;
}


/* ---- disassembly ----
ram:000b87e4  add -0x8,sp
ram:000b87e6  st.w lp,0x4[sp]
ram:000b87ea  st.w r29,0x0[sp]
ram:000b87ee  mov r6,r29
ram:000b87f0  movhi 0x104,r0,r6
ram:000b87f4  ld.h 0x54ec[r6],r6
ram:000b87f8  jarl 0x000baa34,lp
ram:000b87fc  st.h r29,0x18[r10]
ram:000b8800  ld.w 0x0[sp],r29
ram:000b8804  ld.w 0x4[sp],lp
ram:000b8808  add 0x8,sp
ram:000b880a  jmp [lp]
*/

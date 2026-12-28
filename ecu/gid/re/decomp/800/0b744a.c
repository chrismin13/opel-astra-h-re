// FUN_ram_000b744a @ ram:000b744a  (44 bytes)

void FUN_ram_000b744a(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010454d0 != param_1) {
    DAT_ram_010454d0 = param_1;
    uVar1 = FUN_ram_000b7426();
    FUN_ram_000b7400(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b744a  add -0x4,sp
ram:000b744c  st.w lp,0x0[sp]
ram:000b7450  movhi 0x104,r0,r17
ram:000b7454  ld.w 0x54d0[r17],r17
ram:000b7458  cmp r6,r17
ram:000b745a  be 0x000b746e
ram:000b745c  movhi 0x104,r0,r1
ram:000b7460  st.w r6,0x54d0[r1]
ram:000b7464  jarl 0x000b7426,lp
ram:000b7468  mov r10,r6
ram:000b746a  jarl 0x000b7400,lp
ram:000b746e  LAB_ram_000b746e: ld.w 0x0[sp],lp
ram:000b7472  add 0x4,sp
ram:000b7474  jmp [lp]
*/

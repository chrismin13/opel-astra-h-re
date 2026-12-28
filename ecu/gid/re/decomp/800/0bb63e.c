// FUN_ram_000bb63e @ ram:000bb63e  (52 bytes)

void FUN_ram_000bb63e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  (**(code **)(iVar1 + 0x1c))(param_1);
  return;
}


/* ---- disassembly ----
ram:000bb63e  add -0x8,sp
ram:000bb640  st.w lp,0x4[sp]
ram:000bb644  st.w r29,0x0[sp]
ram:000bb648  mov r6,r29
ram:000bb64a  movhi 0x104,r0,r6
ram:000bb64e  ld.h 0x54ec[r6],r6
ram:000bb652  jarl 0x000baa34,lp
ram:000bb656  ld.w 0x1c[r10],r16
ram:000bb65a  mov r29,r6
ram:000bb65c  movhi 0xc,r0,lp
ram:000bb660  movea -0x499a,lp,lp
ram:000bb664  jmp [r16]
ram:000bb666  ld.w 0x0[sp],r29
ram:000bb66a  ld.w 0x4[sp],lp
ram:000bb66e  add 0x8,sp
ram:000bb670  jmp [lp]
*/

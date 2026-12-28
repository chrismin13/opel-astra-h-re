// FUN_ram_000bb60a @ ram:000bb60a  (52 bytes)

void FUN_ram_000bb60a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  (**(code **)(iVar1 + 0x20))(param_1);
  return;
}


/* ---- disassembly ----
ram:000bb60a  add -0x8,sp
ram:000bb60c  st.w lp,0x4[sp]
ram:000bb610  st.w r29,0x0[sp]
ram:000bb614  mov r6,r29
ram:000bb616  movhi 0x104,r0,r6
ram:000bb61a  ld.h 0x54ec[r6],r6
ram:000bb61e  jarl 0x000baa34,lp
ram:000bb622  ld.w 0x20[r10],r16
ram:000bb626  mov r29,r6
ram:000bb628  movhi 0xc,r0,lp
ram:000bb62c  movea -0x49ce,lp,lp
ram:000bb630  jmp [r16]
ram:000bb632  ld.w 0x0[sp],r29
ram:000bb636  ld.w 0x4[sp],lp
ram:000bb63a  add 0x8,sp
ram:000bb63c  jmp [lp]
*/

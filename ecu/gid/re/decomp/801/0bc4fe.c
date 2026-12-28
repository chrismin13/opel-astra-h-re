// FUN_ram_000bc4fe @ ram:000bc4fe  (52 bytes)

void FUN_ram_000bc4fe(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  (**(code **)(iVar1 + 0x1c))(param_1);
  return;
}


/* ---- disassembly ----
ram:000bc4fe  add -0x8,sp
ram:000bc500  st.w lp,0x4[sp]
ram:000bc504  st.w r29,0x0[sp]
ram:000bc508  mov r6,r29
ram:000bc50a  movhi 0x104,r0,r6
ram:000bc50e  ld.h 0x5e18[r6],r6
ram:000bc512  jarl 0x000bb8f4,lp
ram:000bc516  ld.w 0x1c[r10],r16
ram:000bc51a  mov r29,r6
ram:000bc51c  movhi 0xc,r0,lp
ram:000bc520  movea -0x3ada,lp,lp
ram:000bc524  jmp [r16]
ram:000bc526  ld.w 0x0[sp],r29
ram:000bc52a  ld.w 0x4[sp],lp
ram:000bc52e  add 0x8,sp
ram:000bc530  jmp [lp]
*/

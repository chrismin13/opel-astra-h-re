// FUN_ram_000bc4ca @ ram:000bc4ca  (52 bytes)

void FUN_ram_000bc4ca(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  (**(code **)(iVar1 + 0x20))(param_1);
  return;
}


/* ---- disassembly ----
ram:000bc4ca  add -0x8,sp
ram:000bc4cc  st.w lp,0x4[sp]
ram:000bc4d0  st.w r29,0x0[sp]
ram:000bc4d4  mov r6,r29
ram:000bc4d6  movhi 0x104,r0,r6
ram:000bc4da  ld.h 0x5e18[r6],r6
ram:000bc4de  jarl 0x000bb8f4,lp
ram:000bc4e2  ld.w 0x20[r10],r16
ram:000bc4e6  mov r29,r6
ram:000bc4e8  movhi 0xc,r0,lp
ram:000bc4ec  movea -0x3b0e,lp,lp
ram:000bc4f0  jmp [r16]
ram:000bc4f2  ld.w 0x0[sp],r29
ram:000bc4f6  ld.w 0x4[sp],lp
ram:000bc4fa  add 0x8,sp
ram:000bc4fc  jmp [lp]
*/

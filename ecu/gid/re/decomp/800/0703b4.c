// FUN_ram_000703b4 @ ram:000703b4  (48 bytes)

void FUN_ram_000703b4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000703e4(param_1);
  FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d3070,uVar1);
  return;
}


/* ---- disassembly ----
ram:000703b4  add -0x8,sp
ram:000703b6  st.w lp,0x4[sp]
ram:000703ba  st.w r29,0x0[sp]
ram:000703be  mov r6,r29
ram:000703c0  mov r29,r6
ram:000703c2  jarl 0x000703e4,lp
ram:000703c6  movea 0xc,r29,r6
ram:000703ca  mov r10,r17
ram:000703cc  mov r17,r8
ram:000703ce  mov 0xd3070,r7
ram:000703d4  jarl 0x000bcaae,lp
ram:000703d8  ld.w 0x4[sp],lp
ram:000703dc  ld.w 0x0[sp],r29
ram:000703e0  add 0x8,sp
ram:000703e2  jmp [lp]
*/

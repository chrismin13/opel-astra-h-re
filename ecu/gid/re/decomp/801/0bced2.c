// FUN_ram_000bced2 @ ram:000bced2  (42 bytes)

bool FUN_ram_000bced2(short param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bb8f4((int)param_1);
  return (*(byte *)(iVar1 + 0x1c) & 0x10) == 0;
}


/* ---- disassembly ----
ram:000bced2  add -0x8,sp
ram:000bced4  st.w lp,0x4[sp]
ram:000bced8  shl 0x10,r6
ram:000bceda  sar 0x10,r6
ram:000bcedc  st.w r29,0x0[sp]
ram:000bcee0  mov 0x1,r29
ram:000bcee2  jarl 0x000bb8f4,lp
ram:000bcee6  tst1 0x4,0x1c[r10]
ram:000bceea  be 0x000bceee
ram:000bceec  mov 0x0,r29
ram:000bceee  LAB_ram_000bceee: mov r29,r10
ram:000bcef0  ld.w 0x0[sp],r29
ram:000bcef4  ld.w 0x4[sp],lp
ram:000bcef8  add 0x8,sp
ram:000bcefa  jmp [lp]
*/

// FUN_ram_000b54a6 @ ram:000b54a6  (76 bytes)

void FUN_ram_000b54a6(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_010454e4 + param_2;
  param_1 = DAT_ram_010454e0 + param_1;
  iVar1 = FUN_ram_000b960a(0);
  while (iVar1 != 0) {
    FUN_ram_000b5482(param_1,param_2);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b54a6  add -0xc,sp
ram:000b54a8  st.w lp,0x8[sp]
ram:000b54ac  st.w r28,0x4[sp]
ram:000b54b0  movhi 0x104,r0,r28
ram:000b54b4  st.w r29,0x0[sp]
ram:000b54b8  ld.w 0x54e4[r28],r28
ram:000b54bc  movhi 0x104,r0,r29
ram:000b54c0  ld.w 0x54e0[r29],r29
ram:000b54c4  add r7,r28
ram:000b54c6  add r6,r29
ram:000b54c8  mov 0x0,r6
ram:000b54ca  jarl 0x000b960a,lp
ram:000b54ce  cmp r0,r10
ram:000b54d0  be 0x000b54e2
ram:000b54d2  LAB_ram_000b54d2: mov r29,r6
ram:000b54d4  mov r28,r7
ram:000b54d6  jarl 0x000b5482,lp
ram:000b54da  jarl 0x000b95b0,lp
ram:000b54de  cmp r0,r10
ram:000b54e0  bne 0x000b54d2
ram:000b54e2  LAB_ram_000b54e2: ld.w 0x4[sp],r28
ram:000b54e6  ld.w 0x0[sp],r29
ram:000b54ea  ld.w 0x8[sp],lp
ram:000b54ee  add 0xc,sp
ram:000b54f0  jmp [lp]
*/

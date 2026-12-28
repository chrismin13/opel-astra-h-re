// FUN_ram_000b5c66 @ ram:000b5c66  (84 bytes)

void FUN_ram_000b5c66(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_010454e4 + param_2;
  param_1 = DAT_ram_010454e0 + param_1;
  iVar1 = FUN_ram_000b960a(0);
  while (iVar1 != 0) {
    FUN_ram_000b5c4e(param_1,param_2);
    iVar1 = FUN_ram_000b95b0();
  }
  FUN_ram_000b5898(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b5c66  add -0xc,sp
ram:000b5c68  st.w lp,0x8[sp]
ram:000b5c6c  st.w r28,0x4[sp]
ram:000b5c70  movhi 0x104,r0,r28
ram:000b5c74  st.w r29,0x0[sp]
ram:000b5c78  ld.w 0x54e4[r28],r28
ram:000b5c7c  movhi 0x104,r0,r29
ram:000b5c80  ld.w 0x54e0[r29],r29
ram:000b5c84  add r7,r28
ram:000b5c86  add r6,r29
ram:000b5c88  mov 0x0,r6
ram:000b5c8a  jarl 0x000b960a,lp
ram:000b5c8e  cmp r0,r10
ram:000b5c90  be 0x000b5ca2
ram:000b5c92  LAB_ram_000b5c92: mov r29,r6
ram:000b5c94  mov r28,r7
ram:000b5c96  jarl 0x000b5c4e,lp
ram:000b5c9a  jarl 0x000b95b0,lp
ram:000b5c9e  cmp r0,r10
ram:000b5ca0  bne 0x000b5c92
ram:000b5ca2  LAB_ram_000b5ca2: mov r29,r6
ram:000b5ca4  mov r28,r7
ram:000b5ca6  jarl 0x000b5898,lp
ram:000b5caa  ld.w 0x4[sp],r28
ram:000b5cae  ld.w 0x0[sp],r29
ram:000b5cb2  ld.w 0x8[sp],lp
ram:000b5cb6  add 0xc,sp
ram:000b5cb8  jmp [lp]
*/

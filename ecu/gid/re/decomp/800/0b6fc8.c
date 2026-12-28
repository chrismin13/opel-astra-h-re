// FUN_ram_000b6fc8 @ ram:000b6fc8  (90 bytes)

void FUN_ram_000b6fc8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  param_2 = DAT_ram_010454e4 + param_2;
  param_1 = DAT_ram_010454e0 + param_1;
  iVar1 = FUN_ram_000b960a(0);
  while (iVar1 != 0) {
    FUN_ram_000b6e82(param_1,param_2,param_3);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b6fc8  add -0x10,sp
ram:000b6fca  st.w lp,0xc[sp]
ram:000b6fce  st.w r28,0x4[sp]
ram:000b6fd2  movhi 0x104,r0,r28
ram:000b6fd6  st.w r27,0x8[sp]
ram:000b6fda  st.w r29,0x0[sp]
ram:000b6fde  ld.w 0x54e4[r28],r28
ram:000b6fe2  movhi 0x104,r0,r29
ram:000b6fe6  ld.w 0x54e0[r29],r29
ram:000b6fea  add r7,r28
ram:000b6fec  mov r8,r27
ram:000b6fee  add r6,r29
ram:000b6ff0  mov 0x0,r6
ram:000b6ff2  jarl 0x000b960a,lp
ram:000b6ff6  cmp r0,r10
ram:000b6ff8  be 0x000b700c
ram:000b6ffa  LAB_ram_000b6ffa: mov r29,r6
ram:000b6ffc  mov r28,r7
ram:000b6ffe  mov r27,r8
ram:000b7000  jarl 0x000b6e82,lp
ram:000b7004  jarl 0x000b95b0,lp
ram:000b7008  cmp r0,r10
ram:000b700a  bne 0x000b6ffa
ram:000b700c  LAB_ram_000b700c: ld.w 0x8[sp],r27
ram:000b7010  ld.w 0x4[sp],r28
ram:000b7014  ld.w 0x0[sp],r29
ram:000b7018  ld.w 0xc[sp],lp
ram:000b701c  addi 0x10,sp,sp
ram:000b7020  jmp [lp]
*/

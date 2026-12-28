// FUN_ram_000b5cba @ ram:000b5cba  (76 bytes)

void FUN_ram_000b5cba(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000b5b2c((int)DAT_ram_010454c6,(int)DAT_ram_010454c8,param_1,param_2);
  DAT_ram_010454c6 = (short)param_1;
  DAT_ram_010454c8 = (short)param_2;
  return;
}


/* ---- disassembly ----
ram:000b5cba  add -0x10,sp
ram:000b5cbc  st.w lp,0xc[sp]
ram:000b5cc0  st.w r27,0x8[sp]
ram:000b5cc4  mov r7,r27
ram:000b5cc6  st.w r28,0x4[sp]
ram:000b5cca  mov r6,r28
ram:000b5ccc  st.w r29,0x0[sp]
ram:000b5cd0  movhi 0x104,r0,r29
ram:000b5cd4  movea 0x54a0,r29,r29
ram:000b5cd8  ld.h 0x26[r29],r6
ram:000b5cdc  ld.h 0x28[r29],r7
ram:000b5ce0  mov r27,r9
ram:000b5ce2  mov r28,r8
ram:000b5ce4  jarl 0x000b5b2c,lp
ram:000b5ce8  st.h r28,0x26[r29]
ram:000b5cec  st.h r27,0x28[r29]
ram:000b5cf0  ld.w 0x8[sp],r27
ram:000b5cf4  ld.w 0x4[sp],r28
ram:000b5cf8  ld.w 0x0[sp],r29
ram:000b5cfc  ld.w 0xc[sp],lp
ram:000b5d00  addi 0x10,sp,sp
ram:000b5d04  jmp [lp]
*/

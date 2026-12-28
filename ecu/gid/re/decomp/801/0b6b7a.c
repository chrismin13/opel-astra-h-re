// FUN_ram_000b6b7a @ ram:000b6b7a  (76 bytes)

void FUN_ram_000b6b7a(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000b69ec((int)DAT_ram_01045df2,(int)DAT_ram_01045df4,param_1,param_2);
  DAT_ram_01045df2 = (short)param_1;
  DAT_ram_01045df4 = (short)param_2;
  return;
}


/* ---- disassembly ----
ram:000b6b7a  add -0x10,sp
ram:000b6b7c  st.w lp,0xc[sp]
ram:000b6b80  st.w r27,0x8[sp]
ram:000b6b84  mov r7,r27
ram:000b6b86  st.w r28,0x4[sp]
ram:000b6b8a  mov r6,r28
ram:000b6b8c  st.w r29,0x0[sp]
ram:000b6b90  movhi 0x104,r0,r29
ram:000b6b94  movea 0x5dcc,r29,r29
ram:000b6b98  ld.h 0x26[r29],r6
ram:000b6b9c  ld.h 0x28[r29],r7
ram:000b6ba0  mov r27,r9
ram:000b6ba2  mov r28,r8
ram:000b6ba4  jarl 0x000b69ec,lp
ram:000b6ba8  st.h r28,0x26[r29]
ram:000b6bac  st.h r27,0x28[r29]
ram:000b6bb0  ld.w 0x8[sp],r27
ram:000b6bb4  ld.w 0x4[sp],r28
ram:000b6bb8  ld.w 0x0[sp],r29
ram:000b6bbc  ld.w 0xc[sp],lp
ram:000b6bc0  addi 0x10,sp,sp
ram:000b6bc4  jmp [lp]
*/

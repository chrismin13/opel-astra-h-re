// FUN_ram_000a9a70 @ ram:000a9a70  (58 bytes)

undefined4 FUN_ram_000a9a70(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_01071c2c,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a9a70  addi -0x1c,sp,sp
ram:000a9a74  st.w r7,0x10[sp]
ram:000a9a78  st.w r6,0xc[sp]
ram:000a9a7c  st.w lp,0x8[sp]
ram:000a9a80  ld.w 0xc[sp],r17
ram:000a9a84  st.w r17,0x0[sp]
ram:000a9a88  mov 0x1071c2c,r6
ram:000a9a8e  mov 0x0,r7
ram:000a9a90  movea 0x6,sp,r8
ram:000a9a94  movea 0x5,sp,r9
ram:000a9a98  jarl 0x00022880,lp
ram:000a9a9c  mov 0x0,r11
ram:000a9a9e  mov r11,r10
ram:000a9aa0  ld.w 0x8[sp],lp
ram:000a9aa4  addi 0x1c,sp,sp
ram:000a9aa8  jmp [lp]
*/

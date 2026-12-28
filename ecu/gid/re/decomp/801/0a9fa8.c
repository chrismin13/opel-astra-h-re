// FUN_ram_000a9fa8 @ ram:000a9fa8  (60 bytes)

undefined4 FUN_ram_000a9fa8(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(DAT_ram_010027dc,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a9fa8  addi -0x1c,sp,sp
ram:000a9fac  st.w r7,0x10[sp]
ram:000a9fb0  st.w r6,0xc[sp]
ram:000a9fb4  st.w lp,0x8[sp]
ram:000a9fb8  movhi 0x100,r0,r6
ram:000a9fbc  ld.w 0x27dc[r6],r6
ram:000a9fc0  ld.w 0xc[sp],r17
ram:000a9fc4  st.w r17,0x0[sp]
ram:000a9fc8  mov 0x0,r7
ram:000a9fca  movea 0x6,sp,r8
ram:000a9fce  movea 0x5,sp,r9
ram:000a9fd2  jarl 0x00022880,lp
ram:000a9fd6  mov 0x0,r11
ram:000a9fd8  mov r11,r10
ram:000a9fda  ld.w 0x8[sp],lp
ram:000a9fde  addi 0x1c,sp,sp
ram:000a9fe2  jmp [lp]
*/

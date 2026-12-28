// FUN_ram_000a8d58 @ ram:000a8d58  (58 bytes)

undefined4 FUN_ram_000a8d58(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_0107137c,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a8d58  addi -0x1c,sp,sp
ram:000a8d5c  st.w r7,0x10[sp]
ram:000a8d60  st.w r6,0xc[sp]
ram:000a8d64  st.w lp,0x8[sp]
ram:000a8d68  ld.w 0xc[sp],r17
ram:000a8d6c  st.w r17,0x0[sp]
ram:000a8d70  mov 0x107137c,r6
ram:000a8d76  mov 0x0,r7
ram:000a8d78  movea 0x6,sp,r8
ram:000a8d7c  movea 0x5,sp,r9
ram:000a8d80  jarl 0x00022880,lp
ram:000a8d84  mov 0x0,r11
ram:000a8d86  mov r11,r10
ram:000a8d88  ld.w 0x8[sp],lp
ram:000a8d8c  addi 0x1c,sp,sp
ram:000a8d90  jmp [lp]
*/

// FUN_ram_000a9d54 @ ram:000a9d54  (58 bytes)

undefined4 FUN_ram_000a9d54(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_01071d1c,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a9d54  addi -0x1c,sp,sp
ram:000a9d58  st.w r7,0x10[sp]
ram:000a9d5c  st.w r6,0xc[sp]
ram:000a9d60  st.w lp,0x8[sp]
ram:000a9d64  ld.w 0xc[sp],r17
ram:000a9d68  st.w r17,0x0[sp]
ram:000a9d6c  mov 0x1071d1c,r6
ram:000a9d72  mov 0x0,r7
ram:000a9d74  movea 0x6,sp,r8
ram:000a9d78  movea 0x5,sp,r9
ram:000a9d7c  jarl 0x00022880,lp
ram:000a9d80  mov 0x0,r11
ram:000a9d82  mov r11,r10
ram:000a9d84  ld.w 0x8[sp],lp
ram:000a9d88  addi 0x1c,sp,sp
ram:000a9d8c  jmp [lp]
*/

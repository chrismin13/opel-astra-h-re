// FUN_ram_000a9bd0 @ ram:000a9bd0  (58 bytes)

undefined4 FUN_ram_000a9bd0(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_01071ca4,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a9bd0  addi -0x1c,sp,sp
ram:000a9bd4  st.w r7,0x10[sp]
ram:000a9bd8  st.w r6,0xc[sp]
ram:000a9bdc  st.w lp,0x8[sp]
ram:000a9be0  ld.w 0xc[sp],r17
ram:000a9be4  st.w r17,0x0[sp]
ram:000a9be8  mov 0x1071ca4,r6
ram:000a9bee  mov 0x0,r7
ram:000a9bf0  movea 0x6,sp,r8
ram:000a9bf4  movea 0x5,sp,r9
ram:000a9bf8  jarl 0x00022880,lp
ram:000a9bfc  mov 0x0,r11
ram:000a9bfe  mov r11,r10
ram:000a9c00  ld.w 0x8[sp],lp
ram:000a9c04  addi 0x1c,sp,sp
ram:000a9c08  jmp [lp]
*/

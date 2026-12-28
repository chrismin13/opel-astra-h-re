// FUN_ram_000a8bf8 @ ram:000a8bf8  (58 bytes)

undefined4 FUN_ram_000a8bf8(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_01071304,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a8bf8  addi -0x1c,sp,sp
ram:000a8bfc  st.w r7,0x10[sp]
ram:000a8c00  st.w r6,0xc[sp]
ram:000a8c04  st.w lp,0x8[sp]
ram:000a8c08  ld.w 0xc[sp],r17
ram:000a8c0c  st.w r17,0x0[sp]
ram:000a8c10  mov 0x1071304,r6
ram:000a8c16  mov 0x0,r7
ram:000a8c18  movea 0x6,sp,r8
ram:000a8c1c  movea 0x5,sp,r9
ram:000a8c20  jarl 0x00022880,lp
ram:000a8c24  mov 0x0,r11
ram:000a8c26  mov r11,r10
ram:000a8c28  ld.w 0x8[sp],lp
ram:000a8c2c  addi 0x1c,sp,sp
ram:000a8c30  jmp [lp]
*/

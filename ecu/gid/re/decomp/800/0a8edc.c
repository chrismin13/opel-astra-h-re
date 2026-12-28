// FUN_ram_000a8edc @ ram:000a8edc  (58 bytes)

undefined4 FUN_ram_000a8edc(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_010713f4,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a8edc  addi -0x1c,sp,sp
ram:000a8ee0  st.w r7,0x10[sp]
ram:000a8ee4  st.w r6,0xc[sp]
ram:000a8ee8  st.w lp,0x8[sp]
ram:000a8eec  ld.w 0xc[sp],r17
ram:000a8ef0  st.w r17,0x0[sp]
ram:000a8ef4  mov 0x10713f4,r6
ram:000a8efa  mov 0x0,r7
ram:000a8efc  movea 0x6,sp,r8
ram:000a8f00  movea 0x5,sp,r9
ram:000a8f04  jarl 0x00022880,lp
ram:000a8f08  mov 0x0,r11
ram:000a8f0a  mov r11,r10
ram:000a8f0c  ld.w 0x8[sp],lp
ram:000a8f10  addi 0x1c,sp,sp
ram:000a8f14  jmp [lp]
*/

// FUN_ram_000baf2c @ ram:000baf2c  (38 bytes)

void FUN_ram_000baf2c(short param_1,undefined4 param_2)

{
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  local_10[0] = 0x26;
  uStack_8 = param_2;
  FUN_ram_000baf52((int)param_1,local_10);
  return;
}


/* ---- disassembly ----
ram:000baf2c  add -0x10,sp
ram:000baf2e  st.w lp,0xc[sp]
ram:000baf32  shl 0x10,r6
ram:000baf34  sar 0x10,r6
ram:000baf36  movea 0x26,r0,r17
ram:000baf3a  st.w r17,0x0[sp]
ram:000baf3e  st.w r7,0x8[sp]
ram:000baf42  mov sp,r7
ram:000baf44  jarl 0x000baf52,lp
ram:000baf48  ld.w 0xc[sp],lp
ram:000baf4c  addi 0x10,sp,sp
ram:000baf50  jmp [lp]
*/

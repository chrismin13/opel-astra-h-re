// FUN_ram_000b8c3e @ ram:000b8c3e  (38 bytes)

void FUN_ram_000b8c3e(short param_1,uint param_2)

{
  uint local_10;
  short sStack_c;
  
  local_10 = param_2 & 0xff;
  sStack_c = param_1;
  FUN_ram_000b8bf6((int)param_1,&local_10);
  return;
}


/* ---- disassembly ----
ram:000b8c3e  add -0x10,sp
ram:000b8c40  st.w lp,0xc[sp]
ram:000b8c44  shl 0x10,r6
ram:000b8c46  sar 0x10,r6
ram:000b8c48  st.h r6,0x4[sp]
ram:000b8c4c  andi 0xff,r7,r7
ram:000b8c50  st.w r7,0x0[sp]
ram:000b8c54  mov sp,r7
ram:000b8c56  jarl 0x000b8bf6,lp
ram:000b8c5a  ld.w 0xc[sp],lp
ram:000b8c5e  addi 0x10,sp,sp
ram:000b8c62  jmp [lp]
*/

// FUN_ram_000b9afe @ ram:000b9afe  (38 bytes)

void FUN_ram_000b9afe(short param_1,uint param_2)

{
  uint local_10;
  short sStack_c;
  
  local_10 = param_2 & 0xff;
  sStack_c = param_1;
  FUN_ram_000b9ab6((int)param_1,&local_10);
  return;
}


/* ---- disassembly ----
ram:000b9afe  add -0x10,sp
ram:000b9b00  st.w lp,0xc[sp]
ram:000b9b04  shl 0x10,r6
ram:000b9b06  sar 0x10,r6
ram:000b9b08  st.h r6,0x4[sp]
ram:000b9b0c  andi 0xff,r7,r7
ram:000b9b10  st.w r7,0x0[sp]
ram:000b9b14  mov sp,r7
ram:000b9b16  jarl 0x000b9ab6,lp
ram:000b9b1a  ld.w 0xc[sp],lp
ram:000b9b1e  addi 0x10,sp,sp
ram:000b9b22  jmp [lp]
*/

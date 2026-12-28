// FUN_ram_000ba06c @ ram:000ba06c  (38 bytes)

void FUN_ram_000ba06c(short param_1,undefined4 param_2)

{
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  local_10[0] = 0x26;
  uStack_8 = param_2;
  FUN_ram_000ba092((int)param_1,local_10);
  return;
}


/* ---- disassembly ----
ram:000ba06c  add -0x10,sp
ram:000ba06e  st.w lp,0xc[sp]
ram:000ba072  shl 0x10,r6
ram:000ba074  sar 0x10,r6
ram:000ba076  movea 0x26,r0,r17
ram:000ba07a  st.w r17,0x0[sp]
ram:000ba07e  st.w r7,0x8[sp]
ram:000ba082  mov sp,r7
ram:000ba084  jarl 0x000ba092,lp
ram:000ba088  ld.w 0xc[sp],lp
ram:000ba08c  addi 0x10,sp,sp
ram:000ba090  jmp [lp]
*/

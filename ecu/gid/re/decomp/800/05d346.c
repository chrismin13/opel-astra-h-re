// FUN_ram_0005d346 @ ram:0005d346  (54 bytes)

void FUN_ram_0005d346(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005ce24(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005d346  add -0xc,sp
ram:0005d348  st.w lp,0x8[sp]
ram:0005d34c  st.w r28,0x4[sp]
ram:0005d350  st.w r29,0x0[sp]
ram:0005d354  mov r6,r29
ram:0005d356  mov r7,r28
ram:0005d358  cmp r0,r29
ram:0005d35a  be 0x0005d36c
ram:0005d35c  mov 0x0,r7
ram:0005d35e  jarl 0x0005ce24,lp
ram:0005d362  shr 0x1,r28
ram:0005d364  bnc 0x0005d36c
ram:0005d366  mov r29,r6
ram:0005d368  jarl 0x000b5428,lp
ram:0005d36c  LAB_ram_0005d36c: ld.w 0x4[sp],r28
ram:0005d370  ld.w 0x0[sp],r29
ram:0005d374  ld.w 0x8[sp],lp
ram:0005d378  add 0xc,sp
ram:0005d37a  jmp [lp]
*/

// FUN_ram_00067f36 @ ram:00067f36  (54 bytes)

void FUN_ram_00067f36(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00067f36  add -0xc,sp
ram:00067f38  st.w lp,0x8[sp]
ram:00067f3c  st.w r28,0x4[sp]
ram:00067f40  st.w r29,0x0[sp]
ram:00067f44  mov r6,r29
ram:00067f46  mov r7,r28
ram:00067f48  cmp r0,r29
ram:00067f4a  be 0x00067f5c
ram:00067f4c  mov 0x0,r7
ram:00067f4e  jarl 0x000690be,lp
ram:00067f52  shr 0x1,r28
ram:00067f54  bnc 0x00067f5c
ram:00067f56  mov r29,r6
ram:00067f58  jarl 0x000b5428,lp
ram:00067f5c  LAB_ram_00067f5c: ld.w 0x4[sp],r28
ram:00067f60  ld.w 0x0[sp],r29
ram:00067f64  ld.w 0x8[sp],lp
ram:00067f68  add 0xc,sp
ram:00067f6a  jmp [lp]
*/

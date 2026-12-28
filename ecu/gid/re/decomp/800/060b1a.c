// FUN_ram_00060b1a @ ram:00060b1a  (54 bytes)

void FUN_ram_00060b1a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060acc(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00060b1a  add -0xc,sp
ram:00060b1c  st.w lp,0x8[sp]
ram:00060b20  st.w r28,0x4[sp]
ram:00060b24  st.w r29,0x0[sp]
ram:00060b28  mov r6,r29
ram:00060b2a  mov r7,r28
ram:00060b2c  cmp r0,r29
ram:00060b2e  be 0x00060b40
ram:00060b30  mov 0x0,r7
ram:00060b32  jarl 0x00060acc,lp
ram:00060b36  shr 0x1,r28
ram:00060b38  bnc 0x00060b40
ram:00060b3a  mov r29,r6
ram:00060b3c  jarl 0x000b5428,lp
ram:00060b40  LAB_ram_00060b40: ld.w 0x4[sp],r28
ram:00060b44  ld.w 0x0[sp],r29
ram:00060b48  ld.w 0x8[sp],lp
ram:00060b4c  add 0xc,sp
ram:00060b4e  jmp [lp]
*/

// FUN_ram_0005ce1a @ ram:0005ce1a  (54 bytes)

void FUN_ram_0005ce1a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060b06(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005ce1a  add -0xc,sp
ram:0005ce1c  st.w lp,0x8[sp]
ram:0005ce20  st.w r28,0x4[sp]
ram:0005ce24  st.w r29,0x0[sp]
ram:0005ce28  mov r6,r29
ram:0005ce2a  mov r7,r28
ram:0005ce2c  cmp r0,r29
ram:0005ce2e  be 0x0005ce40
ram:0005ce30  mov 0x0,r7
ram:0005ce32  jarl 0x00060b06,lp
ram:0005ce36  shr 0x1,r28
ram:0005ce38  bnc 0x0005ce40
ram:0005ce3a  mov r29,r6
ram:0005ce3c  jarl 0x000b62e8,lp
ram:0005ce40  LAB_ram_0005ce40: ld.w 0x4[sp],r28
ram:0005ce44  ld.w 0x0[sp],r29
ram:0005ce48  ld.w 0x8[sp],lp
ram:0005ce4c  add 0xc,sp
ram:0005ce4e  jmp [lp]
*/

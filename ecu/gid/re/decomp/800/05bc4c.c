// FUN_ram_0005bc4c @ ram:0005bc4c  (54 bytes)

void FUN_ram_0005bc4c(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005bc4c  add -0xc,sp
ram:0005bc4e  st.w lp,0x8[sp]
ram:0005bc52  st.w r28,0x4[sp]
ram:0005bc56  st.w r29,0x0[sp]
ram:0005bc5a  mov r6,r29
ram:0005bc5c  mov r7,r28
ram:0005bc5e  cmp r0,r29
ram:0005bc60  be 0x0005bc72
ram:0005bc62  mov 0x0,r7
ram:0005bc64  jarl 0x000690be,lp
ram:0005bc68  shr 0x1,r28
ram:0005bc6a  bnc 0x0005bc72
ram:0005bc6c  mov r29,r6
ram:0005bc6e  jarl 0x000b5428,lp
ram:0005bc72  LAB_ram_0005bc72: ld.w 0x4[sp],r28
ram:0005bc76  ld.w 0x0[sp],r29
ram:0005bc7a  ld.w 0x8[sp],lp
ram:0005bc7e  add 0xc,sp
ram:0005bc80  jmp [lp]
*/

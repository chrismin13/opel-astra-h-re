// FUN_ram_0004ceea @ ram:0004ceea  (68 bytes)

void FUN_ram_0004ceea(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004ceea  add -0xc,sp
ram:0004ceec  st.w lp,0x8[sp]
ram:0004cef0  st.w r28,0x4[sp]
ram:0004cef4  st.w r29,0x0[sp]
ram:0004cef8  mov r6,r29
ram:0004cefa  mov r7,r28
ram:0004cefc  cmp r0,r29
ram:0004cefe  be 0x0004cf1e
ram:0004cf00  mov 0xce63c,r17
ram:0004cf06  st.w r17,0x2c[r29]
ram:0004cf0a  st.w r0,0x78[r29]
ram:0004cf0e  mov 0x0,r7
ram:0004cf10  jarl 0x000690f8,lp
ram:0004cf14  shr 0x1,r28
ram:0004cf16  bnc 0x0004cf1e
ram:0004cf18  mov r29,r6
ram:0004cf1a  jarl 0x000b62e8,lp
ram:0004cf1e  LAB_ram_0004cf1e: ld.w 0x4[sp],r28
ram:0004cf22  ld.w 0x0[sp],r29
ram:0004cf26  ld.w 0x8[sp],lp
ram:0004cf2a  add 0xc,sp
ram:0004cf2c  jmp [lp]
*/

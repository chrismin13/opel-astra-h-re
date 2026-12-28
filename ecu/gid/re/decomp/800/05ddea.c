// FUN_ram_0005ddea @ ram:0005ddea  (54 bytes)

void FUN_ram_0005ddea(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005ddea  add -0xc,sp
ram:0005ddec  st.w lp,0x8[sp]
ram:0005ddf0  st.w r28,0x4[sp]
ram:0005ddf4  st.w r29,0x0[sp]
ram:0005ddf8  mov r6,r29
ram:0005ddfa  mov r7,r28
ram:0005ddfc  cmp r0,r29
ram:0005ddfe  be 0x0005de10
ram:0005de00  mov 0x0,r7
ram:0005de02  jarl 0x000690be,lp
ram:0005de06  shr 0x1,r28
ram:0005de08  bnc 0x0005de10
ram:0005de0a  mov r29,r6
ram:0005de0c  jarl 0x000b5428,lp
ram:0005de10  LAB_ram_0005de10: ld.w 0x4[sp],r28
ram:0005de14  ld.w 0x0[sp],r29
ram:0005de18  ld.w 0x8[sp],lp
ram:0005de1c  add 0xc,sp
ram:0005de1e  jmp [lp]
*/

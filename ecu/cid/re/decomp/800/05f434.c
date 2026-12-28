// CItem_dtor @ ram:0005f434  (78 bytes)

/* takes the object apart */

void CItem_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    LongText_free(param_1 + 0x9c);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c6fdc;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005f434  add -0xc,sp
ram:0005f436  st.w lp,0x8[sp]
ram:0005f43a  st.w r28,0x4[sp]
ram:0005f43e  st.w r29,0x0[sp]
ram:0005f442  mov r6,r29
ram:0005f444  mov r7,r28
ram:0005f446  cmp r0,r29
ram:0005f448  be 0x0005f472
ram:0005f44a  movea 0x9c,r29,r6
ram:0005f44e  jarl 0x00038e84,lp
ram:0005f452  mov 0xc6fdc,r17
ram:0005f458  st.w r17,0x2c[r29]
ram:0005f45c  st.w r0,0x78[r29]
ram:0005f460  mov r29,r6
ram:0005f462  mov 0x0,r7
ram:0005f464  jarl 0x000679d6,lp
ram:0005f468  shr 0x1,r28
ram:0005f46a  bnc 0x0005f472
ram:0005f46c  mov r29,r6
ram:0005f46e  jarl 0x000afd6e,lp
ram:0005f472  LAB_ram_0005f472: ld.w 0x4[sp],r28
ram:0005f476  ld.w 0x0[sp],r29
ram:0005f47a  ld.w 0x8[sp],lp
ram:0005f47e  add 0xc,sp
ram:0005f480  jmp [lp]
*/

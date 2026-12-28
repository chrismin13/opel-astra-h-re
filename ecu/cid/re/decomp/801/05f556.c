// CItem_dtor @ ram:0005f556  (78 bytes)

/* takes the object apart */

void CItem_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    LongText_free(param_1 + 0x9c);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7f18;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005f556  add -0xc,sp
ram:0005f558  st.w lp,0x8[sp]
ram:0005f55c  st.w r28,0x4[sp]
ram:0005f560  st.w r29,0x0[sp]
ram:0005f564  mov r6,r29
ram:0005f566  mov r7,r28
ram:0005f568  cmp r0,r29
ram:0005f56a  be 0x0005f594
ram:0005f56c  movea 0x9c,r29,r6
ram:0005f570  jarl 0x00038e96,lp
ram:0005f574  mov 0xc7f18,r17
ram:0005f57a  st.w r17,0x2c[r29]
ram:0005f57e  st.w r0,0x78[r29]
ram:0005f582  mov r29,r6
ram:0005f584  mov 0x0,r7
ram:0005f586  jarl 0x00067af8,lp
ram:0005f58a  shr 0x1,r28
ram:0005f58c  bnc 0x0005f594
ram:0005f58e  mov r29,r6
ram:0005f590  jarl 0x000b0c1e,lp
ram:0005f594  LAB_ram_0005f594: ld.w 0x4[sp],r28
ram:0005f598  ld.w 0x0[sp],r29
ram:0005f59c  ld.w 0x8[sp],lp
ram:0005f5a0  add 0xc,sp
ram:0005f5a2  jmp [lp]
*/

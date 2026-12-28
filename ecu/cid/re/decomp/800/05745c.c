// CNaviPictogram_dtor @ ram:0005745c  (72 bytes)

/* takes the object apart */

void CNaviPictogram_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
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
ram:0005745c  add -0xc,sp
ram:0005745e  st.w lp,0x8[sp]
ram:00057462  st.w r28,0x4[sp]
ram:00057466  st.w r29,0x0[sp]
ram:0005746a  mov r6,r29
ram:0005746c  mov r7,r28
ram:0005746e  cmp r0,r29
ram:00057470  be 0x00057494
ram:00057472  st.w r0,0x7c[r29]
ram:00057476  mov 0xc6fdc,r16
ram:0005747c  st.w r16,0x2c[r29]
ram:00057480  st.w r0,0x78[r29]
ram:00057484  mov 0x0,r7
ram:00057486  jarl 0x000679d6,lp
ram:0005748a  shr 0x1,r28
ram:0005748c  bnc 0x00057494
ram:0005748e  mov r29,r6
ram:00057490  jarl 0x000afd6e,lp
ram:00057494  LAB_ram_00057494: ld.w 0x4[sp],r28
ram:00057498  ld.w 0x0[sp],r29
ram:0005749c  ld.w 0x8[sp],lp
ram:000574a0  add 0xc,sp
ram:000574a2  jmp [lp]
*/

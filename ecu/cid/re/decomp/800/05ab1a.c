// CGraphicalScale_dtor @ ram:0005ab1a  (114 bytes)

/* takes the object apart */

void CGraphicalScale_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9758;
    *(undefined4 *)(param_1 + 0x94) = 0;
    CScaleText_dtor(param_1 + 0x17c,2);
    CScaleText_dtor(param_1 + 0xb0,2);
    CScaleData_dtor(param_1 + 0x7c,2);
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
ram:0005ab1a  add -0xc,sp
ram:0005ab1c  st.w lp,0x8[sp]
ram:0005ab20  st.w r28,0x4[sp]
ram:0005ab24  st.w r29,0x0[sp]
ram:0005ab28  mov r6,r29
ram:0005ab2a  mov r7,r28
ram:0005ab2c  cmp r0,r29
ram:0005ab2e  be 0x0005ab7c
ram:0005ab30  mov 0xc9758,r17
ram:0005ab36  st.w r17,0x2c[r29]
ram:0005ab3a  st.w r0,0x94[r29]
ram:0005ab3e  movea 0x17c,r29,r6
ram:0005ab42  mov 0x2,r7
ram:0005ab44  jarl 0x0005aad6,lp
ram:0005ab48  movea 0xb0,r29,r6
ram:0005ab4c  mov 0x2,r7
ram:0005ab4e  jarl 0x0005aad6,lp
ram:0005ab52  movea 0x7c,r29,r6
ram:0005ab56  mov 0x2,r7
ram:0005ab58  jarl 0x0005ab0c,lp
ram:0005ab5c  mov 0xc6fdc,r16
ram:0005ab62  st.w r16,0x2c[r29]
ram:0005ab66  st.w r0,0x78[r29]
ram:0005ab6a  mov r29,r6
ram:0005ab6c  mov 0x0,r7
ram:0005ab6e  jarl 0x000679d6,lp
ram:0005ab72  shr 0x1,r28
ram:0005ab74  bnc 0x0005ab7c
ram:0005ab76  mov r29,r6
ram:0005ab78  jarl 0x000afd6e,lp
ram:0005ab7c  LAB_ram_0005ab7c: ld.w 0x4[sp],r28
ram:0005ab80  ld.w 0x0[sp],r29
ram:0005ab84  ld.w 0x8[sp],lp
ram:0005ab88  add 0xc,sp
ram:0005ab8a  jmp [lp]
*/

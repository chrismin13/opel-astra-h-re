// CText_dtor @ ram:0005c2d6  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CText_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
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
ram:0005c2d6  add -0xc,sp
ram:0005c2d8  st.w lp,0x8[sp]
ram:0005c2dc  st.w r28,0x4[sp]
ram:0005c2e0  st.w r29,0x0[sp]
ram:0005c2e4  mov r6,r29
ram:0005c2e6  mov r7,r28
ram:0005c2e8  cmp r0,r29
ram:0005c2ea  be 0x0005c30a
ram:0005c2ec  mov 0xc7f18,r17
ram:0005c2f2  st.w r17,0x2c[r29]
ram:0005c2f6  st.w r0,0x78[r29]
ram:0005c2fa  mov 0x0,r7
ram:0005c2fc  jarl 0x00067af8,lp
ram:0005c300  shr 0x1,r28
ram:0005c302  bnc 0x0005c30a
ram:0005c304  mov r29,r6
ram:0005c306  jarl 0x000b0c1e,lp
ram:0005c30a  LAB_ram_0005c30a: ld.w 0x4[sp],r28
ram:0005c30e  ld.w 0x0[sp],r29
ram:0005c312  ld.w 0x8[sp],lp
ram:0005c316  add 0xc,sp
ram:0005c318  jmp [lp]
*/

// CTokenLine_dtor @ ram:000627f2  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CTokenLine_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb094;
    *(undefined4 *)(param_1 + 200) = 0;
    CItem_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000627f2  add -0xc,sp
ram:000627f4  st.w lp,0x8[sp]
ram:000627f8  st.w r28,0x4[sp]
ram:000627fc  st.w r29,0x0[sp]
ram:00062800  mov r6,r29
ram:00062802  mov r7,r28
ram:00062804  cmp r0,r29
ram:00062806  be 0x00062826
ram:00062808  mov 0xcb094,r17
ram:0006280e  st.w r17,0x2c[r29]
ram:00062812  st.w r0,0xc8[r29]
ram:00062816  mov 0x0,r7
ram:00062818  jarl 0x0005f434,lp
ram:0006281c  shr 0x1,r28
ram:0006281e  bnc 0x00062826
ram:00062820  mov r29,r6
ram:00062822  jarl 0x000afd6e,lp
ram:00062826  LAB_ram_00062826: ld.w 0x4[sp],r28
ram:0006282a  ld.w 0x0[sp],r29
ram:0006282e  ld.w 0x8[sp],lp
ram:00062832  add 0xc,sp
ram:00062834  jmp [lp]
*/

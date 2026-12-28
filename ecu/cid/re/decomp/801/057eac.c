// CPageCtrlPanel_dtor @ ram:00057eac  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CPageCtrlPanel_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9d70;
    *(undefined4 *)(param_1 + 0x188) = 0;
    CCtrlPanel_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057eac  add -0xc,sp
ram:00057eae  st.w lp,0x8[sp]
ram:00057eb2  st.w r28,0x4[sp]
ram:00057eb6  st.w r29,0x0[sp]
ram:00057eba  mov r6,r29
ram:00057ebc  mov r7,r28
ram:00057ebe  cmp r0,r29
ram:00057ec0  be 0x00057ee0
ram:00057ec2  mov 0xc9d70,r17
ram:00057ec8  st.w r17,0x2c[r29]
ram:00057ecc  st.w r0,0x188[r29]
ram:00057ed0  mov 0x0,r7
ram:00057ed2  jarl 0x0004cb8a,lp
ram:00057ed6  shr 0x1,r28
ram:00057ed8  bnc 0x00057ee0
ram:00057eda  mov r29,r6
ram:00057edc  jarl 0x000b0c1e,lp
ram:00057ee0  LAB_ram_00057ee0: ld.w 0x4[sp],r28
ram:00057ee4  ld.w 0x0[sp],r29
ram:00057ee8  ld.w 0x8[sp],lp
ram:00057eec  add 0xc,sp
ram:00057eee  jmp [lp]
*/

// CList_dtor @ ram:00054de8  (126 bytes)

/* takes the object apart */

void CList_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x700) = 0;
    cxx_vec_delete_default(param_1 + 0x1dc,6,0xd8,CMenuItem_dtor,0,0);
    CLensItem_dtor(param_1 + 0xf8,2);
    CWnd_dtor(param_1 + 0x7c,0);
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
ram:00054de8  addi -0x14,sp,sp
ram:00054dec  st.w lp,0x10[sp]
ram:00054df0  st.w r28,0xc[sp]
ram:00054df4  st.w r29,0x8[sp]
ram:00054df8  mov r6,r29
ram:00054dfa  mov r7,r28
ram:00054dfc  cmp r0,r29
ram:00054dfe  be 0x00054e54
ram:00054e00  st.w r0,0x700[r29]
ram:00054e04  movea 0x1dc,r29,r6
ram:00054e08  mov 0x5f128,r9
ram:00054e0e  st.w r0,0x0[sp]
ram:00054e12  st.w r0,0x4[sp]
ram:00054e16  mov 0x6,r7
ram:00054e18  movea 0xd8,r0,r8
ram:00054e1c  jarl 0x000b04c2,lp
ram:00054e20  movea 0xf8,r29,r6
ram:00054e24  mov 0x2,r7
ram:00054e26  jarl 0x0004a2ac,lp
ram:00054e2a  movea 0x7c,r29,r6
ram:00054e2e  mov 0x0,r7
ram:00054e30  jarl 0x00067af8,lp
ram:00054e34  mov 0xc7f18,r17
ram:00054e3a  st.w r17,0x2c[r29]
ram:00054e3e  st.w r0,0x78[r29]
ram:00054e42  mov r29,r6
ram:00054e44  mov 0x0,r7
ram:00054e46  jarl 0x00067af8,lp
ram:00054e4a  shr 0x1,r28
ram:00054e4c  bnc 0x00054e54
ram:00054e4e  mov r29,r6
ram:00054e50  jarl 0x000b0c1e,lp
ram:00054e54  LAB_ram_00054e54: ld.w 0xc[sp],r28
ram:00054e58  ld.w 0x8[sp],r29
ram:00054e5c  ld.w 0x10[sp],lp
ram:00054e60  addi 0x14,sp,sp
ram:00054e64  jmp [lp]
*/

// CMenuCtrlPanel_dtor @ ram:00056346  (102 bytes)

/* takes the object apart */

void CMenuCtrlPanel_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c95b8;
    *(undefined4 *)(param_1 + 0x184) = 0;
    cxx_vec_delete_default(param_1 + 0x18c,6,0xd8,CMenuItem_dtor,0,0);
    CCtrlPanel_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00056346  addi -0x14,sp,sp
ram:0005634a  st.w lp,0x10[sp]
ram:0005634e  st.w r28,0xc[sp]
ram:00056352  st.w r29,0x8[sp]
ram:00056356  mov r6,r29
ram:00056358  mov r7,r28
ram:0005635a  cmp r0,r29
ram:0005635c  be 0x0005639a
ram:0005635e  mov 0xc95b8,r17
ram:00056364  st.w r17,0x2c[r29]
ram:00056368  st.w r0,0x184[r29]
ram:0005636c  movea 0x18c,r29,r6
ram:00056370  mov 0x5f128,r9
ram:00056376  st.w r0,0x0[sp]
ram:0005637a  st.w r0,0x4[sp]
ram:0005637e  mov 0x6,r7
ram:00056380  movea 0xd8,r0,r8
ram:00056384  jarl 0x000b04c2,lp
ram:00056388  mov r29,r6
ram:0005638a  mov 0x0,r7
ram:0005638c  jarl 0x0004cb8a,lp
ram:00056390  shr 0x1,r28
ram:00056392  bnc 0x0005639a
ram:00056394  mov r29,r6
ram:00056396  jarl 0x000b0c1e,lp
ram:0005639a  LAB_ram_0005639a: ld.w 0xc[sp],r28
ram:0005639e  ld.w 0x8[sp],r29
ram:000563a2  ld.w 0x10[sp],lp
ram:000563a6  addi 0x14,sp,sp
ram:000563aa  jmp [lp]
*/

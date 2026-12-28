// CListWindow_dtor @ ram:00061e12  (134 bytes)

/* takes the object apart */

void CListWindow_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    cxx_vec_delete_default(param_1 + 0x2cd0,0x20,0xdc,CGIText_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x2a50,0x28,0x10,CDisplayManager_IfDtor_copy_b,0,0);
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
ram:00061e12  addi -0x14,sp,sp
ram:00061e16  st.w lp,0x10[sp]
ram:00061e1a  st.w r28,0xc[sp]
ram:00061e1e  st.w r29,0x8[sp]
ram:00061e22  mov r6,r29
ram:00061e24  mov r7,r28
ram:00061e26  cmp r0,r29
ram:00061e28  be 0x00061e86
ram:00061e2a  movea 0x2cd0,r29,r6
ram:00061e2e  mov 0x60d8e,r9
ram:00061e34  st.w r0,0x0[sp]
ram:00061e38  st.w r0,0x4[sp]
ram:00061e3c  movea 0x20,r0,r7
ram:00061e40  movea 0xdc,r0,r8
ram:00061e44  jarl 0x000af612,lp
ram:00061e48  movea 0x2a50,r29,r6
ram:00061e4c  mov 0x60e0e,r9
ram:00061e52  st.w r0,0x0[sp]
ram:00061e56  st.w r0,0x4[sp]
ram:00061e5a  movea 0x28,r0,r7
ram:00061e5e  movea 0x10,r0,r8
ram:00061e62  jarl 0x000af612,lp
ram:00061e66  mov 0xc6fdc,r17
ram:00061e6c  st.w r17,0x2c[r29]
ram:00061e70  st.w r0,0x78[r29]
ram:00061e74  mov r29,r6
ram:00061e76  mov 0x0,r7
ram:00061e78  jarl 0x000679d6,lp
ram:00061e7c  shr 0x1,r28
ram:00061e7e  bnc 0x00061e86
ram:00061e80  mov r29,r6
ram:00061e82  jarl 0x000afd6e,lp
ram:00061e86  LAB_ram_00061e86: ld.w 0xc[sp],r28
ram:00061e8a  ld.w 0x8[sp],r29
ram:00061e8e  ld.w 0x10[sp],lp
ram:00061e92  addi 0x14,sp,sp
ram:00061e96  jmp [lp]
*/

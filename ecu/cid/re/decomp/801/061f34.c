// CListWindow_dtor @ ram:00061f34  (134 bytes)

/* takes the object apart */

void CListWindow_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    cxx_vec_delete_default(param_1 + 0x2cd0,0x20,0xdc,CGIText_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x2a50,0x28,0x10,CDisplayManager_IfDtor_copy_b,0,0);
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
ram:00061f34  addi -0x14,sp,sp
ram:00061f38  st.w lp,0x10[sp]
ram:00061f3c  st.w r28,0xc[sp]
ram:00061f40  st.w r29,0x8[sp]
ram:00061f44  mov r6,r29
ram:00061f46  mov r7,r28
ram:00061f48  cmp r0,r29
ram:00061f4a  be 0x00061fa8
ram:00061f4c  movea 0x2cd0,r29,r6
ram:00061f50  mov 0x60eb0,r9
ram:00061f56  st.w r0,0x0[sp]
ram:00061f5a  st.w r0,0x4[sp]
ram:00061f5e  movea 0x20,r0,r7
ram:00061f62  movea 0xdc,r0,r8
ram:00061f66  jarl 0x000b04c2,lp
ram:00061f6a  movea 0x2a50,r29,r6
ram:00061f6e  mov 0x60f30,r9
ram:00061f74  st.w r0,0x0[sp]
ram:00061f78  st.w r0,0x4[sp]
ram:00061f7c  movea 0x28,r0,r7
ram:00061f80  movea 0x10,r0,r8
ram:00061f84  jarl 0x000b04c2,lp
ram:00061f88  mov 0xc7f18,r17
ram:00061f8e  st.w r17,0x2c[r29]
ram:00061f92  st.w r0,0x78[r29]
ram:00061f96  mov r29,r6
ram:00061f98  mov 0x0,r7
ram:00061f9a  jarl 0x00067af8,lp
ram:00061f9e  shr 0x1,r28
ram:00061fa0  bnc 0x00061fa8
ram:00061fa2  mov r29,r6
ram:00061fa4  jarl 0x000b0c1e,lp
ram:00061fa8  LAB_ram_00061fa8: ld.w 0xc[sp],r28
ram:00061fac  ld.w 0x8[sp],r29
ram:00061fb0  ld.w 0x10[sp],lp
ram:00061fb4  addi 0x14,sp,sp
ram:00061fb8  jmp [lp]
*/

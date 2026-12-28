// CMenuCtrlPanel_dtor @ ram:00056224  (102 bytes)

/* takes the object apart */

void CMenuCtrlPanel_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c867c;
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
ram:00056224  addi -0x14,sp,sp
ram:00056228  st.w lp,0x10[sp]
ram:0005622c  st.w r28,0xc[sp]
ram:00056230  st.w r29,0x8[sp]
ram:00056234  mov r6,r29
ram:00056236  mov r7,r28
ram:00056238  cmp r0,r29
ram:0005623a  be 0x00056278
ram:0005623c  mov 0xc867c,r17
ram:00056242  st.w r17,0x2c[r29]
ram:00056246  st.w r0,0x184[r29]
ram:0005624a  movea 0x18c,r29,r6
ram:0005624e  mov 0x5f006,r9
ram:00056254  st.w r0,0x0[sp]
ram:00056258  st.w r0,0x4[sp]
ram:0005625c  mov 0x6,r7
ram:0005625e  movea 0xd8,r0,r8
ram:00056262  jarl 0x000af612,lp
ram:00056266  mov r29,r6
ram:00056268  mov 0x0,r7
ram:0005626a  jarl 0x0004ca80,lp
ram:0005626e  shr 0x1,r28
ram:00056270  bnc 0x00056278
ram:00056272  mov r29,r6
ram:00056274  jarl 0x000afd6e,lp
ram:00056278  LAB_ram_00056278: ld.w 0xc[sp],r28
ram:0005627c  ld.w 0x8[sp],r29
ram:00056280  ld.w 0x10[sp],lp
ram:00056284  addi 0x14,sp,sp
ram:00056288  jmp [lp]
*/

// CTestPageBc_dtor @ ram:0007ce0e  (140 bytes)

/* Destructor */

void CTestPageBc_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageBc_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageBc_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007ce0e  addi -0x14,sp,sp
ram:0007ce12  st.w lp,0x10[sp]
ram:0007ce16  st.w r28,0xc[sp]
ram:0007ce1a  st.w r29,0x8[sp]
ram:0007ce1e  mov r6,r29
ram:0007ce20  mov r7,r28
ram:0007ce22  cmp r0,r29
ram:0007ce24  be 0x0007ce88
ram:0007ce26  mov 0xd5688,r17
ram:0007ce2c  st.w r17,0x6d8[r29]
ram:0007ce30  st.w r0,0x6dc[r29]
ram:0007ce34  movea 0x188,r29,r6
ram:0007ce38  mov 0x7cdea,r9
ram:0007ce3e  st.w r0,0x0[sp]
ram:0007ce42  st.w r0,0x4[sp]
ram:0007ce46  mov 0x5,r7
ram:0007ce48  movea 0x110,r0,r8
ram:0007ce4c  jarl 0x000b04c2,lp
ram:0007ce50  movea 0x148,r29,r6
ram:0007ce54  mov 0x7cdc8,r9
ram:0007ce5a  st.w r0,0x0[sp]
ram:0007ce5e  st.w r0,0x4[sp]
ram:0007ce62  mov 0x4,r7
ram:0007ce64  movea 0x10,r0,r8
ram:0007ce68  jarl 0x000b04c2,lp
ram:0007ce6c  mov 0xd5718,r16
ram:0007ce72  st.w r16,0x0[r29]
ram:0007ce76  st.w r0,0x8[r29]
ram:0007ce7a  andi 0x1,r28,r15
ram:0007ce7e  cmp r0,r15
ram:0007ce80  be 0x0007ce88
ram:0007ce82  mov r29,r6
ram:0007ce84  jarl 0x000b0c1e,lp
ram:0007ce88  LAB_ram_0007ce88: ld.w 0x10[sp],lp
ram:0007ce8c  ld.w 0x8[sp],r29
ram:0007ce90  ld.w 0xc[sp],r28
ram:0007ce94  addi 0x14,sp,sp
ram:0007ce98  jmp [lp]
*/

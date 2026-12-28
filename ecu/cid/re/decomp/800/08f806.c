// CMainPageBase_dtor @ ram:0008f806  (98 bytes)

/* Destructor */

void CMainPageBase_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    cxx_vec_delete_default(param_1 + 0x23,5,0x10,CMainItem_dtor2,0,0);
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008f806  addi -0x14,sp,sp
ram:0008f80a  st.w lp,0x10[sp]
ram:0008f80e  st.w r28,0xc[sp]
ram:0008f812  st.w r29,0x8[sp]
ram:0008f816  mov r6,r29
ram:0008f818  mov r7,r28
ram:0008f81a  cmp r0,r29
ram:0008f81c  be 0x0008f856
ram:0008f81e  movea 0x8c,r29,r6
ram:0008f822  mov 0x8f70a,r9
ram:0008f828  st.w r0,0x0[sp]
ram:0008f82c  st.w r0,0x4[sp]
ram:0008f830  mov 0x5,r7
ram:0008f832  movea 0x10,r0,r8
ram:0008f836  jarl 0x000af612,lp
ram:0008f83a  mov 0xd44f8,r17
ram:0008f840  st.w r17,0x0[r29]
ram:0008f844  st.w r0,0x4[r29]
ram:0008f848  andi 0x1,r28,r16
ram:0008f84c  cmp r0,r16
ram:0008f84e  be 0x0008f856
ram:0008f850  mov r29,r6
ram:0008f852  jarl 0x000afd6e,lp
ram:0008f856  LAB_ram_0008f856: ld.w 0x10[sp],lp
ram:0008f85a  ld.w 0x8[sp],r29
ram:0008f85e  ld.w 0xc[sp],r28
ram:0008f862  addi 0x14,sp,sp
ram:0008f866  jmp [lp]
*/

// CTestPageHeater_dtor @ ram:0007bab6  (140 bytes)

/* Destructor */

void CTestPageHeater_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageHeater_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageHeater_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007bab6  addi -0x14,sp,sp
ram:0007baba  st.w lp,0x10[sp]
ram:0007babe  st.w r28,0xc[sp]
ram:0007bac2  st.w r29,0x8[sp]
ram:0007bac6  mov r6,r29
ram:0007bac8  mov r7,r28
ram:0007baca  cmp r0,r29
ram:0007bacc  be 0x0007bb30
ram:0007bace  mov 0xd5688,r17
ram:0007bad4  st.w r17,0x6d8[r29]
ram:0007bad8  st.w r0,0x6dc[r29]
ram:0007badc  movea 0x188,r29,r6
ram:0007bae0  mov 0x7ba92,r9
ram:0007bae6  st.w r0,0x0[sp]
ram:0007baea  st.w r0,0x4[sp]
ram:0007baee  mov 0x5,r7
ram:0007baf0  movea 0x110,r0,r8
ram:0007baf4  jarl 0x000b04c2,lp
ram:0007baf8  movea 0x148,r29,r6
ram:0007bafc  mov 0x7ba70,r9
ram:0007bb02  st.w r0,0x0[sp]
ram:0007bb06  st.w r0,0x4[sp]
ram:0007bb0a  mov 0x4,r7
ram:0007bb0c  movea 0x10,r0,r8
ram:0007bb10  jarl 0x000b04c2,lp
ram:0007bb14  mov 0xd5718,r16
ram:0007bb1a  st.w r16,0x0[r29]
ram:0007bb1e  st.w r0,0x8[r29]
ram:0007bb22  andi 0x1,r28,r15
ram:0007bb26  cmp r0,r15
ram:0007bb28  be 0x0007bb30
ram:0007bb2a  mov r29,r6
ram:0007bb2c  jarl 0x000b0c1e,lp
ram:0007bb30  LAB_ram_0007bb30: ld.w 0x10[sp],lp
ram:0007bb34  ld.w 0x8[sp],r29
ram:0007bb38  ld.w 0xc[sp],r28
ram:0007bb3c  addi 0x14,sp,sp
ram:0007bb40  jmp [lp]
*/

// CTestPageCc_dtor @ ram:0007d372  (140 bytes)

/* Destructor */

void CTestPageCc_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageCc_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageCc_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007d372  addi -0x14,sp,sp
ram:0007d376  st.w lp,0x10[sp]
ram:0007d37a  st.w r28,0xc[sp]
ram:0007d37e  st.w r29,0x8[sp]
ram:0007d382  mov r6,r29
ram:0007d384  mov r7,r28
ram:0007d386  cmp r0,r29
ram:0007d388  be 0x0007d3ec
ram:0007d38a  mov 0xd44f8,r17
ram:0007d390  st.w r17,0x6d8[r29]
ram:0007d394  st.w r0,0x6dc[r29]
ram:0007d398  movea 0x188,r29,r6
ram:0007d39c  mov 0x7d350,r9
ram:0007d3a2  st.w r0,0x0[sp]
ram:0007d3a6  st.w r0,0x4[sp]
ram:0007d3aa  mov 0x5,r7
ram:0007d3ac  movea 0x110,r0,r8
ram:0007d3b0  jarl 0x000af612,lp
ram:0007d3b4  movea 0x148,r29,r6
ram:0007d3b8  mov 0x7d32e,r9
ram:0007d3be  st.w r0,0x0[sp]
ram:0007d3c2  st.w r0,0x4[sp]
ram:0007d3c6  mov 0x4,r7
ram:0007d3c8  movea 0x10,r0,r8
ram:0007d3cc  jarl 0x000af612,lp
ram:0007d3d0  mov 0xd4588,r16
ram:0007d3d6  st.w r16,0x0[r29]
ram:0007d3da  st.w r0,0x8[r29]
ram:0007d3de  andi 0x1,r28,r15
ram:0007d3e2  cmp r0,r15
ram:0007d3e4  be 0x0007d3ec
ram:0007d3e6  mov r29,r6
ram:0007d3e8  jarl 0x000afd6e,lp
ram:0007d3ec  LAB_ram_0007d3ec: ld.w 0x10[sp],lp
ram:0007d3f0  ld.w 0x8[sp],r29
ram:0007d3f4  ld.w 0xc[sp],r28
ram:0007d3f8  addi 0x14,sp,sp
ram:0007d3fc  jmp [lp]
*/

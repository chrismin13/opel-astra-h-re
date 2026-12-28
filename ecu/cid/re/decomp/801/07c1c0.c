// CTestPageDimming_dtor @ ram:0007c1c0  (140 bytes)

/* Destructor */

void CTestPageDimming_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageDimming_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageDimming_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007c1c0  addi -0x14,sp,sp
ram:0007c1c4  st.w lp,0x10[sp]
ram:0007c1c8  st.w r28,0xc[sp]
ram:0007c1cc  st.w r29,0x8[sp]
ram:0007c1d0  mov r6,r29
ram:0007c1d2  mov r7,r28
ram:0007c1d4  cmp r0,r29
ram:0007c1d6  be 0x0007c23a
ram:0007c1d8  mov 0xd5688,r17
ram:0007c1de  st.w r17,0x6d8[r29]
ram:0007c1e2  st.w r0,0x6dc[r29]
ram:0007c1e6  movea 0x188,r29,r6
ram:0007c1ea  mov 0x7c19c,r9
ram:0007c1f0  st.w r0,0x0[sp]
ram:0007c1f4  st.w r0,0x4[sp]
ram:0007c1f8  mov 0x5,r7
ram:0007c1fa  movea 0x110,r0,r8
ram:0007c1fe  jarl 0x000b04c2,lp
ram:0007c202  movea 0x148,r29,r6
ram:0007c206  mov 0x7c17a,r9
ram:0007c20c  st.w r0,0x0[sp]
ram:0007c210  st.w r0,0x4[sp]
ram:0007c214  mov 0x4,r7
ram:0007c216  movea 0x10,r0,r8
ram:0007c21a  jarl 0x000b04c2,lp
ram:0007c21e  mov 0xd5718,r16
ram:0007c224  st.w r16,0x0[r29]
ram:0007c228  st.w r0,0x8[r29]
ram:0007c22c  andi 0x1,r28,r15
ram:0007c230  cmp r0,r15
ram:0007c232  be 0x0007c23a
ram:0007c234  mov r29,r6
ram:0007c236  jarl 0x000b0c1e,lp
ram:0007c23a  LAB_ram_0007c23a: ld.w 0x10[sp],lp
ram:0007c23e  ld.w 0x8[sp],r29
ram:0007c242  ld.w 0xc[sp],r28
ram:0007c246  addi 0x14,sp,sp
ram:0007c24a  jmp [lp]
*/

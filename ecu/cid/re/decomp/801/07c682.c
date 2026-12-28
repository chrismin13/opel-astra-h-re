// CTestPageOat_dtor @ ram:0007c682  (140 bytes)

/* Destructor */

void CTestPageOat_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageOat_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageOat_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007c682  addi -0x14,sp,sp
ram:0007c686  st.w lp,0x10[sp]
ram:0007c68a  st.w r28,0xc[sp]
ram:0007c68e  st.w r29,0x8[sp]
ram:0007c692  mov r6,r29
ram:0007c694  mov r7,r28
ram:0007c696  cmp r0,r29
ram:0007c698  be 0x0007c6fc
ram:0007c69a  mov 0xd5688,r17
ram:0007c6a0  st.w r17,0x6d8[r29]
ram:0007c6a4  st.w r0,0x6dc[r29]
ram:0007c6a8  movea 0x188,r29,r6
ram:0007c6ac  mov 0x7c63a,r9
ram:0007c6b2  st.w r0,0x0[sp]
ram:0007c6b6  st.w r0,0x4[sp]
ram:0007c6ba  mov 0x5,r7
ram:0007c6bc  movea 0x110,r0,r8
ram:0007c6c0  jarl 0x000b04c2,lp
ram:0007c6c4  movea 0x148,r29,r6
ram:0007c6c8  mov 0x7c618,r9
ram:0007c6ce  st.w r0,0x0[sp]
ram:0007c6d2  st.w r0,0x4[sp]
ram:0007c6d6  mov 0x4,r7
ram:0007c6d8  movea 0x10,r0,r8
ram:0007c6dc  jarl 0x000b04c2,lp
ram:0007c6e0  mov 0xd5718,r16
ram:0007c6e6  st.w r16,0x0[r29]
ram:0007c6ea  st.w r0,0x8[r29]
ram:0007c6ee  andi 0x1,r28,r15
ram:0007c6f2  cmp r0,r15
ram:0007c6f4  be 0x0007c6fc
ram:0007c6f6  mov r29,r6
ram:0007c6f8  jarl 0x000b0c1e,lp
ram:0007c6fc  LAB_ram_0007c6fc: ld.w 0x10[sp],lp
ram:0007c700  ld.w 0x8[sp],r29
ram:0007c704  ld.w 0xc[sp],r28
ram:0007c708  addi 0x14,sp,sp
ram:0007c70c  jmp [lp]
*/

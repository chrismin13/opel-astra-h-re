// CTestPageOat_dtor @ ram:0007c0f8  (140 bytes)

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
ram:0007c0f8  addi -0x14,sp,sp
ram:0007c0fc  st.w lp,0x10[sp]
ram:0007c100  st.w r28,0xc[sp]
ram:0007c104  st.w r29,0x8[sp]
ram:0007c108  mov r6,r29
ram:0007c10a  mov r7,r28
ram:0007c10c  cmp r0,r29
ram:0007c10e  be 0x0007c172
ram:0007c110  mov 0xd44f8,r17
ram:0007c116  st.w r17,0x6d8[r29]
ram:0007c11a  st.w r0,0x6dc[r29]
ram:0007c11e  movea 0x188,r29,r6
ram:0007c122  mov 0x7c0b0,r9
ram:0007c128  st.w r0,0x0[sp]
ram:0007c12c  st.w r0,0x4[sp]
ram:0007c130  mov 0x5,r7
ram:0007c132  movea 0x110,r0,r8
ram:0007c136  jarl 0x000af612,lp
ram:0007c13a  movea 0x148,r29,r6
ram:0007c13e  mov 0x7c08e,r9
ram:0007c144  st.w r0,0x0[sp]
ram:0007c148  st.w r0,0x4[sp]
ram:0007c14c  mov 0x4,r7
ram:0007c14e  movea 0x10,r0,r8
ram:0007c152  jarl 0x000af612,lp
ram:0007c156  mov 0xd4588,r16
ram:0007c15c  st.w r16,0x0[r29]
ram:0007c160  st.w r0,0x8[r29]
ram:0007c164  andi 0x1,r28,r15
ram:0007c168  cmp r0,r15
ram:0007c16a  be 0x0007c172
ram:0007c16c  mov r29,r6
ram:0007c16e  jarl 0x000afd6e,lp
ram:0007c172  LAB_ram_0007c172: ld.w 0x10[sp],lp
ram:0007c176  ld.w 0x8[sp],r29
ram:0007c17a  ld.w 0xc[sp],r28
ram:0007c17e  addi 0x14,sp,sp
ram:0007c182  jmp [lp]
*/

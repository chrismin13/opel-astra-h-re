// CTestPageBc_dtor @ ram:0007c884  (140 bytes)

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
ram:0007c884  addi -0x14,sp,sp
ram:0007c888  st.w lp,0x10[sp]
ram:0007c88c  st.w r28,0xc[sp]
ram:0007c890  st.w r29,0x8[sp]
ram:0007c894  mov r6,r29
ram:0007c896  mov r7,r28
ram:0007c898  cmp r0,r29
ram:0007c89a  be 0x0007c8fe
ram:0007c89c  mov 0xd44f8,r17
ram:0007c8a2  st.w r17,0x6d8[r29]
ram:0007c8a6  st.w r0,0x6dc[r29]
ram:0007c8aa  movea 0x188,r29,r6
ram:0007c8ae  mov 0x7c860,r9
ram:0007c8b4  st.w r0,0x0[sp]
ram:0007c8b8  st.w r0,0x4[sp]
ram:0007c8bc  mov 0x5,r7
ram:0007c8be  movea 0x110,r0,r8
ram:0007c8c2  jarl 0x000af612,lp
ram:0007c8c6  movea 0x148,r29,r6
ram:0007c8ca  mov 0x7c83e,r9
ram:0007c8d0  st.w r0,0x0[sp]
ram:0007c8d4  st.w r0,0x4[sp]
ram:0007c8d8  mov 0x4,r7
ram:0007c8da  movea 0x10,r0,r8
ram:0007c8de  jarl 0x000af612,lp
ram:0007c8e2  mov 0xd4588,r16
ram:0007c8e8  st.w r16,0x0[r29]
ram:0007c8ec  st.w r0,0x8[r29]
ram:0007c8f0  andi 0x1,r28,r15
ram:0007c8f4  cmp r0,r15
ram:0007c8f6  be 0x0007c8fe
ram:0007c8f8  mov r29,r6
ram:0007c8fa  jarl 0x000afd6e,lp
ram:0007c8fe  LAB_ram_0007c8fe: ld.w 0x10[sp],lp
ram:0007c902  ld.w 0x8[sp],r29
ram:0007c906  ld.w 0xc[sp],r28
ram:0007c90a  addi 0x14,sp,sp
ram:0007c90e  jmp [lp]
*/

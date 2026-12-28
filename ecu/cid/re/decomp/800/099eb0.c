// CSetLanguagePage_dtor @ ram:00099eb0  (130 bytes)

/* Destructor */

void CSetLanguagePage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    cxx_vec_delete_default(param_1 + 0x7a7,0x19,0x110,CSetLanguageItem_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x103,0x19,0x110,CSetLanguageItem_dtor,0,0);
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00099eb0  addi -0x14,sp,sp
ram:00099eb4  st.w lp,0x10[sp]
ram:00099eb8  st.w r28,0xc[sp]
ram:00099ebc  st.w r29,0x8[sp]
ram:00099ec0  mov r6,r29
ram:00099ec2  mov r7,r28
ram:00099ec4  cmp r0,r29
ram:00099ec6  be 0x00099f20
ram:00099ec8  movea 0x1e9c,r29,r6
ram:00099ecc  mov 0x99e8e,r9
ram:00099ed2  st.w r0,0x0[sp]
ram:00099ed6  st.w r0,0x4[sp]
ram:00099eda  movea 0x19,r0,r7
ram:00099ede  movea 0x110,r0,r8
ram:00099ee2  jarl 0x000af612,lp
ram:00099ee6  movea 0x40c,r29,r6
ram:00099eea  mov 0x99e8e,r9
ram:00099ef0  st.w r0,0x0[sp]
ram:00099ef4  st.w r0,0x4[sp]
ram:00099ef8  movea 0x19,r0,r7
ram:00099efc  movea 0x110,r0,r8
ram:00099f00  jarl 0x000af612,lp
ram:00099f04  mov 0xd44f8,r17
ram:00099f0a  st.w r17,0x0[r29]
ram:00099f0e  st.w r0,0x4[r29]
ram:00099f12  andi 0x1,r28,r16
ram:00099f16  cmp r0,r16
ram:00099f18  be 0x00099f20
ram:00099f1a  mov r29,r6
ram:00099f1c  jarl 0x000afd6e,lp
ram:00099f20  LAB_ram_00099f20: ld.w 0x10[sp],lp
ram:00099f24  ld.w 0x8[sp],r29
ram:00099f28  ld.w 0xc[sp],r28
ram:00099f2c  addi 0x14,sp,sp
ram:00099f30  jmp [lp]
*/

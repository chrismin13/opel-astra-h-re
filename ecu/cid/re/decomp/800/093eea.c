// CMainPageNavi_dtor @ ram:00093eea  (48 bytes)

/* Destructor */

void CMainPageNavi_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00093eea  add -0x4,sp
ram:00093eec  st.w lp,0x0[sp]
ram:00093ef0  mov r6,r10
ram:00093ef2  cmp r0,r10
ram:00093ef4  be 0x00093f12
ram:00093ef6  mov 0xd44f8,r17
ram:00093efc  st.w r17,0x0[r10]
ram:00093f00  st.w r0,0x4[r10]
ram:00093f04  andi 0x1,r7,r16
ram:00093f08  cmp r0,r16
ram:00093f0a  be 0x00093f12
ram:00093f0c  mov r10,r6
ram:00093f0e  jarl 0x000afd6e,lp
ram:00093f12  LAB_ram_00093f12: ld.w 0x0[sp],lp
ram:00093f16  add 0x4,sp
ram:00093f18  jmp [lp]
*/

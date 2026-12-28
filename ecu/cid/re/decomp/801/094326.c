// CMainPageBc_dtor @ ram:00094326  (48 bytes)

/* Destructor */

void CMainPageBc_dtor(undefined4 *param_1,uint param_2)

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
ram:00094326  add -0x4,sp
ram:00094328  st.w lp,0x0[sp]
ram:0009432c  mov r6,r10
ram:0009432e  cmp r0,r10
ram:00094330  be 0x0009434e
ram:00094332  mov 0xd5688,r17
ram:00094338  st.w r17,0x0[r10]
ram:0009433c  st.w r0,0x4[r10]
ram:00094340  andi 0x1,r7,r16
ram:00094344  cmp r0,r16
ram:00094346  be 0x0009434e
ram:00094348  mov r10,r6
ram:0009434a  jarl 0x000b0c1e,lp
ram:0009434e  LAB_ram_0009434e: ld.w 0x0[sp],lp
ram:00094352  add 0x4,sp
ram:00094354  jmp [lp]
*/

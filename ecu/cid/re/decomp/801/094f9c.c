// CMainPageStandby2_dtor @ ram:00094f9c  (48 bytes)

/* Destructor */

void CMainPageStandby2_dtor(undefined4 *param_1,uint param_2)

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
ram:00094f9c  add -0x4,sp
ram:00094f9e  st.w lp,0x0[sp]
ram:00094fa2  mov r6,r10
ram:00094fa4  cmp r0,r10
ram:00094fa6  be 0x00094fc4
ram:00094fa8  mov 0xd5688,r17
ram:00094fae  st.w r17,0x0[r10]
ram:00094fb2  st.w r0,0x4[r10]
ram:00094fb6  andi 0x1,r7,r16
ram:00094fba  cmp r0,r16
ram:00094fbc  be 0x00094fc4
ram:00094fbe  mov r10,r6
ram:00094fc0  jarl 0x000b0c1e,lp
ram:00094fc4  LAB_ram_00094fc4: ld.w 0x0[sp],lp
ram:00094fc8  add 0x4,sp
ram:00094fca  jmp [lp]
*/

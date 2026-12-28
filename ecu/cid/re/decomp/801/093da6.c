// CMainPage_dtor @ ram:00093da6  (48 bytes)

/* Destructor */

void CMainPage_dtor(undefined4 *param_1,uint param_2)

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
ram:00093da6  add -0x4,sp
ram:00093da8  st.w lp,0x0[sp]
ram:00093dac  mov r6,r10
ram:00093dae  cmp r0,r10
ram:00093db0  be 0x00093dce
ram:00093db2  mov 0xd5688,r17
ram:00093db8  st.w r17,0x0[r10]
ram:00093dbc  st.w r0,0x4[r10]
ram:00093dc0  andi 0x1,r7,r16
ram:00093dc4  cmp r0,r16
ram:00093dc6  be 0x00093dce
ram:00093dc8  mov r10,r6
ram:00093dca  jarl 0x000b0c1e,lp
ram:00093dce  LAB_ram_00093dce: ld.w 0x0[sp],lp
ram:00093dd2  add 0x4,sp
ram:00093dd4  jmp [lp]
*/

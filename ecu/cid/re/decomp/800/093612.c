// CMainPageAudio_dtor @ ram:00093612  (48 bytes)

/* Destructor */

void CMainPageAudio_dtor(undefined4 *param_1,uint param_2)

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
ram:00093612  add -0x4,sp
ram:00093614  st.w lp,0x0[sp]
ram:00093618  mov r6,r10
ram:0009361a  cmp r0,r10
ram:0009361c  be 0x0009363a
ram:0009361e  mov 0xd44f8,r17
ram:00093624  st.w r17,0x0[r10]
ram:00093628  st.w r0,0x4[r10]
ram:0009362c  andi 0x1,r7,r16
ram:00093630  cmp r0,r16
ram:00093632  be 0x0009363a
ram:00093634  mov r10,r6
ram:00093636  jarl 0x000afd6e,lp
ram:0009363a  LAB_ram_0009363a: ld.w 0x0[sp],lp
ram:0009363e  add 0x4,sp
ram:00093640  jmp [lp]
*/

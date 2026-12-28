// CMainPageDriving_dtor @ ram:00095118  (48 bytes)

/* Destructor */

void CMainPageDriving_dtor(undefined4 *param_1,uint param_2)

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
ram:00095118  add -0x4,sp
ram:0009511a  st.w lp,0x0[sp]
ram:0009511e  mov r6,r10
ram:00095120  cmp r0,r10
ram:00095122  be 0x00095140
ram:00095124  mov 0xd44f8,r17
ram:0009512a  st.w r17,0x0[r10]
ram:0009512e  st.w r0,0x4[r10]
ram:00095132  andi 0x1,r7,r16
ram:00095136  cmp r0,r16
ram:00095138  be 0x00095140
ram:0009513a  mov r10,r6
ram:0009513c  jarl 0x000afd6e,lp
ram:00095140  LAB_ram_00095140: ld.w 0x0[sp],lp
ram:00095144  add 0x4,sp
ram:00095146  jmp [lp]
*/

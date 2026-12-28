// CSystemSettingsPage_dtor @ ram:0009b528  (48 bytes)

/* Destructor */

void CSystemSettingsPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009b528  add -0x4,sp
ram:0009b52a  st.w lp,0x0[sp]
ram:0009b52e  mov r6,r10
ram:0009b530  cmp r0,r10
ram:0009b532  be 0x0009b550
ram:0009b534  mov 0xd44f8,r17
ram:0009b53a  st.w r17,0x0[r10]
ram:0009b53e  st.w r0,0x4[r10]
ram:0009b542  andi 0x1,r7,r16
ram:0009b546  cmp r0,r16
ram:0009b548  be 0x0009b550
ram:0009b54a  mov r10,r6
ram:0009b54c  jarl 0x000afd6e,lp
ram:0009b550  LAB_ram_0009b550: ld.w 0x0[sp],lp
ram:0009b554  add 0x4,sp
ram:0009b556  jmp [lp]
*/

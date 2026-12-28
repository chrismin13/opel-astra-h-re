// CMainPagePhone_dtor @ ram:00093b40  (48 bytes)

/* Destructor */

void CMainPagePhone_dtor(undefined4 *param_1,uint param_2)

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
ram:00093b40  add -0x4,sp
ram:00093b42  st.w lp,0x0[sp]
ram:00093b46  mov r6,r10
ram:00093b48  cmp r0,r10
ram:00093b4a  be 0x00093b68
ram:00093b4c  mov 0xd44f8,r17
ram:00093b52  st.w r17,0x0[r10]
ram:00093b56  st.w r0,0x4[r10]
ram:00093b5a  andi 0x1,r7,r16
ram:00093b5e  cmp r0,r16
ram:00093b60  be 0x00093b68
ram:00093b62  mov r10,r6
ram:00093b64  jarl 0x000afd6e,lp
ram:00093b68  LAB_ram_00093b68: ld.w 0x0[sp],lp
ram:00093b6c  add 0x4,sp
ram:00093b6e  jmp [lp]
*/

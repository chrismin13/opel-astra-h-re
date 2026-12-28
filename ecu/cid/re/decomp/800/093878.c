// CMainPageBc_dtor @ ram:00093878  (48 bytes)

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
ram:00093878  add -0x4,sp
ram:0009387a  st.w lp,0x0[sp]
ram:0009387e  mov r6,r10
ram:00093880  cmp r0,r10
ram:00093882  be 0x000938a0
ram:00093884  mov 0xd44f8,r17
ram:0009388a  st.w r17,0x0[r10]
ram:0009388e  st.w r0,0x4[r10]
ram:00093892  andi 0x1,r7,r16
ram:00093896  cmp r0,r16
ram:00093898  be 0x000938a0
ram:0009389a  mov r10,r6
ram:0009389c  jarl 0x000afd6e,lp
ram:000938a0  LAB_ram_000938a0: ld.w 0x0[sp],lp
ram:000938a4  add 0x4,sp
ram:000938a6  jmp [lp]
*/

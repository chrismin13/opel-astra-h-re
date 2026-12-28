// CMainScreen_Refresh @ ram:000923cc  (46 bytes)

/* Calls method 2 */

void CMainScreen_Refresh(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:000923cc  add -0x4,sp
ram:000923ce  st.w lp,0x0[sp]
ram:000923d2  mov r6,r11
ram:000923d4  ld.w 0x0[r11],r10
ram:000923d8  addi 0x18,r10,r10
ram:000923dc  ld.h 0x0[r10],r16
ram:000923e0  mov r16,r17
ram:000923e2  add r11,r17
ram:000923e4  mov r17,r6
ram:000923e6  ld.w 0x4[r10],r15
ram:000923ea  mov 0x923f2,lp
ram:000923f0  jmp [r15]
ram:000923f2  ld.w 0x0[sp],lp
ram:000923f6  add 0x4,sp
ram:000923f8  jmp [lp]
*/

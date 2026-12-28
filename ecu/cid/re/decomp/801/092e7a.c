// CMainScreen_Refresh @ ram:00092e7a  (46 bytes)

/* Calls method 2 */

void CMainScreen_Refresh(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:00092e7a  add -0x4,sp
ram:00092e7c  st.w lp,0x0[sp]
ram:00092e80  mov r6,r11
ram:00092e82  ld.w 0x0[r11],r10
ram:00092e86  addi 0x18,r10,r10
ram:00092e8a  ld.h 0x0[r10],r16
ram:00092e8e  mov r16,r17
ram:00092e90  add r11,r17
ram:00092e92  mov r17,r6
ram:00092e94  ld.w 0x4[r10],r15
ram:00092e98  mov 0x92ea0,lp
ram:00092e9e  jmp [r15]
ram:00092ea0  ld.w 0x0[sp],lp
ram:00092ea4  add 0x4,sp
ram:00092ea6  jmp [lp]
*/

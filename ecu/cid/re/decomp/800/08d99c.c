// CWodScreen_Refresh @ ram:0008d99c  (46 bytes)

/* Calls method 2 */

void CWodScreen_Refresh(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:0008d99c  add -0x4,sp
ram:0008d99e  st.w lp,0x0[sp]
ram:0008d9a2  mov r6,r11
ram:0008d9a4  ld.w 0x0[r11],r10
ram:0008d9a8  addi 0x18,r10,r10
ram:0008d9ac  ld.h 0x0[r10],r16
ram:0008d9b0  mov r16,r17
ram:0008d9b2  add r11,r17
ram:0008d9b4  mov r17,r6
ram:0008d9b6  ld.w 0x4[r10],r15
ram:0008d9ba  mov 0x8d9c2,lp
ram:0008d9c0  jmp [r15]
ram:0008d9c2  ld.w 0x0[sp],lp
ram:0008d9c6  add 0x4,sp
ram:0008d9c8  jmp [lp]
*/

// CCcMon_ParkingRight_Init @ ram:00084784  (48 bytes)

/* Message 18: signal sig_ls_340_b1_6 */

void CCcMon_ParkingRight_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = sig_ls_340_b1_6;
  return;
}


/* ---- disassembly ----
ram:00084784  add -0x8,sp
ram:00084786  st.w lp,0x4[sp]
ram:0008478a  st.w r29,0x0[sp]
ram:0008478e  mov r6,r29
ram:00084790  mov r29,r6
ram:00084792  jarl 0x00083c5e,lp
ram:00084796  st.b r0,0x18[r29]
ram:0008479a  st.b r0,0x9[r29]
ram:0008479e  mov 0x2b568,r17
ram:000847a4  st.w r17,0x20[r29]
ram:000847a8  ld.w 0x4[sp],lp
ram:000847ac  ld.w 0x0[sp],r29
ram:000847b0  add 0x8,sp
ram:000847b2  jmp [lp]
*/

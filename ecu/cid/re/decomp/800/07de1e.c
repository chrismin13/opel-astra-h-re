// CTimerPage_dtor @ ram:0007de1e  (48 bytes)

/* Destructor */

void CTimerPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0007de1e  add -0x4,sp
ram:0007de20  st.w lp,0x0[sp]
ram:0007de24  mov r6,r10
ram:0007de26  cmp r0,r10
ram:0007de28  be 0x0007de46
ram:0007de2a  mov 0xd44f8,r17
ram:0007de30  st.w r17,0x0[r10]
ram:0007de34  st.w r0,0x4[r10]
ram:0007de38  andi 0x1,r7,r16
ram:0007de3c  cmp r0,r16
ram:0007de3e  be 0x0007de46
ram:0007de40  mov r10,r6
ram:0007de42  jarl 0x000afd6e,lp
ram:0007de46  LAB_ram_0007de46: ld.w 0x0[sp],lp
ram:0007de4a  add 0x4,sp
ram:0007de4c  jmp [lp]
*/

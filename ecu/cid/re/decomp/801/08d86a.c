// CWodPopup_dtor @ ram:0008d86a  (48 bytes)

/* Destructor */

void CWodPopup_dtor(undefined4 *param_1,uint param_2)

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
ram:0008d86a  add -0x4,sp
ram:0008d86c  st.w lp,0x0[sp]
ram:0008d870  mov r6,r10
ram:0008d872  cmp r0,r10
ram:0008d874  be 0x0008d892
ram:0008d876  mov 0xd5688,r17
ram:0008d87c  st.w r17,0x0[r10]
ram:0008d880  st.w r0,0x4[r10]
ram:0008d884  andi 0x1,r7,r16
ram:0008d888  cmp r0,r16
ram:0008d88a  be 0x0008d892
ram:0008d88c  mov r10,r6
ram:0008d88e  jarl 0x000b0c1e,lp
ram:0008d892  LAB_ram_0008d892: ld.w 0x0[sp],lp
ram:0008d896  add 0x4,sp
ram:0008d898  jmp [lp]
*/

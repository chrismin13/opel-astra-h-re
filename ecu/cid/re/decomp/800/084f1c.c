// CCcPopupAxle_dtor @ ram:00084f1c  (48 bytes)

/* Destructor */

void CCcPopupAxle_dtor(undefined4 *param_1,uint param_2)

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
ram:00084f1c  add -0x4,sp
ram:00084f1e  st.w lp,0x0[sp]
ram:00084f22  mov r6,r10
ram:00084f24  cmp r0,r10
ram:00084f26  be 0x00084f44
ram:00084f28  mov 0xd44f8,r17
ram:00084f2e  st.w r17,0x0[r10]
ram:00084f32  st.w r0,0x4[r10]
ram:00084f36  andi 0x1,r7,r16
ram:00084f3a  cmp r0,r16
ram:00084f3c  be 0x00084f44
ram:00084f3e  mov r10,r6
ram:00084f40  jarl 0x000afd6e,lp
ram:00084f44  LAB_ram_00084f44: ld.w 0x0[sp],lp
ram:00084f48  add 0x4,sp
ram:00084f4a  jmp [lp]
*/

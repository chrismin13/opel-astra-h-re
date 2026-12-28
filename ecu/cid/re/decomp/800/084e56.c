// CCcPopupBase_dtor @ ram:00084e56  (48 bytes)

/* Destructor */

void CCcPopupBase_dtor(undefined4 *param_1,uint param_2)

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
ram:00084e56  add -0x4,sp
ram:00084e58  st.w lp,0x0[sp]
ram:00084e5c  mov r6,r10
ram:00084e5e  cmp r0,r10
ram:00084e60  be 0x00084e7e
ram:00084e62  mov 0xd44f8,r17
ram:00084e68  st.w r17,0x0[r10]
ram:00084e6c  st.w r0,0x4[r10]
ram:00084e70  andi 0x1,r7,r16
ram:00084e74  cmp r0,r16
ram:00084e76  be 0x00084e7e
ram:00084e78  mov r10,r6
ram:00084e7a  jarl 0x000afd6e,lp
ram:00084e7e  LAB_ram_00084e7e: ld.w 0x0[sp],lp
ram:00084e82  add 0x4,sp
ram:00084e84  jmp [lp]
*/

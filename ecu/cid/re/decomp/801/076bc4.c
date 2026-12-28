// CIceWarningPopup_dtor @ ram:00076bc4  (48 bytes)

/* Destructor */

void CIceWarningPopup_dtor(undefined4 *param_1,uint param_2)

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
ram:00076bc4  add -0x4,sp
ram:00076bc6  st.w lp,0x0[sp]
ram:00076bca  mov r6,r10
ram:00076bcc  cmp r0,r10
ram:00076bce  be 0x00076bec
ram:00076bd0  mov 0xd5688,r17
ram:00076bd6  st.w r17,0x0[r10]
ram:00076bda  st.w r0,0x4[r10]
ram:00076bde  andi 0x1,r7,r16
ram:00076be2  cmp r0,r16
ram:00076be4  be 0x00076bec
ram:00076be6  mov r10,r6
ram:00076be8  jarl 0x000b0c1e,lp
ram:00076bec  LAB_ram_00076bec: ld.w 0x0[sp],lp
ram:00076bf0  add 0x4,sp
ram:00076bf2  jmp [lp]
*/

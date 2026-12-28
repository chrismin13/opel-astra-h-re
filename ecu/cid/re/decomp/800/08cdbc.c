// CWodPopup_dtor @ ram:0008cdbc  (48 bytes)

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
ram:0008cdbc  add -0x4,sp
ram:0008cdbe  st.w lp,0x0[sp]
ram:0008cdc2  mov r6,r10
ram:0008cdc4  cmp r0,r10
ram:0008cdc6  be 0x0008cde4
ram:0008cdc8  mov 0xd44f8,r17
ram:0008cdce  st.w r17,0x0[r10]
ram:0008cdd2  st.w r0,0x4[r10]
ram:0008cdd6  andi 0x1,r7,r16
ram:0008cdda  cmp r0,r16
ram:0008cddc  be 0x0008cde4
ram:0008cdde  mov r10,r6
ram:0008cde0  jarl 0x000afd6e,lp
ram:0008cde4  LAB_ram_0008cde4: ld.w 0x0[sp],lp
ram:0008cde8  add 0x4,sp
ram:0008cdea  jmp [lp]
*/

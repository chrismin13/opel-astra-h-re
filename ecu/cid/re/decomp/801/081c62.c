// CRangePopup_dtor @ ram:00081c62  (48 bytes)

/* Destructor */

void CRangePopup_dtor(undefined4 *param_1,uint param_2)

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
ram:00081c62  add -0x4,sp
ram:00081c64  st.w lp,0x0[sp]
ram:00081c68  mov r6,r10
ram:00081c6a  cmp r0,r10
ram:00081c6c  be 0x00081c8a
ram:00081c6e  mov 0xd5688,r17
ram:00081c74  st.w r17,0x0[r10]
ram:00081c78  st.w r0,0x4[r10]
ram:00081c7c  andi 0x1,r7,r16
ram:00081c80  cmp r0,r16
ram:00081c82  be 0x00081c8a
ram:00081c84  mov r10,r6
ram:00081c86  jarl 0x000b0c1e,lp
ram:00081c8a  LAB_ram_00081c8a: ld.w 0x0[sp],lp
ram:00081c8e  add 0x4,sp
ram:00081c90  jmp [lp]
*/

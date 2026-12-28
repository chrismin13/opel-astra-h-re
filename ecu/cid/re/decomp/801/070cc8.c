// CBcPopupText_dtor @ ram:00070cc8  (48 bytes)

/* Destructor */

void CBcPopupText_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CBcPopupText_vt;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00070cc8  add -0x4,sp
ram:00070cca  st.w lp,0x0[sp]
ram:00070cce  mov r6,r10
ram:00070cd0  cmp r0,r10
ram:00070cd2  be 0x00070cf0
ram:00070cd4  mov 0xcfef8,r17
ram:00070cda  st.w r17,0x0[r10]
ram:00070cde  st.w r0,0x110[r10]
ram:00070ce2  andi 0x1,r7,r16
ram:00070ce6  cmp r0,r16
ram:00070ce8  be 0x00070cf0
ram:00070cea  mov r10,r6
ram:00070cec  jarl 0x000b0c1e,lp
ram:00070cf0  LAB_ram_00070cf0: ld.w 0x0[sp],lp
ram:00070cf4  add 0x4,sp
ram:00070cf6  jmp [lp]
*/

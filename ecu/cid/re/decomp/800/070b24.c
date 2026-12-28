// CBcPopupText_dtor @ ram:00070b24  (48 bytes)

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
ram:00070b24  add -0x4,sp
ram:00070b26  st.w lp,0x0[sp]
ram:00070b2a  mov r6,r10
ram:00070b2c  cmp r0,r10
ram:00070b2e  be 0x00070b4c
ram:00070b30  mov 0xceed8,r17
ram:00070b36  st.w r17,0x0[r10]
ram:00070b3a  st.w r0,0x110[r10]
ram:00070b3e  andi 0x1,r7,r16
ram:00070b42  cmp r0,r16
ram:00070b44  be 0x00070b4c
ram:00070b46  mov r10,r6
ram:00070b48  jarl 0x000afd6e,lp
ram:00070b4c  LAB_ram_00070b4c: ld.w 0x0[sp],lp
ram:00070b50  add 0x4,sp
ram:00070b52  jmp [lp]
*/

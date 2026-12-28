// CBcResetAllItem_dtor2 @ ram:00079c42  (48 bytes)

/* Destructor */

void CBcResetAllItem_dtor2(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CBcScreenResetText_vt;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00079c42  add -0x4,sp
ram:00079c44  st.w lp,0x0[sp]
ram:00079c48  mov r6,r10
ram:00079c4a  cmp r0,r10
ram:00079c4c  be 0x00079c6a
ram:00079c4e  mov 0xd1a34,r17
ram:00079c54  st.w r17,0x0[r10]
ram:00079c58  st.w r0,0x110[r10]
ram:00079c5c  andi 0x1,r7,r16
ram:00079c60  cmp r0,r16
ram:00079c62  be 0x00079c6a
ram:00079c64  mov r10,r6
ram:00079c66  jarl 0x000b0c1e,lp
ram:00079c6a  LAB_ram_00079c6a: ld.w 0x0[sp],lp
ram:00079c6e  add 0x4,sp
ram:00079c70  jmp [lp]
*/

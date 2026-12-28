// CPopupInfoStringPanel_dtor @ ram:00058e20  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CPopupInfoStringPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CCtrlPanel_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00058e20  add -0xc,sp
ram:00058e22  st.w lp,0x8[sp]
ram:00058e26  st.w r28,0x4[sp]
ram:00058e2a  st.w r29,0x0[sp]
ram:00058e2e  mov r6,r29
ram:00058e30  mov r7,r28
ram:00058e32  cmp r0,r29
ram:00058e34  be 0x00058e46
ram:00058e36  mov 0x0,r7
ram:00058e38  jarl 0x0004ca80,lp
ram:00058e3c  shr 0x1,r28
ram:00058e3e  bnc 0x00058e46
ram:00058e40  mov r29,r6
ram:00058e42  jarl 0x000afd6e,lp
ram:00058e46  LAB_ram_00058e46: ld.w 0x4[sp],r28
ram:00058e4a  ld.w 0x0[sp],r29
ram:00058e4e  ld.w 0x8[sp],lp
ram:00058e52  add 0xc,sp
ram:00058e54  jmp [lp]
*/

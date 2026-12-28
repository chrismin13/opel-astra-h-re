// CPopupInfoStringPanel_ctor @ ram:00058e56  (64 bytes)

/* builds the object, start values */

int CPopupInfoStringPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x188), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9160;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00058e56  add -0x8,sp
ram:00058e58  st.w lp,0x4[sp]
ram:00058e5c  st.w r29,0x0[sp]
ram:00058e60  mov r6,r29
ram:00058e62  cmp r0,r29
ram:00058e64  bne 0x00058e74
ram:00058e66  movea 0x188,r0,r6
ram:00058e6a  jarl 0x000afbec,lp
ram:00058e6e  mov r10,r29
ram:00058e70  cmp r0,r29
ram:00058e72  be 0x00058e88
ram:00058e74  LAB_ram_00058e74: mov r29,r6
ram:00058e76  jarl 0x0004cb0c,lp
ram:00058e7a  mov 0xc9160,r17
ram:00058e80  st.w r17,0x2c[r29]
ram:00058e84  st.w r0,0x184[r29]
ram:00058e88  LAB_ram_00058e88: mov r29,r10
ram:00058e8a  ld.w 0x0[sp],r29
ram:00058e8e  ld.w 0x4[sp],lp
ram:00058e92  add 0x8,sp
ram:00058e94  jmp [lp]
*/

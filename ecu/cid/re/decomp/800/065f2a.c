// CStartPicture_dtor @ ram:00065f2a  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CStartPicture_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c6fdc;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00065f2a  add -0xc,sp
ram:00065f2c  st.w lp,0x8[sp]
ram:00065f30  st.w r28,0x4[sp]
ram:00065f34  st.w r29,0x0[sp]
ram:00065f38  mov r6,r29
ram:00065f3a  mov r7,r28
ram:00065f3c  cmp r0,r29
ram:00065f3e  be 0x00065f5e
ram:00065f40  mov 0xc6fdc,r17
ram:00065f46  st.w r17,0x2c[r29]
ram:00065f4a  st.w r0,0x78[r29]
ram:00065f4e  mov 0x0,r7
ram:00065f50  jarl 0x000679d6,lp
ram:00065f54  shr 0x1,r28
ram:00065f56  bnc 0x00065f5e
ram:00065f58  mov r29,r6
ram:00065f5a  jarl 0x000afd6e,lp
ram:00065f5e  LAB_ram_00065f5e: ld.w 0x4[sp],r28
ram:00065f62  ld.w 0x0[sp],r29
ram:00065f66  ld.w 0x8[sp],lp
ram:00065f6a  add 0xc,sp
ram:00065f6c  jmp [lp]
*/

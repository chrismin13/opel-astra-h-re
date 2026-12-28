// CCcMon_WasherFluid_dtor @ ram:00082aa8  (48 bytes)

/* Destructor */

void CCcMon_WasherFluid_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082aa8  add -0x4,sp
ram:00082aaa  st.w lp,0x0[sp]
ram:00082aae  mov r6,r10
ram:00082ab0  cmp r0,r10
ram:00082ab2  be 0x00082ad0
ram:00082ab4  mov 0xd2a64,r17
ram:00082aba  st.w r17,0x1c[r10]
ram:00082abe  st.w r0,0x20[r10]
ram:00082ac2  andi 0x1,r7,r16
ram:00082ac6  cmp r0,r16
ram:00082ac8  be 0x00082ad0
ram:00082aca  mov r10,r6
ram:00082acc  jarl 0x000afd6e,lp
ram:00082ad0  LAB_ram_00082ad0: ld.w 0x0[sp],lp
ram:00082ad4  add 0x4,sp
ram:00082ad6  jmp [lp]
*/

// CTimerPage_dtor @ ram:0007e3a8  (48 bytes)

/* Destructor */

void CTimerPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0007e3a8  add -0x4,sp
ram:0007e3aa  st.w lp,0x0[sp]
ram:0007e3ae  mov r6,r10
ram:0007e3b0  cmp r0,r10
ram:0007e3b2  be 0x0007e3d0
ram:0007e3b4  mov 0xd5688,r17
ram:0007e3ba  st.w r17,0x0[r10]
ram:0007e3be  st.w r0,0x4[r10]
ram:0007e3c2  andi 0x1,r7,r16
ram:0007e3c6  cmp r0,r16
ram:0007e3c8  be 0x0007e3d0
ram:0007e3ca  mov r10,r6
ram:0007e3cc  jarl 0x000b0c1e,lp
ram:0007e3d0  LAB_ram_0007e3d0: ld.w 0x0[sp],lp
ram:0007e3d4  add 0x4,sp
ram:0007e3d6  jmp [lp]
*/

// CCcMon_RearFogLeft_dtor @ ram:000838b6  (48 bytes)

/* Destructor */

void CCcMon_RearFogLeft_dtor(int param_1,uint param_2)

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
ram:000838b6  add -0x4,sp
ram:000838b8  st.w lp,0x0[sp]
ram:000838bc  mov r6,r10
ram:000838be  cmp r0,r10
ram:000838c0  be 0x000838de
ram:000838c2  mov 0xd3bf4,r17
ram:000838c8  st.w r17,0x1c[r10]
ram:000838cc  st.w r0,0x20[r10]
ram:000838d0  andi 0x1,r7,r16
ram:000838d4  cmp r0,r16
ram:000838d6  be 0x000838de
ram:000838d8  mov r10,r6
ram:000838da  jarl 0x000b0c1e,lp
ram:000838de  LAB_ram_000838de: ld.w 0x0[sp],lp
ram:000838e2  add 0x4,sp
ram:000838e4  jmp [lp]
*/

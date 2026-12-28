// CFuMain_OnRadioWantsMain @ ram:0009174e  (74 bytes)

/* Message 0xFB: shows the audio page; inferred: read in the code, not tried in the emulator */

void CFuMain_OnRadioWantsMain(int param_1)

{
  int iVar1;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    iVar1 = FuMain_fu_to_tab(param_1 + 0x74,3);
    if (iVar1 != 0) {
      FuMain_select_tab(param_1 + 0x74,iVar1);
    }
    fu_request_display(param_1,200,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009174e  add -0x8,sp
ram:00091750  st.w lp,0x4[sp]
ram:00091754  st.w r29,0x0[sp]
ram:00091758  mov r6,r29
ram:0009175a  jarl 0x00039298,lp
ram:0009175e  cmp r0,r10
ram:00091760  be 0x0009178c
ram:00091762  movea 0x74,r29,r6
ram:00091766  mov 0x3,r7
ram:00091768  jarl 0x00093270,lp
ram:0009176c  mov r10,r17
ram:0009176e  cmp r0,r17
ram:00091770  be 0x0009177e
ram:00091772  movea 0x74,r29,r6
ram:00091776  mov r10,r16
ram:00091778  mov r16,r7
ram:0009177a  jarl 0x00092da8,lp
ram:0009177e  LAB_ram_0009177e: mov r29,r6
ram:00091780  movea 0xc8,r0,r7
ram:00091784  mov 0x0,r8
ram:00091786  mov 0x0,r9
ram:00091788  jarl 0x0008df56,lp
ram:0009178c  LAB_ram_0009178c: ld.w 0x4[sp],lp
ram:00091790  ld.w 0x0[sp],r29
ram:00091794  add 0x8,sp
ram:00091796  jmp [lp]
*/

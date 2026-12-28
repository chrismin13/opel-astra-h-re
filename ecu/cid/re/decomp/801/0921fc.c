// CFuMain_OnRadioWantsMain @ ram:000921fc  (74 bytes)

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
ram:000921fc  add -0x8,sp
ram:000921fe  st.w lp,0x4[sp]
ram:00092202  st.w r29,0x0[sp]
ram:00092206  mov r6,r29
ram:00092208  jarl 0x000392aa,lp
ram:0009220c  cmp r0,r10
ram:0009220e  be 0x0009223a
ram:00092210  movea 0x74,r29,r6
ram:00092214  mov 0x3,r7
ram:00092216  jarl 0x00093d1e,lp
ram:0009221a  mov r10,r17
ram:0009221c  cmp r0,r17
ram:0009221e  be 0x0009222c
ram:00092220  movea 0x74,r29,r6
ram:00092224  mov r10,r16
ram:00092226  mov r16,r7
ram:00092228  jarl 0x00093856,lp
ram:0009222c  LAB_ram_0009222c: mov r29,r6
ram:0009222e  movea 0xc8,r0,r7
ram:00092232  mov 0x0,r8
ram:00092234  mov 0x0,r9
ram:00092236  jarl 0x0008ea04,lp
ram:0009223a  LAB_ram_0009223a: ld.w 0x4[sp],lp
ram:0009223e  ld.w 0x0[sp],r29
ram:00092242  add 0x8,sp
ram:00092244  jmp [lp]
*/

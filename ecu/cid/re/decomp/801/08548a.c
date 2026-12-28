// CCcMessage_PreparePopup @ ram:0008548a  (74 bytes)

/* Gives the popup the display number */

void CCcMessage_PreparePopup(byte *param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    log_critical("assert failed line %d ",0xdb);
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
         *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d487c + (uint)*param_1 * 2);
  }
  return;
}


/* ---- disassembly ----
ram:0008548a  add -0x4,sp
ram:0008548c  st.w lp,0x0[sp]
ram:00085490  ld.w 0x4[r6],r17
ram:00085494  cmp r0,r17
ram:00085496  bne 0x000854a8
ram:00085498  mov 0xd47d8,r6
ram:0008549e  movea 0xdb,r0,r7
ram:000854a2  jarl 0x0002e352,lp
ram:000854a6  br 0x000854cc
ram:000854a8  LAB_ram_000854a8: ld.w 0x4[r6],r10
ram:000854ac  mov 0xd4880,r15
ram:000854b2  addi -0x8,r15,r16
ram:000854b6  ld.bu 0x0[r6],r12
ram:000854ba  mov r12,r13
ram:000854bc  shl 0x3,r13
ram:000854be  mov r13,r14
ram:000854c0  mov r14,r11
ram:000854c2  add r16,r11
ram:000854c4  ld.bu 0x4[r11],r11
ram:000854c8  st.b r11,0x3e4[r10]
ram:000854cc  LAB_ram_000854cc: ld.w 0x0[sp],lp
ram:000854d0  add 0x4,sp
ram:000854d2  jmp [lp]
*/

// CCcMessage_PreparePopup @ ram:000849dc  (74 bytes)

/* Gives the popup the display number */

void CCcMessage_PreparePopup(byte *param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    log_critical("assert failed line %d ",0xdb);
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
         *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d36ec + (uint)*param_1 * 2);
  }
  return;
}


/* ---- disassembly ----
ram:000849dc  add -0x4,sp
ram:000849de  st.w lp,0x0[sp]
ram:000849e2  ld.w 0x4[r6],r17
ram:000849e6  cmp r0,r17
ram:000849e8  bne 0x000849fa
ram:000849ea  mov 0xd3648,r6
ram:000849f0  movea 0xdb,r0,r7
ram:000849f4  jarl 0x0002e340,lp
ram:000849f8  br 0x00084a1e
ram:000849fa  LAB_ram_000849fa: ld.w 0x4[r6],r10
ram:000849fe  mov 0xd36f0,r15
ram:00084a04  addi -0x8,r15,r16
ram:00084a08  ld.bu 0x0[r6],r12
ram:00084a0c  mov r12,r13
ram:00084a0e  shl 0x3,r13
ram:00084a10  mov r13,r14
ram:00084a12  mov r14,r11
ram:00084a14  add r16,r11
ram:00084a16  ld.bu 0x4[r11],r11
ram:00084a1a  st.b r11,0x3e4[r10]
ram:00084a1e  LAB_ram_00084a1e: ld.w 0x0[sp],lp
ram:00084a22  add 0x4,sp
ram:00084a24  jmp [lp]
*/

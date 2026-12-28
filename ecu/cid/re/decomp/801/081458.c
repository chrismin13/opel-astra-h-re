// CRange_SetColdStartDistanceState @ ram:00081458  (138 bytes)

/* Ends the cold start distance after EEPROM 0x36 x 125 m */

void CRange_SetColdStartDistanceState(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x540) != '\0') {
    iVar1 = CCounterInput_GetDelta(param_1 + 0x4fc);
    *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + iVar1;
    log_begin(0xf,8);
    log_printf("CRange::SetColdStartDistanceState Increased distance = %d",
               *(undefined4 *)(param_1 + 0x4c8));
    if (*(uint *)(param_1 + 0x53c) <= *(uint *)(param_1 + 0x4c8)) {
      *(undefined1 *)(param_1 + 0x540) = 0;
      log_begin(0xf,8);
      log_printf("CRange:: Cold Start Distance deactivated!");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00081458  add -0x8,sp
ram:0008145a  st.w lp,0x4[sp]
ram:0008145e  st.w r29,0x0[sp]
ram:00081462  mov r6,r29
ram:00081464  ld.bu 0x540[r29],r17
ram:00081468  cmp r0,r17
ram:0008146a  be 0x000814d6
ram:0008146c  movea 0x4cc,r29,r15
ram:00081470  addi 0x30,r15,r16
ram:00081474  mov r16,r6
ram:00081476  jarl 0x0007aa52,lp
ram:0008147a  mov r10,r12
ram:0008147c  movea 0x4c0,r29,r10
ram:00081480  addi 0x8,r10,r11
ram:00081484  ld.w 0x0[r11],r10
ram:00081488  add r12,r10
ram:0008148a  st.w r10,0x0[r11]
ram:0008148e  mov 0xf,r6
ram:00081490  mov 0x8,r7
ram:00081492  jarl 0x0002e1e8,lp
ram:00081496  movea 0x4c0,r29,r13
ram:0008149a  addi 0x8,r13,r14
ram:0008149e  ld.w 0x0[r14],r7
ram:000814a2  mov 0xd329c,r6
ram:000814a8  jarl 0x0002e230,lp
ram:000814ac  movea 0x4c0,r29,r11
ram:000814b0  addi 0x8,r11,r12
ram:000814b4  ld.w 0x53c[r29],r10
ram:000814b8  ld.w 0x0[r12],r17
ram:000814bc  cmp r10,r17
ram:000814be  bc 0x000814d6
ram:000814c0  st.b r0,0x540[r29]
ram:000814c4  mov 0xf,r6
ram:000814c6  mov 0x8,r7
ram:000814c8  jarl 0x0002e1e8,lp
ram:000814cc  mov 0xd32d8,r6
ram:000814d2  jarl 0x0002e230,lp
ram:000814d6  LAB_ram_000814d6: ld.w 0x4[sp],lp
ram:000814da  ld.w 0x0[sp],r29
ram:000814de  add 0x8,sp
ram:000814e0  jmp [lp]
*/

// os_flag_set @ ram:00009428  (138 bytes)

/* (mask) Sets global event flags (only bits 0x11F exist) and wakes tasks waiting for all of theirs
    */

void os_flag_set(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_ram_010d3e64;
  irq_disable();
  DAT_ram_01083290 = (param_1 | DAT_ram_01083290) & 0x11f;
  irq_enable_if_task();
  iVar1 = 0;
  do {
    if ((*(char *)((int)puVar2 + 0xe) == '\x05') &&
       (puVar2[1] = puVar2[1] & 0x11f, (DAT_ram_01083290 & puVar2[1]) == puVar2[1])) {
      os_make_ready(iVar1);
    }
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  os_schedule();
  return;
}


/* ---- disassembly ----
ram:00009428  add -0xc,sp
ram:0000942a  st.w lp,0x8[sp]
ram:0000942e  st.w r28,0x4[sp]
ram:00009432  st.w r29,0x0[sp]
ram:00009436  mov r6,r28
ram:00009438  mov 0x10d3e64,r29
ram:0000943e  jarl 0x000aa4d8,lp
ram:00009442  movhi 0x108,r0,r16
ram:00009446  ld.w 0x3290[r16],r16
ram:0000944a  mov r28,r17
ram:0000944c  or r16,r17
ram:0000944e  andi 0x11f,r17,r15
ram:00009452  movhi 0x108,r0,r1
ram:00009456  st.w r15,0x3290[r1]
ram:0000945a  jarl 0x000aa4ee,lp
ram:0000945e  mov 0x0,r28
ram:00009460  LAB_ram_00009460: ld.b 0xe[r29],r14
ram:00009464  cmp 0x5,r14
ram:00009466  bne 0x00009492
ram:00009468  ld.w 0x4[r29],r13
ram:0000946c  andi 0x11f,r13,r13
ram:00009470  st.w r13,0x4[r29]
ram:00009474  movhi 0x108,r0,r11
ram:00009478  ld.w 0x3290[r11],r11
ram:0000947c  ld.w 0x4[r29],r10
ram:00009480  mov r11,r12
ram:00009482  and r10,r12
ram:00009484  ld.w 0x4[r29],r17
ram:00009488  cmp r17,r12
ram:0000948a  bne 0x00009492
ram:0000948c  mov r28,r6
ram:0000948e  jarl 0x00008a28,lp
ram:00009492  LAB_ram_00009492: addi 0x10,r29,r29
ram:00009496  add 0x1,r28
ram:00009498  addi -0x14,r28,r0
ram:0000949c  blt 0x00009460
ram:0000949e  jarl 0x00008ac0,lp
ram:000094a2  ld.w 0x8[sp],lp
ram:000094a6  ld.w 0x0[sp],r29
ram:000094aa  ld.w 0x4[sp],r28
ram:000094ae  add 0xc,sp
ram:000094b0  jmp [lp]
*/

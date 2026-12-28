// bsp_delay @ ram:000a9110  (112 bytes)

/* WARNING: Removing unreachable block (ram,0x000a915e) */
/* WARNING: Removing unreachable block (ram,0x000a9168) */
/* Busy wait on the timer */

void bsp_delay(short param_1)

{
  ushort uVar1;
  
  if (DAT_ram_fffff544 != '\x03') {
    DAT_ram_fffff542 = 0xffff;
    DAT_ram_fffff544 = '\x03';
  }
  uVar1 = param_1 * 8 + DAT_ram_fffff540;
  if (uVar1 < DAT_ram_fffff540) {
    do {
    } while (DAT_ram_fffff540 < uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a9110  ld.hu -0xac0[r0],r9
ram:000a9114  ld.bu -0xabc[r0],r17
ram:000a9118  cmp 0x3,r17
ram:000a911a  be 0x000a9138
ram:000a911c  st.b r0,-0xabc[r0]
ram:000a9120  mov 0x1,r16
ram:000a9122  st.b r16,-0xabc[r0]
ram:000a9126  ori 0xffff,r0,r15
ram:000a912a  st.h r15,-0xabe[r0]
ram:000a912e  mov 0x3,r14
ram:000a9130  st.b r14,-0xabc[r0]
ram:000a9134  ld.hu -0xac0[r0],r9
ram:000a9138  LAB_ram_000a9138: mov r9,r13
ram:000a913a  mov r6,r11
ram:000a913c  shl 0x3,r11
ram:000a913e  mov r11,r12
ram:000a9140  mov r12,r10
ram:000a9142  add r13,r10
ram:000a9144  mov r10,r17
ram:000a9146  zxh r17
ram:000a9148  mov r17,r8
ram:000a914a  mov r9,r16
ram:000a914c  mov r8,r15
ram:000a914e  cmp r15,r16
ram:000a9150  bh 0x000a916a
ram:000a9152  LAB_ram_000a9152: ld.hu -0xac0[r0],r14
ram:000a9156  mov r9,r13
ram:000a9158  cmp r13,r14
ram:000a915a  bh 0x000a915e
ram:000a915c  br 0x000a917e
ram:000a915e  LAB_ram_000a915e: ld.hu -0xac0[r0],r12
ram:000a9162  mov r8,r11
ram:000a9164  cmp r11,r12
ram:000a9166  bc 0x000a9152
ram:000a9168  br 0x000a917e
ram:000a916a  LAB_ram_000a916a: ld.hu -0xac0[r0],r10
ram:000a916e  mov r9,r17
ram:000a9170  cmp r17,r10
ram:000a9172  bh 0x000a916a
ram:000a9174  ld.hu -0xac0[r0],r16
ram:000a9178  mov r8,r15
ram:000a917a  cmp r15,r16
ram:000a917c  bc 0x000a916a
ram:000a917e  LAB_ram_000a917e: jmp [lp]
*/

// il_tx_cancelled @ ram:0001113c  (114 bytes)

/* Frame was dropped by the driver: may be sent again */

void il_tx_cancelled(uint param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = (&DAT_ram_000bb9a8)[param_1 & 0xffff];
  for (uVar2 = (uint)*(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (uint)bVar1 * 2);
      uVar2 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (bVar1 + 1) * 2);
      uVar2 = uVar2 + 1 & 0xffff) {
    if ((uint)*(ushort *)(&il_tx_numbers + uVar2 * 2) == (param_1 & 0xffff)) {
      (&DAT_ram_010d4b8a)[uVar2] = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001113c  zxh r6
ram:0001113e  mov 0xbb9a8,r16
ram:00011144  mov r6,r17
ram:00011146  add r16,r17
ram:00011148  ld.bu 0x0[r17],r8
ram:0001114c  mov r8,r14
ram:0001114e  shl 0x1,r14
ram:00011150  mov r14,r15
ram:00011152  mov 0xbbbd0,r12
ram:00011158  mov r15,r13
ram:0001115a  add r12,r13
ram:0001115c  ld.hu 0x0[r13],r9
ram:00011160  br 0x0001118e
ram:00011162  LAB_ram_00011162: mov r9,r10
ram:00011164  shl 0x1,r10
ram:00011166  mov r10,r11
ram:00011168  mov 0xbbd2c,r16
ram:0001116e  mov r11,r17
ram:00011170  add r16,r17
ram:00011172  ld.hu 0x0[r17],r15
ram:00011176  mov r6,r14
ram:00011178  cmp r14,r15
ram:0001117a  bne 0x0001118a
ram:0001117c  mov 0x10d4b8a,r12
ram:00011182  mov r9,r13
ram:00011184  add r12,r13
ram:00011186  st.b r0,0x0[r13]
ram:0001118a  LAB_ram_0001118a: add 0x1,r9
ram:0001118c  zxh r9
ram:0001118e  LAB_ram_0001118e: mov r9,r11
ram:00011190  addi 0x1,r8,r10
ram:00011194  mov r10,r16
ram:00011196  shl 0x1,r16
ram:00011198  mov r16,r17
ram:0001119a  mov 0xbbbd0,r14
ram:000111a0  mov r17,r15
ram:000111a2  add r14,r15
ram:000111a4  ld.hu 0x0[r15],r13
ram:000111a8  cmp r13,r11
ram:000111aa  bc 0x00011162
ram:000111ac  jmp [lp]
*/

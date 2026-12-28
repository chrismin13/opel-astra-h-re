// FUN_ram_00021434 @ ram:00021434  (150 bytes)

void FUN_ram_00021434(byte param_1,int param_2)

{
  uint uVar1;
  
  (&DAT_ram_010034c8)[DAT_ram_010034c5] = param_1 + 1;
  DAT_ram_010034c5 = (byte)((DAT_ram_010034c5 + 1) % 0x41);
  for (uVar1 = 1; uVar1 <= param_1; uVar1 = uVar1 + 1 & 0xff) {
    (&DAT_ram_010034c8)[DAT_ram_010034c5] = *(undefined1 *)(uVar1 + param_2);
    DAT_ram_010034c5 = (byte)((DAT_ram_010034c5 + 1) % 0x41);
  }
  return;
}


/* ---- disassembly ----
ram:00021434  zxb r6
ram:00021436  movhi 0x100,r0,r16
ram:0002143a  ld.bu 0x34c5[r16],r16
ram:0002143e  mov 0x10034c8,r15
ram:00021444  mov r16,r17
ram:00021446  add r15,r17
ram:00021448  mov r6,r14
ram:0002144a  addi 0x1,r14,r13
ram:0002144e  mov r13,r12
ram:00021450  zxb r12
ram:00021452  st.b r12,0x0[r17]
ram:00021456  movhi 0x100,r0,r11
ram:0002145a  ld.bu 0x34c5[r11],r11
ram:0002145e  addi 0x1,r11,r10
ram:00021462  movea 0x41,r0,r16
ram:00021466  mov r10,r15
ram:00021468  divh r16,r15,r17
ram:0002146c  mov r17,r14
ram:0002146e  zxb r14
ram:00021470  movhi 0x100,r0,r1
ram:00021474  st.b r14,0x34c5[r1]
ram:00021478  mov 0x1,r9
ram:0002147a  br 0x000214c0
ram:0002147c  LAB_ram_0002147c: movhi 0x100,r0,r12
ram:00021480  ld.bu 0x34c5[r12],r12
ram:00021484  mov 0x10034c8,r11
ram:0002148a  mov r12,r13
ram:0002148c  add r11,r13
ram:0002148e  mov r9,r10
ram:00021490  add r7,r10
ram:00021492  ld.bu 0x0[r10],r17
ram:00021496  st.b r17,0x0[r13]
ram:0002149a  movhi 0x100,r0,r16
ram:0002149e  ld.bu 0x34c5[r16],r16
ram:000214a2  addi 0x1,r16,r15
ram:000214a6  movea 0x41,r0,r13
ram:000214aa  mov r15,r12
ram:000214ac  divh r13,r12,r14
ram:000214b0  mov r14,r11
ram:000214b2  zxb r11
ram:000214b4  movhi 0x100,r0,r1
ram:000214b8  st.b r11,0x34c5[r1]
ram:000214bc  add 0x1,r9
ram:000214be  zxb r9
ram:000214c0  LAB_ram_000214c0: mov r9,r10
ram:000214c2  mov r6,r17
ram:000214c4  cmp r17,r10
ram:000214c6  bnh 0x0002147c
ram:000214c8  jmp [lp]
*/

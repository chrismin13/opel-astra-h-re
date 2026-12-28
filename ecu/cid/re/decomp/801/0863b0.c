// CCcMessage_GetTestBitPlace @ ram:000863b0  (84 bytes)

/* Byte and mask of message 1-46 in the 7-byte fields */

undefined4 CCcMessage_GetTestBitPlace(uint param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = 0;
  if ((param_1 != 0) && (param_1 < 0x2f)) {
    uVar1 = 1;
    *param_2 = (&DAT_ram_000d5056)[param_1 * 2];
    param_2[1] = (&DAT_ram_000d5057)[param_1 * 2];
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000863b0  zxb r6
ram:000863b2  mov 0x0,r9
ram:000863b4  mov r6,r17
ram:000863b6  cmp 0x1,r17
ram:000863b8  bc 0x000863fc
ram:000863ba  mov r6,r16
ram:000863bc  addi -0x2f,r16,r0
ram:000863c0  bc 0x000863fc
ram:000863c2  mov 0x1,r9
ram:000863c4  mov 0xd5058,r14
ram:000863ca  addi -0x2,r14,r15
ram:000863ce  mov r6,r12
ram:000863d0  shl 0x1,r12
ram:000863d2  mov r12,r13
ram:000863d4  mov r13,r11
ram:000863d6  add r15,r11
ram:000863d8  ld.bu 0x0[r11],r10
ram:000863dc  st.b r10,0x0[r7]
ram:000863e0  mov 0xd5058,r16
ram:000863e6  addi -0x1,r16,r17
ram:000863ea  mov r6,r14
ram:000863ec  shl 0x1,r14
ram:000863ee  mov r14,r15
ram:000863f0  mov r15,r13
ram:000863f2  add r17,r13
ram:000863f4  ld.bu 0x0[r13],r12
ram:000863f8  st.b r12,0x1[r7]
ram:000863fc  LAB_ram_000863fc: mov r9,r11
ram:000863fe  zxb r11
ram:00086400  mov r11,r10
ram:00086402  jmp [lp]
*/

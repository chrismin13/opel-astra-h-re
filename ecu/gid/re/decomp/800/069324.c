// FUN_ram_00069324 @ ram:00069324  (76 bytes)

void FUN_ram_00069324(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (&DAT_ram_0100049c + uVar1 * 2 == param_1) {
      FUN_ram_0006921e(uVar1);
      *(undefined1 *)(param_1 + 1) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}


/* ---- disassembly ----
ram:00069324  add -0xc,sp
ram:00069326  st.w lp,0x8[sp]
ram:0006932a  st.w r28,0x4[sp]
ram:0006932e  st.w r29,0x0[sp]
ram:00069332  mov r6,r28
ram:00069334  mov 0x0,r29
ram:00069336  LAB_ram_00069336: mov r29,r16
ram:00069338  shl 0x3,r16
ram:0006933a  mov r16,r17
ram:0006933c  mov 0x100049c,r14
ram:00069342  mov r17,r15
ram:00069344  add r14,r15
ram:00069346  cmp r28,r15
ram:00069348  bne 0x00069356
ram:0006934a  mov r29,r13
ram:0006934c  mov r13,r6
ram:0006934e  jarl 0x0006921e,lp
ram:00069352  st.b r0,0x4[r28]
ram:00069356  LAB_ram_00069356: add 0x1,r29
ram:00069358  zxb r29
ram:0006935a  mov r29,r12
ram:0006935c  cmp 0x4,r12
ram:0006935e  bc 0x00069336
ram:00069360  ld.w 0x8[sp],lp
ram:00069364  ld.w 0x0[sp],r29
ram:00069368  ld.w 0x4[sp],r28
ram:0006936c  add 0xc,sp
ram:0006936e  jmp [lp]
*/

// log_start @ ram:0002e60e  (78 bytes)

/* Logging on, level "error" on for every module */

void log_start(void)

{
  ushort uVar1;
  
  DAT_ram_010801b5 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_010d5787)[(short)uVar1 * 0x1c] != '\0') {
      (&DAT_ram_010d5788)[(short)uVar1 * 0x1c] = (&DAT_ram_010d5788)[(short)uVar1 * 0x1c] | 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x22);
  return;
}


/* ---- disassembly ----
ram:0002e60e  mov 0x1,r17
ram:0002e610  movhi 0x108,r0,r1
ram:0002e614  st.b r17,0x1b5[r1]
ram:0002e618  mov 0x0,r9
ram:0002e61a  LAB_ram_0002e61a: mov r9,r16
ram:0002e61c  sxh r16
ram:0002e61e  mulhi 0x1c,r16,r15
ram:0002e622  mov 0x10d5787,r13
ram:0002e628  mov r15,r14
ram:0002e62a  add r13,r14
ram:0002e62c  ld.bu 0x0[r14],r12
ram:0002e630  cmp r0,r12
ram:0002e632  be 0x0002e64e
ram:0002e634  mov r9,r11
ram:0002e636  sxh r11
ram:0002e638  mulhi 0x1c,r11,r10
ram:0002e63c  mov 0x10d5787,r16
ram:0002e642  mov r10,r17
ram:0002e644  add r16,r17
ram:0002e646  movea 0x1,r17,r15
ram:0002e64a  set1 0x0,0x0[r15]
ram:0002e64e  LAB_ram_0002e64e: add 0x1,r9
ram:0002e650  zxh r9
ram:0002e652  mov r9,r14
ram:0002e654  addi -0x22,r14,r0
ram:0002e658  bnc 0x0002e61a
ram:0002e65a  jmp [lp]
*/

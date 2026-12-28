// log_start @ ram:0002e5fc  (78 bytes)

/* Logging on, level "error" on for every module */

void log_start(void)

{
  ushort uVar1;
  
  DAT_ram_010801b5 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_010d4e5f)[(short)uVar1 * 0x1c] != '\0') {
      (&DAT_ram_010d4e60)[(short)uVar1 * 0x1c] = (&DAT_ram_010d4e60)[(short)uVar1 * 0x1c] | 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x22);
  return;
}


/* ---- disassembly ----
ram:0002e5fc  mov 0x1,r17
ram:0002e5fe  movhi 0x108,r0,r1
ram:0002e602  st.b r17,0x1b5[r1]
ram:0002e606  mov 0x0,r9
ram:0002e608  LAB_ram_0002e608: mov r9,r16
ram:0002e60a  sxh r16
ram:0002e60c  mulhi 0x1c,r16,r15
ram:0002e610  mov 0x10d4e5f,r13
ram:0002e616  mov r15,r14
ram:0002e618  add r13,r14
ram:0002e61a  ld.bu 0x0[r14],r12
ram:0002e61e  cmp r0,r12
ram:0002e620  be 0x0002e63c
ram:0002e622  mov r9,r11
ram:0002e624  sxh r11
ram:0002e626  mulhi 0x1c,r11,r10
ram:0002e62a  mov 0x10d4e5f,r16
ram:0002e630  mov r10,r17
ram:0002e632  add r16,r17
ram:0002e634  movea 0x1,r17,r15
ram:0002e638  set1 0x0,0x0[r15]
ram:0002e63c  LAB_ram_0002e63c: add 0x1,r9
ram:0002e63e  zxh r9
ram:0002e640  mov r9,r14
ram:0002e642  addi -0x22,r14,r0
ram:0002e646  bnc 0x0002e608
ram:0002e648  jmp [lp]
*/

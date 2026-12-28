// timers_next_is_own @ ram:00036a70  (76 bytes)

/* Next timer belongs to module 0x46 */

undefined4 timers_next_is_own(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar3 = 0;
  }
  else {
    piVar2 = (int *)0x0;
    if (*(char *)(param_1 + 0x90) != '\0') {
      piVar2 = (int *)((uint)*(byte *)(param_1 + 0x90) * 8 + param_1 + 0x8c);
    }
    iVar3 = *piVar2;
  }
  if ((iVar3 != 0) && (*(char *)(iVar3 + 7) == 'F')) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00036a70  mov 0x0,r9
ram:00036a72  ld.bu 0x90[r6],r17
ram:00036a76  cmp r0,r17
ram:00036a78  be 0x00036aa0
ram:00036a7a  mov 0x0,r10
ram:00036a7c  ld.bu 0x90[r6],r16
ram:00036a80  cmp r0,r16
ram:00036a82  be 0x00036a9a
ram:00036a84  movea 0x94,r6,r14
ram:00036a88  addi -0x8,r14,r15
ram:00036a8c  ld.bu 0x90[r6],r11
ram:00036a90  mov r11,r12
ram:00036a92  shl 0x3,r12
ram:00036a94  mov r12,r13
ram:00036a96  mov r13,r10
ram:00036a98  add r15,r10
ram:00036a9a  LAB_ram_00036a9a: ld.w 0x0[r10],r10
ram:00036a9e  br 0x00036aa2
ram:00036aa0  LAB_ram_00036aa0: mov 0x0,r10
ram:00036aa2  LAB_ram_00036aa2: cmp r0,r10
ram:00036aa4  be 0x00036ab2
ram:00036aa6  ld.bu 0x7[r10],r17
ram:00036aaa  addi -0x46,r17,r0
ram:00036aae  bne 0x00036ab2
ram:00036ab0  mov 0x1,r9
ram:00036ab2  LAB_ram_00036ab2: mov r9,r16
ram:00036ab4  mov r16,r11
ram:00036ab6  zxb r11
ram:00036ab8  mov r11,r10
ram:00036aba  jmp [lp]
*/

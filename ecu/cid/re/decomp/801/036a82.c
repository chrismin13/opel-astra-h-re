// timers_next_is_own @ ram:00036a82  (76 bytes)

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
ram:00036a82  mov 0x0,r9
ram:00036a84  ld.bu 0x90[r6],r17
ram:00036a88  cmp r0,r17
ram:00036a8a  be 0x00036ab2
ram:00036a8c  mov 0x0,r10
ram:00036a8e  ld.bu 0x90[r6],r16
ram:00036a92  cmp r0,r16
ram:00036a94  be 0x00036aac
ram:00036a96  movea 0x94,r6,r14
ram:00036a9a  addi -0x8,r14,r15
ram:00036a9e  ld.bu 0x90[r6],r11
ram:00036aa2  mov r11,r12
ram:00036aa4  shl 0x3,r12
ram:00036aa6  mov r12,r13
ram:00036aa8  mov r13,r10
ram:00036aaa  add r15,r10
ram:00036aac  LAB_ram_00036aac: ld.w 0x0[r10],r10
ram:00036ab0  br 0x00036ab4
ram:00036ab2  LAB_ram_00036ab2: mov 0x0,r10
ram:00036ab4  LAB_ram_00036ab4: cmp r0,r10
ram:00036ab6  be 0x00036ac4
ram:00036ab8  ld.bu 0x7[r10],r17
ram:00036abc  addi -0x46,r17,r0
ram:00036ac0  bne 0x00036ac4
ram:00036ac2  mov 0x1,r9
ram:00036ac4  LAB_ram_00036ac4: mov r9,r16
ram:00036ac6  mov r16,r11
ram:00036ac8  zxb r11
ram:00036aca  mov r11,r10
ram:00036acc  jmp [lp]
*/

// os_check_stack_guards @ ram:00009746  (54 bytes)

/* Number of the task whose guard word is no longer 0x12345678, else 0 */

int os_check_stack_guards(void)

{
  int iVar1;
  
  iVar1 = 0x14;
  do {
    if (**(int **)(&UNK_ram_000badf8 + iVar1 * 0x10) != 0x12345678) {
      return iVar1;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


/* ---- disassembly ----
ram:00009746  movea 0x14,r0,r9
ram:0000974a  LAB_ram_0000974a: mov 0xbae04,r16
ram:00009750  addi -0x10,r16,r17
ram:00009754  mov r9,r14
ram:00009756  shl 0x4,r14
ram:00009758  mov r14,r15
ram:0000975a  mov r15,r13
ram:0000975c  add r17,r13
ram:0000975e  ld.w 0x4[r13],r12
ram:00009762  mov 0x12345678,r11
ram:00009768  ld.w 0x0[r12],r10
ram:0000976c  cmp r11,r10
ram:0000976e  bne 0x00009776
ram:00009770  add -0x1,r9
ram:00009772  cmp r0,r9
ram:00009774  bne 0x0000974a
ram:00009776  LAB_ram_00009776: mov r9,r11
ram:00009778  mov r11,r10
ram:0000977a  jmp [lp]
*/

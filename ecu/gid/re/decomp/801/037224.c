// FUN_ram_00037224 @ ram:00037224  (76 bytes)

undefined4 FUN_ram_00037224(int param_1)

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
ram:00037224  mov 0x0,r9
ram:00037226  ld.bu 0x90[r6],r17
ram:0003722a  cmp r0,r17
ram:0003722c  be 0x00037254
ram:0003722e  mov 0x0,r10
ram:00037230  ld.bu 0x90[r6],r16
ram:00037234  cmp r0,r16
ram:00037236  be 0x0003724e
ram:00037238  movea 0x94,r6,r14
ram:0003723c  addi -0x8,r14,r15
ram:00037240  ld.bu 0x90[r6],r11
ram:00037244  mov r11,r12
ram:00037246  shl 0x3,r12
ram:00037248  mov r12,r13
ram:0003724a  mov r13,r10
ram:0003724c  add r15,r10
ram:0003724e  LAB_ram_0003724e: ld.w 0x0[r10],r10
ram:00037252  br 0x00037256
ram:00037254  LAB_ram_00037254: mov 0x0,r10
ram:00037256  LAB_ram_00037256: cmp r0,r10
ram:00037258  be 0x00037266
ram:0003725a  ld.bu 0x7[r10],r17
ram:0003725e  addi -0x46,r17,r0
ram:00037262  bne 0x00037266
ram:00037264  mov 0x1,r9
ram:00037266  LAB_ram_00037266: mov r9,r16
ram:00037268  mov r16,r11
ram:0003726a  zxb r11
ram:0003726c  mov r11,r10
ram:0003726e  jmp [lp]
*/

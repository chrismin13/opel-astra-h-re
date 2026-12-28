// FUN_ram_000374c6 @ ram:000374c6  (76 bytes)

undefined4 FUN_ram_000374c6(int param_1)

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
ram:000374c6  mov 0x0,r9
ram:000374c8  ld.bu 0x90[r6],r17
ram:000374cc  cmp r0,r17
ram:000374ce  be 0x000374f6
ram:000374d0  mov 0x0,r10
ram:000374d2  ld.bu 0x90[r6],r16
ram:000374d6  cmp r0,r16
ram:000374d8  be 0x000374f0
ram:000374da  movea 0x94,r6,r14
ram:000374de  addi -0x8,r14,r15
ram:000374e2  ld.bu 0x90[r6],r11
ram:000374e6  mov r11,r12
ram:000374e8  shl 0x3,r12
ram:000374ea  mov r12,r13
ram:000374ec  mov r13,r10
ram:000374ee  add r15,r10
ram:000374f0  LAB_ram_000374f0: ld.w 0x0[r10],r10
ram:000374f4  br 0x000374f8
ram:000374f6  LAB_ram_000374f6: mov 0x0,r10
ram:000374f8  LAB_ram_000374f8: cmp r0,r10
ram:000374fa  be 0x00037508
ram:000374fc  ld.bu 0x7[r10],r17
ram:00037500  addi -0x46,r17,r0
ram:00037504  bne 0x00037508
ram:00037506  mov 0x1,r9
ram:00037508  LAB_ram_00037508: mov r9,r16
ram:0003750a  mov r16,r11
ram:0003750c  zxb r11
ram:0003750e  mov r11,r10
ram:00037510  jmp [lp]
*/

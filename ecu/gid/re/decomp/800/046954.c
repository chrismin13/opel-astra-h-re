// FUN_ram_00046954 @ ram:00046954  (46 bytes)

undefined4 FUN_ram_00046954(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x2c) < 4) &&
     ((*(ushort *)(param_1 + 0x20) <= *(ushort *)(param_1 + 4) ||
      (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 0x1e))))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00046954  mov 0x0,r10
ram:00046956  ld.w 0x2c[r6],r17
ram:0004695a  cmp 0x3,r17
ram:0004695c  bh 0x00046978
ram:0004695e  ld.hu 0x20[r6],r16
ram:00046962  ld.hu 0x4[r6],r15
ram:00046966  cmp r15,r16
ram:00046968  bnh 0x00046976
ram:0004696a  ld.hu 0x1e[r6],r14
ram:0004696e  ld.hu 0x4[r6],r13
ram:00046972  cmp r13,r14
ram:00046974  bc 0x00046978
ram:00046976  LAB_ram_00046976: mov 0x1,r10
ram:00046978  LAB_ram_00046978: mov r10,r12
ram:0004697a  mov r12,r11
ram:0004697c  zxb r11
ram:0004697e  mov r11,r10
ram:00046980  jmp [lp]
*/

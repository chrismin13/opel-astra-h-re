// FUN_ram_00052a78 @ ram:00052a78  (20 bytes)

undefined4 FUN_ram_00052a78(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 & 0xff) < 8) || ((param_2 & 0xff) - 9 < 6)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00052a78  zxb r7
ram:00052a7a  cmp 0x7,r7
ram:00052a7c  bnh 0x00052a84
ram:00052a7e  add -0x9,r7
ram:00052a80  cmp 0x5,r7
ram:00052a82  bh 0x00052a88
ram:00052a84  LAB_ram_00052a84: mov 0x1,r10
ram:00052a86  br 0x00052a8a
ram:00052a88  LAB_ram_00052a88: mov 0x0,r10
ram:00052a8a  LAB_ram_00052a8a: jmp [lp]
*/

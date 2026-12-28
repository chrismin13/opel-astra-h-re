// FUN_ram_00052a3e @ ram:00052a3e  (20 bytes)

undefined4 FUN_ram_00052a3e(undefined4 param_1,uint param_2)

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
ram:00052a3e  zxb r7
ram:00052a40  cmp 0x7,r7
ram:00052a42  bnh 0x00052a4a
ram:00052a44  add -0x9,r7
ram:00052a46  cmp 0x5,r7
ram:00052a48  bh 0x00052a4e
ram:00052a4a  LAB_ram_00052a4a: mov 0x1,r10
ram:00052a4c  br 0x00052a50
ram:00052a4e  LAB_ram_00052a4e: mov 0x0,r10
ram:00052a50  LAB_ram_00052a50: jmp [lp]
*/

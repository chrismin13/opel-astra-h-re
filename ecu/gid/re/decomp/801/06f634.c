// FUN_ram_0006f634 @ ram:0006f634  (32 bytes)

bool FUN_ram_0006f634(void)

{
  return DAT_ram_01029ee0 == DAT_ram_01029ee2;
}


/* ---- disassembly ----
ram:0006f634  movhi 0x103,r0,r17
ram:0006f638  ld.hu -0x6120[r17],r17
ram:0006f63c  movhi 0x103,r0,r16
ram:0006f640  ld.hu -0x611e[r16],r16
ram:0006f644  cmp r16,r17
ram:0006f646  setfe r10
ram:0006f64a  mov r10,r15
ram:0006f64c  mov r15,r11
ram:0006f64e  zxb r11
ram:0006f650  mov r11,r10
ram:0006f652  jmp [lp]
*/

// CMainMenu_AnyPagePending @ ram:0004d4ce  (34 bytes)

undefined4 CMainMenu_AnyPagePending(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x133c) != '\0') {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return 0;
}


/* ---- disassembly ----
ram:0004d4ce  mov 0x0,r13
ram:0004d4d0  mov 0x0,r10
ram:0004d4d2  LAB_ram_0004d4d2: mov r10,r17
ram:0004d4d4  add r6,r17
ram:0004d4d6  ld.bu 0x133c[r17],r15
ram:0004d4da  cmp r0,r15
ram:0004d4dc  be 0x0004d4e2
ram:0004d4de  mov 0x1,r13
ram:0004d4e0  br 0x0004d4ea
ram:0004d4e2  LAB_ram_0004d4e2: add 0x1,r10
ram:0004d4e4  zxb r10
ram:0004d4e6  cmp 0x6,r10
ram:0004d4e8  bc 0x0004d4d2
ram:0004d4ea  LAB_ram_0004d4ea: mov r13,r10
ram:0004d4ec  zxb r10
ram:0004d4ee  jmp [lp]
*/

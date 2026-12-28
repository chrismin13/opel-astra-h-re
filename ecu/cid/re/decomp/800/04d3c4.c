// CMainMenu_AnyPagePending @ ram:0004d3c4  (34 bytes)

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
ram:0004d3c4  mov 0x0,r13
ram:0004d3c6  mov 0x0,r10
ram:0004d3c8  LAB_ram_0004d3c8: mov r10,r17
ram:0004d3ca  add r6,r17
ram:0004d3cc  ld.bu 0x133c[r17],r15
ram:0004d3d0  cmp r0,r15
ram:0004d3d2  be 0x0004d3d8
ram:0004d3d4  mov 0x1,r13
ram:0004d3d6  br 0x0004d3e0
ram:0004d3d8  LAB_ram_0004d3d8: add 0x1,r10
ram:0004d3da  zxb r10
ram:0004d3dc  cmp 0x6,r10
ram:0004d3de  bc 0x0004d3c8
ram:0004d3e0  LAB_ram_0004d3e0: mov r13,r10
ram:0004d3e2  zxb r10
ram:0004d3e4  jmp [lp]
*/

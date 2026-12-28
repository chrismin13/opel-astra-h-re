// CFuBase_IsShown @ ram:0008f6b8  (24 bytes)

/* 0 screen, 1 popup */

undefined1 CFuBase_IsShown(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x53);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x54);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008f6b8  cmp r0,r7
ram:0008f6ba  bne 0x0008f6c2
ram:0008f6bc  ld.bu 0x53[r6],r10
ram:0008f6c0  br 0x0008f6c6
ram:0008f6c2  LAB_ram_0008f6c2: ld.bu 0x54[r6],r10
ram:0008f6c6  LAB_ram_0008f6c6: mov r10,r17
ram:0008f6c8  mov r17,r11
ram:0008f6ca  zxb r11
ram:0008f6cc  mov r11,r10
ram:0008f6ce  jmp [lp]
*/

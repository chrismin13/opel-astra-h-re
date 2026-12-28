// FUN_ram_0004f938 @ ram:0004f938  (34 bytes)

undefined4 FUN_ram_0004f938(int param_1)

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
ram:0004f938  mov 0x0,r13
ram:0004f93a  mov 0x0,r10
ram:0004f93c  LAB_ram_0004f93c: mov r10,r17
ram:0004f93e  add r6,r17
ram:0004f940  ld.bu 0x133c[r17],r15
ram:0004f944  cmp r0,r15
ram:0004f946  be 0x0004f94c
ram:0004f948  mov 0x1,r13
ram:0004f94a  br 0x0004f954
ram:0004f94c  LAB_ram_0004f94c: add 0x1,r10
ram:0004f94e  zxb r10
ram:0004f950  cmp 0x6,r10
ram:0004f952  bc 0x0004f93c
ram:0004f954  LAB_ram_0004f954: mov r13,r10
ram:0004f956  zxb r10
ram:0004f958  jmp [lp]
*/

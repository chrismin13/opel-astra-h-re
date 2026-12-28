// FUN_ram_0004f916 @ ram:0004f916  (34 bytes)

undefined4 FUN_ram_0004f916(int param_1)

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
ram:0004f916  mov 0x0,r13
ram:0004f918  mov 0x0,r10
ram:0004f91a  LAB_ram_0004f91a: mov r10,r17
ram:0004f91c  add r6,r17
ram:0004f91e  ld.bu 0x133c[r17],r15
ram:0004f922  cmp r0,r15
ram:0004f924  be 0x0004f92a
ram:0004f926  mov 0x1,r13
ram:0004f928  br 0x0004f932
ram:0004f92a  LAB_ram_0004f92a: add 0x1,r10
ram:0004f92c  zxb r10
ram:0004f92e  cmp 0x6,r10
ram:0004f930  bc 0x0004f91a
ram:0004f932  LAB_ram_0004f932: mov r13,r10
ram:0004f934  zxb r10
ram:0004f936  jmp [lp]
*/

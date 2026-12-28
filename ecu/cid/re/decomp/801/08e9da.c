// CFuBase_HasRequest @ ram:0008e9da  (42 bytes)

/* Is a display request with this priority standing (4 places) */

undefined4 CFuBase_HasRequest(int param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_2) {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return 0;
}


/* ---- disassembly ----
ram:0008e9da  zxb r7
ram:0008e9dc  mov 0x0,r10
ram:0008e9de  LAB_ram_0008e9de: movea 0x6a,r6,r16
ram:0008e9e2  mov r10,r17
ram:0008e9e4  add r16,r17
ram:0008e9e6  ld.bu 0x0[r17],r15
ram:0008e9ea  mov r7,r14
ram:0008e9ec  cmp r14,r15
ram:0008e9ee  bne 0x0008e9f4
ram:0008e9f0  mov 0x1,r11
ram:0008e9f2  br 0x0008ea00
ram:0008e9f4  LAB_ram_0008e9f4: add 0x1,r10
ram:0008e9f6  zxb r10
ram:0008e9f8  mov r10,r13
ram:0008e9fa  cmp 0x4,r13
ram:0008e9fc  bc 0x0008e9de
ram:0008e9fe  mov 0x0,r11
ram:0008ea00  LAB_ram_0008ea00: mov r11,r10
ram:0008ea02  jmp [lp]
*/

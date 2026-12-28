// CFuBase_HasRequest @ ram:0008df2c  (42 bytes)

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
ram:0008df2c  zxb r7
ram:0008df2e  mov 0x0,r10
ram:0008df30  LAB_ram_0008df30: movea 0x6a,r6,r16
ram:0008df34  mov r10,r17
ram:0008df36  add r16,r17
ram:0008df38  ld.bu 0x0[r17],r15
ram:0008df3c  mov r7,r14
ram:0008df3e  cmp r14,r15
ram:0008df40  bne 0x0008df46
ram:0008df42  mov 0x1,r11
ram:0008df44  br 0x0008df52
ram:0008df46  LAB_ram_0008df46: add 0x1,r10
ram:0008df48  zxb r10
ram:0008df4a  mov r10,r13
ram:0008df4c  cmp 0x4,r13
ram:0008df4e  bc 0x0008df30
ram:0008df50  mov 0x0,r11
ram:0008df52  LAB_ram_0008df52: mov r11,r10
ram:0008df54  jmp [lp]
*/

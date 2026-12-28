// FUN_ram_00039aee @ ram:00039aee  (64 bytes)

undefined4 FUN_ram_00039aee(byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((param_1 & DAT_ram_010040e3) == 0) && ((param_2 & DAT_ram_010040e2) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00039aee  zxb r6
ram:00039af0  zxb r7
ram:00039af2  mov 0x1,r9
ram:00039af4  mov 0x10040e2,r16
ram:00039afa  addi 0x1,r16,r17
ram:00039afe  ld.bu 0x0[r17],r15
ram:00039b02  mov r6,r14
ram:00039b04  mov r14,r13
ram:00039b06  and r15,r13
ram:00039b08  cmp r0,r13
ram:00039b0a  bne 0x00039b20
ram:00039b0c  movhi 0x100,r0,r12
ram:00039b10  ld.bu 0x40e2[r12],r12
ram:00039b14  mov r7,r11
ram:00039b16  mov r11,r10
ram:00039b18  and r12,r10
ram:00039b1a  cmp r0,r10
ram:00039b1c  bne 0x00039b20
ram:00039b1e  mov 0x0,r9
ram:00039b20  LAB_ram_00039b20: mov r9,r17
ram:00039b22  zxb r17
ram:00039b24  mov r17,r16
ram:00039b26  mov r16,r11
ram:00039b28  zxb r11
ram:00039b2a  mov r11,r10
ram:00039b2c  jmp [lp]
*/

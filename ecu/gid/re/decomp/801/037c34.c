// FUN_ram_00037c34 @ ram:00037c34  (62 bytes)

int FUN_ram_00037c34(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = -1;
  if (param_1 != 0) {
    uVar1 = 0;
    while ((uVar1 < (param_2 & 0xff) && (cVar2 == -1))) {
      if (*(char *)(uVar1 * 0x1c + param_1) == '\0') {
        cVar2 = (char)uVar1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
  }
  return (int)cVar2;
}


/* ---- disassembly ----
ram:00037c34  zxb r7
ram:00037c36  mov -0x1,r14
ram:00037c38  cmp r0,r6
ram:00037c3a  be 0x00037c68
ram:00037c3c  mov 0x0,r10
ram:00037c3e  br 0x00037c58
ram:00037c40  LAB_ram_00037c40: mulhi 0x1c,r10,r17
ram:00037c44  mov r17,r16
ram:00037c46  add r6,r16
ram:00037c48  ld.bu 0x0[r16],r15
ram:00037c4c  cmp r0,r15
ram:00037c4e  bne 0x00037c54
ram:00037c50  mov r10,r14
ram:00037c52  sxb r14
ram:00037c54  LAB_ram_00037c54: add 0x1,r10
ram:00037c56  zxb r10
ram:00037c58  LAB_ram_00037c58: mov r10,r13
ram:00037c5a  mov r7,r12
ram:00037c5c  cmp r12,r13
ram:00037c5e  bc 0x00037c62
ram:00037c60  br 0x00037c68
ram:00037c62  LAB_ram_00037c62: mov r14,r11
ram:00037c64  cmp -0x1,r11
ram:00037c66  be 0x00037c40
ram:00037c68  LAB_ram_00037c68: mov r14,r10
ram:00037c6a  mov r10,r11
ram:00037c6c  sxb r11
ram:00037c6e  mov r11,r10
ram:00037c70  jmp [lp]
*/

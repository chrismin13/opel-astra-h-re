// FUN_ram_00037ed6 @ ram:00037ed6  (62 bytes)

int FUN_ram_00037ed6(int param_1,uint param_2)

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
ram:00037ed6  zxb r7
ram:00037ed8  mov -0x1,r14
ram:00037eda  cmp r0,r6
ram:00037edc  be 0x00037f0a
ram:00037ede  mov 0x0,r10
ram:00037ee0  br 0x00037efa
ram:00037ee2  LAB_ram_00037ee2: mulhi 0x1c,r10,r17
ram:00037ee6  mov r17,r16
ram:00037ee8  add r6,r16
ram:00037eea  ld.bu 0x0[r16],r15
ram:00037eee  cmp r0,r15
ram:00037ef0  bne 0x00037ef6
ram:00037ef2  mov r10,r14
ram:00037ef4  sxb r14
ram:00037ef6  LAB_ram_00037ef6: add 0x1,r10
ram:00037ef8  zxb r10
ram:00037efa  LAB_ram_00037efa: mov r10,r13
ram:00037efc  mov r7,r12
ram:00037efe  cmp r12,r13
ram:00037f00  bc 0x00037f04
ram:00037f02  br 0x00037f0a
ram:00037f04  LAB_ram_00037f04: mov r14,r11
ram:00037f06  cmp -0x1,r11
ram:00037f08  be 0x00037ee2
ram:00037f0a  LAB_ram_00037f0a: mov r14,r10
ram:00037f0c  mov r10,r11
ram:00037f0e  sxb r11
ram:00037f10  mov r11,r10
ram:00037f12  jmp [lp]
*/

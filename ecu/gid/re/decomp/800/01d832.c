// FUN_ram_0001d832 @ ram:0001d832  (96 bytes)

void FUN_ram_0001d832(void)

{
  uint uVar1;
  
  if (DAT_ram_01003188 != '\0') {
    uVar1 = 0;
    do {
      if (((&DAT_ram_010031a0)[uVar1 * 3] != '\0') && ((&DAT_ram_010031a1)[uVar1 * 3] != '\0')) {
        (&DAT_ram_010031a1)[uVar1 * 3] = (&DAT_ram_010031a1)[uVar1 * 3] + -1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:0001d832  movhi 0x100,r0,r17
ram:0001d836  ld.bu 0x3188[r17],r17
ram:0001d83a  cmp r0,r17
ram:0001d83c  bnh 0x0001d890
ram:0001d83e  mov 0x0,r9
ram:0001d840  LAB_ram_0001d840: mulhi 0x3,r9,r16
ram:0001d844  mov 0x10031a0,r14
ram:0001d84a  mov r16,r15
ram:0001d84c  add r14,r15
ram:0001d84e  ld.bu 0x0[r15],r13
ram:0001d852  cmp r0,r13
ram:0001d854  be 0x0001d884
ram:0001d856  mulhi 0x3,r9,r12
ram:0001d85a  mov 0x10031a0,r10
ram:0001d860  mov r12,r11
ram:0001d862  add r10,r11
ram:0001d864  ld.bu 0x1[r11],r17
ram:0001d868  cmp r0,r17
ram:0001d86a  bnh 0x0001d884
ram:0001d86c  mulhi 0x3,r9,r16
ram:0001d870  mov 0x10031a0,r14
ram:0001d876  mov r16,r15
ram:0001d878  add r14,r15
ram:0001d87a  ld.bu 0x1[r15],r13
ram:0001d87e  add -0x1,r13
ram:0001d880  st.b r13,0x1[r15]
ram:0001d884  LAB_ram_0001d884: add 0x1,r9
ram:0001d886  zxb r9
ram:0001d888  mov r9,r12
ram:0001d88a  addi -0x14,r12,r0
ram:0001d88e  bnc 0x0001d840
ram:0001d890  LAB_ram_0001d890: jmp [lp]
*/

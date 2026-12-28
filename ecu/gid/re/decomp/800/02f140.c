// FUN_ram_0002f140 @ ram:0002f140  (78 bytes)

void FUN_ram_0002f140(void)

{
  ushort uVar1;
  
  DAT_ram_010001b5 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_01045c4f)[(short)uVar1 * 0x1c] != '\0') {
      (&DAT_ram_01045c50)[(short)uVar1 * 0x1c] = (&DAT_ram_01045c50)[(short)uVar1 * 0x1c] | 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x22);
  return;
}


/* ---- disassembly ----
ram:0002f140  mov 0x1,r17
ram:0002f142  movhi 0x100,r0,r1
ram:0002f146  st.b r17,0x1b5[r1]
ram:0002f14a  mov 0x0,r9
ram:0002f14c  LAB_ram_0002f14c: mov r9,r16
ram:0002f14e  sxh r16
ram:0002f150  mulhi 0x1c,r16,r15
ram:0002f154  mov 0x1045c4f,r13
ram:0002f15a  mov r15,r14
ram:0002f15c  add r13,r14
ram:0002f15e  ld.bu 0x0[r14],r12
ram:0002f162  cmp r0,r12
ram:0002f164  be 0x0002f180
ram:0002f166  mov r9,r11
ram:0002f168  sxh r11
ram:0002f16a  mulhi 0x1c,r11,r10
ram:0002f16e  mov 0x1045c4f,r16
ram:0002f174  mov r10,r17
ram:0002f176  add r16,r17
ram:0002f178  movea 0x1,r17,r15
ram:0002f17c  set1 0x0,0x0[r15]
ram:0002f180  LAB_ram_0002f180: add 0x1,r9
ram:0002f182  zxh r9
ram:0002f184  mov r9,r14
ram:0002f186  addi -0x22,r14,r0
ram:0002f18a  bnc 0x0002f14c
ram:0002f18c  jmp [lp]
*/

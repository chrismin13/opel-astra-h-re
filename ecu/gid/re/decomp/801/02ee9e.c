// FUN_ram_0002ee9e @ ram:0002ee9e  (78 bytes)

void FUN_ram_0002ee9e(void)

{
  ushort uVar1;
  
  DAT_ram_010001b5 = 1;
  uVar1 = 0;
  do {
    if ((&DAT_ram_01046577)[(short)uVar1 * 0x1c] != '\0') {
      (&DAT_ram_01046578)[(short)uVar1 * 0x1c] = (&DAT_ram_01046578)[(short)uVar1 * 0x1c] | 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x22);
  return;
}


/* ---- disassembly ----
ram:0002ee9e  mov 0x1,r17
ram:0002eea0  movhi 0x100,r0,r1
ram:0002eea4  st.b r17,0x1b5[r1]
ram:0002eea8  mov 0x0,r9
ram:0002eeaa  LAB_ram_0002eeaa: mov r9,r16
ram:0002eeac  sxh r16
ram:0002eeae  mulhi 0x1c,r16,r15
ram:0002eeb2  mov 0x1046577,r13
ram:0002eeb8  mov r15,r14
ram:0002eeba  add r13,r14
ram:0002eebc  ld.bu 0x0[r14],r12
ram:0002eec0  cmp r0,r12
ram:0002eec2  be 0x0002eede
ram:0002eec4  mov r9,r11
ram:0002eec6  sxh r11
ram:0002eec8  mulhi 0x1c,r11,r10
ram:0002eecc  mov 0x1046577,r16
ram:0002eed2  mov r10,r17
ram:0002eed4  add r16,r17
ram:0002eed6  movea 0x1,r17,r15
ram:0002eeda  set1 0x0,0x0[r15]
ram:0002eede  LAB_ram_0002eede: add 0x1,r9
ram:0002eee0  zxh r9
ram:0002eee2  mov r9,r14
ram:0002eee4  addi -0x22,r14,r0
ram:0002eee8  bnc 0x0002eeaa
ram:0002eeea  jmp [lp]
*/

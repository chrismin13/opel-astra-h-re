// FUN_ram_000adae4 @ ram:000adae4  (220 bytes)

void FUN_ram_000adae4(undefined1 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = param_2 * (uint)(0 < param_2);
  uVar1 = uVar2 >> 3;
  if (uVar1 != 0) {
    do {
      DAT_ram_02000005 = param_1[7];
      param_1 = param_1 + 8;
      bVar3 = uVar1 != 1;
      uVar1 = uVar1 - 1;
    } while (bVar3);
  }
  uVar2 = uVar2 & 7;
  if (uVar2 != 0) {
    do {
      DAT_ram_02000005 = *param_1;
      param_1 = param_1 + 1;
      bVar3 = uVar2 != 1;
      uVar2 = uVar2 - 1;
    } while (bVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000adae4  add -0x8,sp
ram:000adae6  st.w r28,0x4[sp]
ram:000adaea  st.w r29,0x0[sp]
ram:000adaee  cmp r0,r7
ram:000adaf0  cmovle r0,r7,r28
ram:000adaf4  mov r28,r29
ram:000adaf6  shr 0x3,r29
ram:000adaf8  be 0x000adb8c
ram:000adafa  movhi 0x100,r0,r9
ram:000adafe  mov r9,r8
ram:000adb00  mov 0x2000005,r7
ram:000adb06  LAB_ram_000adb06: ld.bu 0x0[r6],r16
ram:000adb0a  st.b r16,0x0[r7]
ram:000adb0e  ld.bu 0x1[r6],r15
ram:000adb12  ld.bu 0x0[r9],r10
ram:000adb16  ld.bu 0x0[r8],r10
ram:000adb1a  st.b r15,0x0[r7]
ram:000adb1e  ld.bu 0x2[r6],r14
ram:000adb22  ld.bu 0x0[r9],r10
ram:000adb26  ld.bu 0x0[r8],r10
ram:000adb2a  st.b r14,0x0[r7]
ram:000adb2e  ld.bu 0x3[r6],r13
ram:000adb32  ld.bu 0x0[r9],r10
ram:000adb36  ld.bu 0x0[r8],r10
ram:000adb3a  st.b r13,0x0[r7]
ram:000adb3e  ld.bu 0x4[r6],r12
ram:000adb42  ld.bu 0x0[r9],r10
ram:000adb46  ld.bu 0x0[r8],r10
ram:000adb4a  st.b r12,0x0[r7]
ram:000adb4e  ld.bu 0x5[r6],r11
ram:000adb52  ld.bu 0x0[r9],r10
ram:000adb56  ld.bu 0x0[r8],r10
ram:000adb5a  st.b r11,0x0[r7]
ram:000adb5e  ld.bu 0x0[r9],r10
ram:000adb62  ld.bu 0x0[r8],r10
ram:000adb66  ld.bu 0x6[r6],r10
ram:000adb6a  st.b r10,0x0[r7]
ram:000adb6e  ld.bu 0x7[r6],r17
ram:000adb72  ld.bu 0x0[r9],r10
ram:000adb76  ld.bu 0x0[r8],r10
ram:000adb7a  add 0x8,r6
ram:000adb7c  st.b r17,0x0[r7]
ram:000adb80  ld.bu 0x0[r9],r10
ram:000adb84  ld.bu 0x0[r8],r10
ram:000adb88  add -0x1,r29
ram:000adb8a  bne 0x000adb06
ram:000adb8c  LAB_ram_000adb8c: andi 0x7,r28,r29
ram:000adb90  be 0x000adbb4
ram:000adb92  movhi 0x100,r0,r10
ram:000adb96  mov 0x2000005,r11
ram:000adb9c  mov r10,r12
ram:000adb9e  LAB_ram_000adb9e: ld.bu 0x0[r6],r16
ram:000adba2  add 0x1,r6
ram:000adba4  add -0x1,r29
ram:000adba6  st.b r16,0x0[r11]
ram:000adbaa  ld.bu 0x0[r10],r13
ram:000adbae  ld.bu 0x0[r12],r13
ram:000adbb2  bne 0x000adb9e
ram:000adbb4  LAB_ram_000adbb4: ld.w 0x4[sp],r28
ram:000adbb8  ld.w 0x0[sp],r29
ram:000adbbc  add 0x8,sp
ram:000adbbe  jmp [lp]
*/

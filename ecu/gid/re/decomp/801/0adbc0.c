// FUN_ram_000adbc0 @ ram:000adbc0  (220 bytes)

void FUN_ram_000adbc0(undefined1 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = param_2 * (uint)(0 < param_2);
  uVar1 = uVar2 >> 3;
  if (uVar1 != 0) {
    do {
      DAT_ram_02000003 = param_1[7];
      param_1 = param_1 + 8;
      bVar3 = uVar1 != 1;
      uVar1 = uVar1 - 1;
    } while (bVar3);
  }
  uVar2 = uVar2 & 7;
  if (uVar2 != 0) {
    do {
      DAT_ram_02000003 = *param_1;
      param_1 = param_1 + 1;
      bVar3 = uVar2 != 1;
      uVar2 = uVar2 - 1;
    } while (bVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000adbc0  add -0x8,sp
ram:000adbc2  st.w r28,0x4[sp]
ram:000adbc6  st.w r29,0x0[sp]
ram:000adbca  cmp r0,r7
ram:000adbcc  cmovle r0,r7,r28
ram:000adbd0  mov r28,r29
ram:000adbd2  shr 0x3,r29
ram:000adbd4  be 0x000adc68
ram:000adbd6  movhi 0x100,r0,r9
ram:000adbda  mov r9,r8
ram:000adbdc  mov 0x2000003,r7
ram:000adbe2  LAB_ram_000adbe2: ld.bu 0x0[r6],r16
ram:000adbe6  st.b r16,0x0[r7]
ram:000adbea  ld.bu 0x1[r6],r15
ram:000adbee  ld.bu 0x0[r9],r10
ram:000adbf2  ld.bu 0x0[r8],r10
ram:000adbf6  st.b r15,0x0[r7]
ram:000adbfa  ld.bu 0x2[r6],r14
ram:000adbfe  ld.bu 0x0[r9],r10
ram:000adc02  ld.bu 0x0[r8],r10
ram:000adc06  st.b r14,0x0[r7]
ram:000adc0a  ld.bu 0x3[r6],r13
ram:000adc0e  ld.bu 0x0[r9],r10
ram:000adc12  ld.bu 0x0[r8],r10
ram:000adc16  st.b r13,0x0[r7]
ram:000adc1a  ld.bu 0x4[r6],r12
ram:000adc1e  ld.bu 0x0[r9],r10
ram:000adc22  ld.bu 0x0[r8],r10
ram:000adc26  st.b r12,0x0[r7]
ram:000adc2a  ld.bu 0x5[r6],r11
ram:000adc2e  ld.bu 0x0[r9],r10
ram:000adc32  ld.bu 0x0[r8],r10
ram:000adc36  st.b r11,0x0[r7]
ram:000adc3a  ld.bu 0x0[r9],r10
ram:000adc3e  ld.bu 0x0[r8],r10
ram:000adc42  ld.bu 0x6[r6],r10
ram:000adc46  st.b r10,0x0[r7]
ram:000adc4a  ld.bu 0x7[r6],r17
ram:000adc4e  ld.bu 0x0[r9],r10
ram:000adc52  ld.bu 0x0[r8],r10
ram:000adc56  add 0x8,r6
ram:000adc58  st.b r17,0x0[r7]
ram:000adc5c  ld.bu 0x0[r9],r10
ram:000adc60  ld.bu 0x0[r8],r10
ram:000adc64  add -0x1,r29
ram:000adc66  bne 0x000adbe2
ram:000adc68  LAB_ram_000adc68: andi 0x7,r28,r29
ram:000adc6c  be 0x000adc90
ram:000adc6e  movhi 0x100,r0,r10
ram:000adc72  mov 0x2000003,r11
ram:000adc78  mov r10,r12
ram:000adc7a  LAB_ram_000adc7a: ld.bu 0x0[r6],r16
ram:000adc7e  add 0x1,r6
ram:000adc80  add -0x1,r29
ram:000adc82  st.b r16,0x0[r11]
ram:000adc86  ld.bu 0x0[r10],r13
ram:000adc8a  ld.bu 0x0[r12],r13
ram:000adc8e  bne 0x000adc7a
ram:000adc90  LAB_ram_000adc90: ld.w 0x4[sp],r28
ram:000adc94  ld.w 0x0[sp],r29
ram:000adc98  add 0x8,sp
ram:000adc9a  jmp [lp]
*/

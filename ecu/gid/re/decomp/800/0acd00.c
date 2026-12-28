// FUN_ram_000acd00 @ ram:000acd00  (220 bytes)

void FUN_ram_000acd00(undefined1 *param_1,int param_2)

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
ram:000acd00  add -0x8,sp
ram:000acd02  st.w r28,0x4[sp]
ram:000acd06  st.w r29,0x0[sp]
ram:000acd0a  cmp r0,r7
ram:000acd0c  cmovle r0,r7,r28
ram:000acd10  mov r28,r29
ram:000acd12  shr 0x3,r29
ram:000acd14  be 0x000acda8
ram:000acd16  movhi 0x100,r0,r9
ram:000acd1a  mov r9,r8
ram:000acd1c  mov 0x2000003,r7
ram:000acd22  LAB_ram_000acd22: ld.bu 0x0[r6],r16
ram:000acd26  st.b r16,0x0[r7]
ram:000acd2a  ld.bu 0x1[r6],r15
ram:000acd2e  ld.bu 0x0[r9],r10
ram:000acd32  ld.bu 0x0[r8],r10
ram:000acd36  st.b r15,0x0[r7]
ram:000acd3a  ld.bu 0x2[r6],r14
ram:000acd3e  ld.bu 0x0[r9],r10
ram:000acd42  ld.bu 0x0[r8],r10
ram:000acd46  st.b r14,0x0[r7]
ram:000acd4a  ld.bu 0x3[r6],r13
ram:000acd4e  ld.bu 0x0[r9],r10
ram:000acd52  ld.bu 0x0[r8],r10
ram:000acd56  st.b r13,0x0[r7]
ram:000acd5a  ld.bu 0x4[r6],r12
ram:000acd5e  ld.bu 0x0[r9],r10
ram:000acd62  ld.bu 0x0[r8],r10
ram:000acd66  st.b r12,0x0[r7]
ram:000acd6a  ld.bu 0x5[r6],r11
ram:000acd6e  ld.bu 0x0[r9],r10
ram:000acd72  ld.bu 0x0[r8],r10
ram:000acd76  st.b r11,0x0[r7]
ram:000acd7a  ld.bu 0x0[r9],r10
ram:000acd7e  ld.bu 0x0[r8],r10
ram:000acd82  ld.bu 0x6[r6],r10
ram:000acd86  st.b r10,0x0[r7]
ram:000acd8a  ld.bu 0x7[r6],r17
ram:000acd8e  ld.bu 0x0[r9],r10
ram:000acd92  ld.bu 0x0[r8],r10
ram:000acd96  add 0x8,r6
ram:000acd98  st.b r17,0x0[r7]
ram:000acd9c  ld.bu 0x0[r9],r10
ram:000acda0  ld.bu 0x0[r8],r10
ram:000acda4  add -0x1,r29
ram:000acda6  bne 0x000acd22
ram:000acda8  LAB_ram_000acda8: andi 0x7,r28,r29
ram:000acdac  be 0x000acdd0
ram:000acdae  movhi 0x100,r0,r10
ram:000acdb2  mov 0x2000003,r11
ram:000acdb8  mov r10,r12
ram:000acdba  LAB_ram_000acdba: ld.bu 0x0[r6],r16
ram:000acdbe  add 0x1,r6
ram:000acdc0  add -0x1,r29
ram:000acdc2  st.b r16,0x0[r11]
ram:000acdc6  ld.bu 0x0[r10],r13
ram:000acdca  ld.bu 0x0[r12],r13
ram:000acdce  bne 0x000acdba
ram:000acdd0  LAB_ram_000acdd0: ld.w 0x4[sp],r28
ram:000acdd4  ld.w 0x0[sp],r29
ram:000acdd8  add 0x8,sp
ram:000acdda  jmp [lp]
*/

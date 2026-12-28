// FUN_ram_0000bb20 @ ram:0000bb20  (468 bytes)

void FUN_ram_0000bb20(int param_1,int param_2)

{
  wchar_t wVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  wVar1 = L")*+,-"[param_2];
  uVar2 = (uint)(ushort)wVar1;
  *(wchar_t *)(&DAT_ram_01045754 + param_1 * 0x10) = wVar1;
  if (((byte)(&DAT_ram_000c1d28)[uVar2] <= *(byte *)((&DAT_ram_0104574c)[param_1 * 4] + 4)) &&
     (iVar3 = FUN_ram_00011106(&DAT_ram_01045748 + param_1 * 4), iVar3 != 0)) {
    if ((&PTR_FUN_ram_000149fa_ram_000c1eb4)[uVar2] != (undefined *)0x0) {
      *(wchar_t *)(&DAT_ram_01046218 + param_1 * 2) = wVar1;
      iVar3 = (*(code *)(&PTR_FUN_ram_000149fa_ram_000c1eb4)[uVar2])
                        (&DAT_ram_01045748 + param_1 * 4);
      if (iVar3 == 0) {
        return;
      }
    }
    if ((&PTR_DAT_ram_010458a8_ram_000c1d78)[uVar2] != (undefined *)0x0) {
      uVar4 = FUN_ram_0000a264();
      __disable_irq();
      for (iVar3 = 0; iVar3 < (int)(uint)(byte)(&DAT_ram_000c1d28)[uVar2]; iVar3 = iVar3 + 1) {
        (&PTR_DAT_ram_010458a8_ram_000c1d78)[uVar2][iVar3] =
             *(undefined1 *)(iVar3 + (&DAT_ram_01045750)[param_1 * 4]);
      }
      if ((uVar4 & 0x20) == 0) {
        __enable_irq();
      }
    }
    uVar4 = FUN_ram_0000a264();
    __disable_irq();
    (&DAT_ram_010457b8)[(byte)(&DAT_ram_000c212c)[uVar2]] =
         (&DAT_ram_010457b8)[(byte)(&DAT_ram_000c212c)[uVar2]] | (&DAT_ram_000c217c)[uVar2];
    if ((uVar4 & 0x20) == 0) {
      __enable_irq();
    }
    if ((&PTR_FUN_ram_00017714_ram_000c1ff0)[uVar2] != (undefined *)0x0) {
      (*(code *)(&PTR_FUN_ram_00017714_ram_000c1ff0)[uVar2])(uVar2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000bb20  add -0x10,sp
ram:0000bb22  st.w lp,0xc[sp]
ram:0000bb26  st.w r27,0x8[sp]
ram:0000bb2a  st.w r28,0x4[sp]
ram:0000bb2e  st.w r29,0x0[sp]
ram:0000bb32  mov r6,r27
ram:0000bb34  mov r7,r29
ram:0000bb36  mov r27,r16
ram:0000bb38  shl 0x4,r16
ram:0000bb3a  mov r16,r17
ram:0000bb3c  mov 0x1045748,r15
ram:0000bb42  mov r17,r28
ram:0000bb44  add r15,r28
ram:0000bb46  mov r29,r13
ram:0000bb48  shl 0x1,r13
ram:0000bb4a  mov r13,r14
ram:0000bb4c  mov 0xc1c88,r11
ram:0000bb52  mov r14,r12
ram:0000bb54  add r11,r12
ram:0000bb56  ld.hu 0x0[r12],r7
ram:0000bb5a  mov r7,r29
ram:0000bb5c  mov r27,r17
ram:0000bb5e  shl 0x4,r17
ram:0000bb60  mov r17,r10
ram:0000bb62  mov 0x1045748,r15
ram:0000bb68  mov r10,r16
ram:0000bb6a  add r15,r16
ram:0000bb6c  mov r29,r14
ram:0000bb6e  zxh r14
ram:0000bb70  st.h r14,0xc[r16]
ram:0000bb74  mov 0xc1d28,r12
ram:0000bb7a  mov r29,r13
ram:0000bb7c  add r12,r13
ram:0000bb7e  ld.bu 0x0[r13],r11
ram:0000bb82  ld.w 0x4[r28],r10
ram:0000bb86  ld.bu 0x4[r10],r17
ram:0000bb8a  cmp r17,r11
ram:0000bb8c  bnh 0x0000bb92
ram:0000bb8e  jr 0x0000bcde
ram:0000bb92  LAB_ram_0000bb92: mov r28,r6
ram:0000bb94  jarl 0x00011106,lp
ram:0000bb98  cmp r0,r10
ram:0000bb9a  bne 0x0000bba0
ram:0000bb9c  jr 0x0000bcde
ram:0000bba0  LAB_ram_0000bba0: mov r29,r15
ram:0000bba2  shl 0x2,r15
ram:0000bba4  mov r15,r16
ram:0000bba6  mov 0xc1eb4,r13
ram:0000bbac  mov r16,r14
ram:0000bbae  add r13,r14
ram:0000bbb0  ld.w 0x0[r14],r12
ram:0000bbb4  cmp r0,r12
ram:0000bbb6  be 0x0000bbee
ram:0000bbb8  mov r27,r10
ram:0000bbba  shl 0x1,r10
ram:0000bbbc  mov r10,r11
ram:0000bbbe  mov 0x1046218,r16
ram:0000bbc4  mov r11,r17
ram:0000bbc6  add r16,r17
ram:0000bbc8  mov r29,r15
ram:0000bbca  zxh r15
ram:0000bbcc  st.h r15,0x0[r17]
ram:0000bbd0  mov r29,r10
ram:0000bbd2  shl 0x2,r10
ram:0000bbd4  mov 0xc1eb4,r11
ram:0000bbda  add r11,r10
ram:0000bbdc  mov r28,r6
ram:0000bbde  ld.w 0x0[r10],r14
ram:0000bbe2  mov 0xbbea,lp
ram:0000bbe8  jmp [r14]
ram:0000bbea  cmp r0,r10
ram:0000bbec  be 0x0000bcde
ram:0000bbee  LAB_ram_0000bbee: mov r29,r12
ram:0000bbf0  shl 0x2,r12
ram:0000bbf2  mov r12,r13
ram:0000bbf4  mov 0xc1d78,r10
ram:0000bbfa  mov r13,r11
ram:0000bbfc  add r10,r11
ram:0000bbfe  ld.w 0x0[r11],r17
ram:0000bc02  cmp r0,r17
ram:0000bc04  be 0x0000bc5c
ram:0000bc06  jarl 0x0000a264,lp
ram:0000bc0a  mov r10,r8
ram:0000bc0c  di
ram:0000bc10  mov 0x0,r9
ram:0000bc12  br 0x0000bc3e
ram:0000bc14  LAB_ram_0000bc14: mov r29,r15
ram:0000bc16  shl 0x2,r15
ram:0000bc18  mov r15,r16
ram:0000bc1a  mov 0xc1d78,r13
ram:0000bc20  mov r16,r14
ram:0000bc22  add r13,r14
ram:0000bc24  ld.w 0x0[r14],r11
ram:0000bc28  mov r9,r12
ram:0000bc2a  add r11,r12
ram:0000bc2c  ld.w 0x8[r28],r17
ram:0000bc30  mov r9,r10
ram:0000bc32  add r17,r10
ram:0000bc34  ld.bu 0x0[r10],r16
ram:0000bc38  st.b r16,0x0[r12]
ram:0000bc3c  add 0x1,r9
ram:0000bc3e  LAB_ram_0000bc3e: mov 0xc1d28,r14
ram:0000bc44  mov r29,r15
ram:0000bc46  add r14,r15
ram:0000bc48  ld.bu 0x0[r15],r13
ram:0000bc4c  cmp r13,r9
ram:0000bc4e  blt 0x0000bc14
ram:0000bc50  andi 0x20,r8,r12
ram:0000bc54  cmp r0,r12
ram:0000bc56  bne 0x0000bc5c
ram:0000bc58  ei
ram:0000bc5c  LAB_ram_0000bc5c: jarl 0x0000a264,lp
ram:0000bc60  mov r10,r8
ram:0000bc62  di
ram:0000bc66  mov 0xc217c,r10
ram:0000bc6c  mov r29,r11
ram:0000bc6e  add r10,r11
ram:0000bc70  ld.bu 0x0[r11],r17
ram:0000bc74  mov r17,r16
ram:0000bc76  mov 0xc212c,r14
ram:0000bc7c  mov r29,r15
ram:0000bc7e  add r14,r15
ram:0000bc80  ld.bu 0x0[r15],r12
ram:0000bc84  mov 0x10457b8,r11
ram:0000bc8a  mov r12,r13
ram:0000bc8c  add r11,r13
ram:0000bc8e  ld.bu 0x0[r13],r10
ram:0000bc92  or r16,r10
ram:0000bc94  st.b r10,0x0[r13]
ram:0000bc98  andi 0x20,r8,r17
ram:0000bc9c  cmp r0,r17
ram:0000bc9e  bne 0x0000bca4
ram:0000bca0  ei
ram:0000bca4  LAB_ram_0000bca4: mov r29,r15
ram:0000bca6  shl 0x2,r15
ram:0000bca8  mov r15,r16
ram:0000bcaa  mov 0xc1ff0,r13
ram:0000bcb0  mov r16,r14
ram:0000bcb2  add r13,r14
ram:0000bcb4  ld.w 0x0[r14],r12
ram:0000bcb8  cmp r0,r12
ram:0000bcba  be 0x0000bcde
ram:0000bcbc  mov r29,r10
ram:0000bcbe  shl 0x2,r10
ram:0000bcc0  mov 0xc1ff0,r11
ram:0000bcc6  mov r10,r12
ram:0000bcc8  add r11,r12
ram:0000bcca  mov r29,r11
ram:0000bccc  zxh r11
ram:0000bcce  mov r11,r10
ram:0000bcd0  mov r10,r6
ram:0000bcd2  ld.w 0x0[r12],r17
ram:0000bcd6  mov 0xbcde,lp
ram:0000bcdc  jmp [r17]
ram:0000bcde  LAB_ram_0000bcde: ld.w 0xc[sp],lp
ram:0000bce2  ld.w 0x0[sp],r29
ram:0000bce6  ld.w 0x4[sp],r28
ram:0000bcea  ld.w 0x8[sp],r27
ram:0000bcee  addi 0x10,sp,sp
ram:0000bcf2  jmp [lp]
*/

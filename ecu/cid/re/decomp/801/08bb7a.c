// CWodSpeller_Build @ ram:0008bb7a  (574 bytes)

/* Value, limits, flags and both texts; updates send only the value */

int CWodSpeller_Build(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < 2) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(char *)(param_1 + 0xd5) + *(char *)(param_1 + 0xd4) + '\x05';
    param_4[4] = (char)((ushort)*(undefined2 *)(param_1 + 0xdc) >> 8);
    param_4[5] = (char)*(undefined2 *)(param_1 + 0xdc);
    param_4[6] = (char)((ushort)*(undefined2 *)(param_1 + 0xda) >> 8);
    param_4[7] = (char)*(undefined2 *)(param_1 + 0xda);
    param_4[8] = (char)((ushort)*(undefined2 *)(param_1 + 0xd8) >> 8);
    param_4[9] = (char)*(undefined2 *)(param_1 + 0xd8);
    param_4[10] = (char)((ushort)*(undefined2 *)(param_1 + 0xd6) >> 8);
    param_4[0xb] = (char)*(undefined2 *)(param_1 + 0xd6);
    param_4[0xc] = *(undefined1 *)(param_1 + 0xd4);
    swap_bytes16(param_4 + 0xd,param_1 + 0xc,*(undefined1 *)(param_1 + 0xd4));
    param_4[(uint)*(byte *)(param_1 + 0xd4) * 2 + 0xd] = *(undefined1 *)(param_1 + 0xd5);
    swap_bytes16(param_4 + (uint)*(byte *)(param_1 + 0xd4) * 2 + 0xe,param_1 + 0x70,
                 *(undefined1 *)(param_1 + 0xd5));
    iVar1 = (uint)(byte)param_4[3] * 2 + 4;
  }
  else if ((param_2 < 4) && (*(char *)(param_1 + 8) != '\0')) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (byte)*(undefined2 *)(param_1 + 6) | 0x80;
    param_4[3] = 1;
    param_4[4] = (char)((ushort)*(undefined2 *)(param_1 + 0xdc) >> 8);
    param_4[5] = (char)*(undefined2 *)(param_1 + 0xdc);
    iVar1 = 6;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008bb7a  add -0xc,sp
ram:0008bb7c  st.w lp,0x8[sp]
ram:0008bb80  st.w r28,0x4[sp]
ram:0008bb84  st.w r29,0x0[sp]
ram:0008bb88  mov r6,r28
ram:0008bb8a  mov r9,r29
ram:0008bb8c  mov 0x0,r11
ram:0008bb8e  mov r7,r10
ram:0008bb90  cmp 0x1,r10
ram:0008bb92  bnh 0x0008bba0
ram:0008bb94  cmp 0x3,r10
ram:0008bb96  bh 0x0008bb9c
ram:0008bb98  jr 0x0008bd1e
ram:0008bb9c  LAB_ram_0008bb9c: jr 0x0008bd9c
ram:0008bba0  LAB_ram_0008bba0: ld.bu 0x4[r28],r17
ram:0008bba4  st.b r17,0x0[r29]
ram:0008bba8  addi 0x1,r29,r16
ram:0008bbac  ld.hu 0x6[r28],r15
ram:0008bbb0  mov r15,r14
ram:0008bbb2  sar 0x8,r14
ram:0008bbb4  andi 0xff,r14,r13
ram:0008bbb8  mov r13,r12
ram:0008bbba  zxb r12
ram:0008bbbc  st.b r12,0x0[r16]
ram:0008bbc0  addi 0x2,r29,r11
ram:0008bbc4  ld.hu 0x6[r28],r10
ram:0008bbc8  andi 0xff,r10,r17
ram:0008bbcc  mov r17,r16
ram:0008bbce  zxb r16
ram:0008bbd0  st.b r16,0x0[r11]
ram:0008bbd4  addi 0x3,r29,r15
ram:0008bbd8  ld.bu 0xd4[r28],r14
ram:0008bbdc  ld.bu 0xd5[r28],r13
ram:0008bbe0  mov r13,r12
ram:0008bbe2  add r14,r12
ram:0008bbe4  addi 0x5,r12,r11
ram:0008bbe8  mov r11,r10
ram:0008bbea  zxb r10
ram:0008bbec  st.b r10,0x0[r15]
ram:0008bbf0  addi 0x4,r29,r17
ram:0008bbf4  ld.hu 0xdc[r28],r16
ram:0008bbf8  mov r16,r15
ram:0008bbfa  mov r15,r14
ram:0008bbfc  sar 0x8,r14
ram:0008bbfe  andi 0xff,r14,r13
ram:0008bc02  mov r13,r12
ram:0008bc04  zxb r12
ram:0008bc06  st.b r12,0x0[r17]
ram:0008bc0a  addi 0x5,r29,r11
ram:0008bc0e  ld.h 0xdc[r28],r10
ram:0008bc12  andi 0xff,r10,r17
ram:0008bc16  mov r17,r16
ram:0008bc18  zxb r16
ram:0008bc1a  st.b r16,0x0[r11]
ram:0008bc1e  addi 0x6,r29,r15
ram:0008bc22  ld.hu 0xda[r28],r14
ram:0008bc26  mov r14,r13
ram:0008bc28  mov r13,r12
ram:0008bc2a  sar 0x8,r12
ram:0008bc2c  andi 0xff,r12,r11
ram:0008bc30  mov r11,r10
ram:0008bc32  zxb r10
ram:0008bc34  st.b r10,0x0[r15]
ram:0008bc38  addi 0x7,r29,r17
ram:0008bc3c  ld.h 0xda[r28],r16
ram:0008bc40  andi 0xff,r16,r15
ram:0008bc44  mov r15,r14
ram:0008bc46  zxb r14
ram:0008bc48  st.b r14,0x0[r17]
ram:0008bc4c  addi 0x8,r29,r13
ram:0008bc50  ld.hu 0xd8[r28],r12
ram:0008bc54  mov r12,r11
ram:0008bc56  mov r11,r10
ram:0008bc58  sar 0x8,r10
ram:0008bc5a  andi 0xff,r10,r17
ram:0008bc5e  mov r17,r16
ram:0008bc60  zxb r16
ram:0008bc62  st.b r16,0x0[r13]
ram:0008bc66  addi 0x9,r29,r15
ram:0008bc6a  ld.h 0xd8[r28],r14
ram:0008bc6e  andi 0xff,r14,r13
ram:0008bc72  mov r13,r12
ram:0008bc74  zxb r12
ram:0008bc76  st.b r12,0x0[r15]
ram:0008bc7a  addi 0xa,r29,r11
ram:0008bc7e  ld.hu 0xd6[r28],r10
ram:0008bc82  mov r10,r17
ram:0008bc84  sar 0x8,r17
ram:0008bc86  andi 0xff,r17,r16
ram:0008bc8a  mov r16,r15
ram:0008bc8c  zxb r15
ram:0008bc8e  st.b r15,0x0[r11]
ram:0008bc92  addi 0xb,r29,r14
ram:0008bc96  ld.hu 0xd6[r28],r13
ram:0008bc9a  andi 0xff,r13,r12
ram:0008bc9e  mov r12,r11
ram:0008bca0  zxb r11
ram:0008bca2  st.b r11,0x0[r14]
ram:0008bca6  addi 0xc,r29,r10
ram:0008bcaa  ld.bu 0xd4[r28],r17
ram:0008bcae  st.b r17,0x0[r10]
ram:0008bcb2  addi 0xd,r29,r16
ram:0008bcb6  mov r16,r6
ram:0008bcb8  movea 0xc,r28,r7
ram:0008bcbc  ld.bu 0xd4[r28],r15
ram:0008bcc0  mov r15,r14
ram:0008bcc2  mov r14,r8
ram:0008bcc4  jarl 0x000383ee,lp
ram:0008bcc8  ld.bu 0xd4[r28],r11
ram:0008bccc  mov r11,r12
ram:0008bcce  shl 0x1,r12
ram:0008bcd0  mov r12,r13
ram:0008bcd2  addi 0xd,r13,r10
ram:0008bcd6  mov r10,r17
ram:0008bcd8  add r29,r17
ram:0008bcda  ld.bu 0xd5[r28],r16
ram:0008bcde  st.b r16,0x0[r17]
ram:0008bce2  ld.bu 0xd4[r28],r13
ram:0008bce6  mov r13,r14
ram:0008bce8  shl 0x1,r14
ram:0008bcea  mov r14,r15
ram:0008bcec  addi 0xe,r15,r12
ram:0008bcf0  mov r12,r11
ram:0008bcf2  add r29,r11
ram:0008bcf4  mov r11,r6
ram:0008bcf6  movea 0x70,r28,r7
ram:0008bcfa  ld.bu 0xd5[r28],r10
ram:0008bcfe  mov r10,r17
ram:0008bd00  mov r17,r8
ram:0008bd02  jarl 0x000383ee,lp
ram:0008bd06  addi 0x3,r29,r16
ram:0008bd0a  ld.bu 0x0[r16],r13
ram:0008bd0e  mov r13,r14
ram:0008bd10  shl 0x1,r14
ram:0008bd12  mov r14,r15
ram:0008bd14  addi 0x4,r15,r12
ram:0008bd18  mov r12,r11
ram:0008bd1a  zxh r11
ram:0008bd1c  br 0x0008bd9c
ram:0008bd1e  LAB_ram_0008bd1e: ld.bu 0x8[r28],r10
ram:0008bd22  cmp r0,r10
ram:0008bd24  be 0x0008bd9c
ram:0008bd26  ld.bu 0x4[r28],r17
ram:0008bd2a  st.b r17,0x0[r29]
ram:0008bd2e  addi 0x1,r29,r16
ram:0008bd32  ld.hu 0x6[r28],r15
ram:0008bd36  ori 0x80,r15,r14
ram:0008bd3a  mov r14,r13
ram:0008bd3c  sar 0x8,r13
ram:0008bd3e  andi 0xff,r13,r12
ram:0008bd42  mov r12,r11
ram:0008bd44  zxb r11
ram:0008bd46  st.b r11,0x0[r16]
ram:0008bd4a  addi 0x2,r29,r10
ram:0008bd4e  ld.hu 0x6[r28],r17
ram:0008bd52  ori 0x80,r17,r16
ram:0008bd56  andi 0xff,r16,r15
ram:0008bd5a  mov r15,r14
ram:0008bd5c  zxb r14
ram:0008bd5e  st.b r14,0x0[r10]
ram:0008bd62  addi 0x3,r29,r13
ram:0008bd66  mov 0x1,r12
ram:0008bd68  st.b r12,0x0[r13]
ram:0008bd6c  addi 0x4,r29,r11
ram:0008bd70  ld.hu 0xdc[r28],r10
ram:0008bd74  mov r10,r17
ram:0008bd76  mov r17,r16
ram:0008bd78  sar 0x8,r16
ram:0008bd7a  andi 0xff,r16,r15
ram:0008bd7e  mov r15,r14
ram:0008bd80  zxb r14
ram:0008bd82  st.b r14,0x0[r11]
ram:0008bd86  addi 0x5,r29,r13
ram:0008bd8a  ld.h 0xdc[r28],r12
ram:0008bd8e  andi 0xff,r12,r11
ram:0008bd92  mov r11,r10
ram:0008bd94  zxb r10
ram:0008bd96  st.b r10,0x0[r13]
ram:0008bd9a  mov 0x6,r11
ram:0008bd9c  LAB_ram_0008bd9c: st.b r0,0x8[r28]
ram:0008bda0  mov r11,r17
ram:0008bda2  mov r17,r11
ram:0008bda4  zxh r11
ram:0008bda6  mov r11,r10
ram:0008bda8  ld.w 0x8[sp],lp
ram:0008bdac  ld.w 0x0[sp],r29
ram:0008bdb0  ld.w 0x4[sp],r28
ram:0008bdb4  add 0xc,sp
ram:0008bdb6  jmp [lp]
*/

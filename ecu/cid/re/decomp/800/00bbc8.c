// can_handle_rx @ ram:0000bbc8  (468 bytes)

/* (channel, rx number) Length check, pre-copy function, copy to RAM, indication function */

void can_handle_rx(int param_1,int param_2)

{
  wchar_t wVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  wVar1 = L")*+,-"[param_2];
  uVar2 = (uint)(ushort)wVar1;
  *(wchar_t *)(&DAT_ram_010d3ff8 + param_1 * 0x10) = wVar1;
  if (((byte)(&DAT_ram_000bb500)[uVar2] <= *(byte *)((&DAT_ram_010d3ff0)[param_1 * 4] + 4)) &&
     (iVar3 = il_rx_allowed(&DAT_ram_010d3fec + param_1 * 4), iVar3 != 0)) {
    if ((&can_rx_changed_functions)[uVar2] != (undefined *)0x0) {
      *(wchar_t *)(&DAT_ram_010d4b00 + param_1 * 2) = wVar1;
      iVar3 = (*(code *)(&can_rx_changed_functions)[uVar2])(&DAT_ram_010d3fec + param_1 * 4);
      if (iVar3 == 0) {
        return;
      }
    }
    if ((&PTR_DAT_ram_010d414c_ram_000bb550)[uVar2] != (undefined *)0x0) {
      uVar4 = cpu_get_psw();
      __disable_irq();
      for (iVar3 = 0; iVar3 < (int)(uint)(byte)(&DAT_ram_000bb500)[uVar2]; iVar3 = iVar3 + 1) {
        (&PTR_DAT_ram_010d414c_ram_000bb550)[uVar2][iVar3] =
             *(undefined1 *)(iVar3 + (&DAT_ram_010d3ff4)[param_1 * 4]);
      }
      if ((uVar4 & 0x20) == 0) {
        __enable_irq();
      }
    }
    uVar4 = cpu_get_psw();
    __disable_irq();
    (&DAT_ram_010d405c)[(byte)(&DAT_ram_000bb904)[uVar2]] =
         (&DAT_ram_010d405c)[(byte)(&DAT_ram_000bb904)[uVar2]] | (&DAT_ram_000bb954)[uVar2];
    if ((uVar4 & 0x20) == 0) {
      __enable_irq();
    }
    if ((&can_rx_indications)[uVar2] != (undefined *)0x0) {
      (*(code *)(&can_rx_indications)[uVar2])(uVar2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000bbc8  add -0x10,sp
ram:0000bbca  st.w lp,0xc[sp]
ram:0000bbce  st.w r27,0x8[sp]
ram:0000bbd2  st.w r28,0x4[sp]
ram:0000bbd6  st.w r29,0x0[sp]
ram:0000bbda  mov r6,r27
ram:0000bbdc  mov r7,r29
ram:0000bbde  mov r27,r16
ram:0000bbe0  shl 0x4,r16
ram:0000bbe2  mov r16,r17
ram:0000bbe4  mov 0x10d3fec,r15
ram:0000bbea  mov r17,r28
ram:0000bbec  add r15,r28
ram:0000bbee  mov r29,r13
ram:0000bbf0  shl 0x1,r13
ram:0000bbf2  mov r13,r14
ram:0000bbf4  mov 0xbb460,r11
ram:0000bbfa  mov r14,r12
ram:0000bbfc  add r11,r12
ram:0000bbfe  ld.hu 0x0[r12],r7
ram:0000bc02  mov r7,r29
ram:0000bc04  mov r27,r17
ram:0000bc06  shl 0x4,r17
ram:0000bc08  mov r17,r10
ram:0000bc0a  mov 0x10d3fec,r15
ram:0000bc10  mov r10,r16
ram:0000bc12  add r15,r16
ram:0000bc14  mov r29,r14
ram:0000bc16  zxh r14
ram:0000bc18  st.h r14,0xc[r16]
ram:0000bc1c  mov 0xbb500,r12
ram:0000bc22  mov r29,r13
ram:0000bc24  add r12,r13
ram:0000bc26  ld.bu 0x0[r13],r11
ram:0000bc2a  ld.w 0x4[r28],r10
ram:0000bc2e  ld.bu 0x4[r10],r17
ram:0000bc32  cmp r17,r11
ram:0000bc34  bnh 0x0000bc3a
ram:0000bc36  jr 0x0000bd86
ram:0000bc3a  LAB_ram_0000bc3a: mov r28,r6
ram:0000bc3c  jarl 0x000111ae,lp
ram:0000bc40  cmp r0,r10
ram:0000bc42  bne 0x0000bc48
ram:0000bc44  jr 0x0000bd86
ram:0000bc48  LAB_ram_0000bc48: mov r29,r15
ram:0000bc4a  shl 0x2,r15
ram:0000bc4c  mov r15,r16
ram:0000bc4e  mov 0xbb68c,r13
ram:0000bc54  mov r16,r14
ram:0000bc56  add r13,r14
ram:0000bc58  ld.w 0x0[r14],r12
ram:0000bc5c  cmp r0,r12
ram:0000bc5e  be 0x0000bc96
ram:0000bc60  mov r27,r10
ram:0000bc62  shl 0x1,r10
ram:0000bc64  mov r10,r11
ram:0000bc66  mov 0x10d4b00,r16
ram:0000bc6c  mov r11,r17
ram:0000bc6e  add r16,r17
ram:0000bc70  mov r29,r15
ram:0000bc72  zxh r15
ram:0000bc74  st.h r15,0x0[r17]
ram:0000bc78  mov r29,r10
ram:0000bc7a  shl 0x2,r10
ram:0000bc7c  mov 0xbb68c,r11
ram:0000bc82  add r11,r10
ram:0000bc84  mov r28,r6
ram:0000bc86  ld.w 0x0[r10],r14
ram:0000bc8a  mov 0xbc92,lp
ram:0000bc90  jmp [r14]
ram:0000bc92  cmp r0,r10
ram:0000bc94  be 0x0000bd86
ram:0000bc96  LAB_ram_0000bc96: mov r29,r12
ram:0000bc98  shl 0x2,r12
ram:0000bc9a  mov r12,r13
ram:0000bc9c  mov 0xbb550,r10
ram:0000bca2  mov r13,r11
ram:0000bca4  add r10,r11
ram:0000bca6  ld.w 0x0[r11],r17
ram:0000bcaa  cmp r0,r17
ram:0000bcac  be 0x0000bd04
ram:0000bcae  jarl 0x0000a30c,lp
ram:0000bcb2  mov r10,r8
ram:0000bcb4  di
ram:0000bcb8  mov 0x0,r9
ram:0000bcba  br 0x0000bce6
ram:0000bcbc  LAB_ram_0000bcbc: mov r29,r15
ram:0000bcbe  shl 0x2,r15
ram:0000bcc0  mov r15,r16
ram:0000bcc2  mov 0xbb550,r13
ram:0000bcc8  mov r16,r14
ram:0000bcca  add r13,r14
ram:0000bccc  ld.w 0x0[r14],r11
ram:0000bcd0  mov r9,r12
ram:0000bcd2  add r11,r12
ram:0000bcd4  ld.w 0x8[r28],r17
ram:0000bcd8  mov r9,r10
ram:0000bcda  add r17,r10
ram:0000bcdc  ld.bu 0x0[r10],r16
ram:0000bce0  st.b r16,0x0[r12]
ram:0000bce4  add 0x1,r9
ram:0000bce6  LAB_ram_0000bce6: mov 0xbb500,r14
ram:0000bcec  mov r29,r15
ram:0000bcee  add r14,r15
ram:0000bcf0  ld.bu 0x0[r15],r13
ram:0000bcf4  cmp r13,r9
ram:0000bcf6  blt 0x0000bcbc
ram:0000bcf8  andi 0x20,r8,r12
ram:0000bcfc  cmp r0,r12
ram:0000bcfe  bne 0x0000bd04
ram:0000bd00  ei
ram:0000bd04  LAB_ram_0000bd04: jarl 0x0000a30c,lp
ram:0000bd08  mov r10,r8
ram:0000bd0a  di
ram:0000bd0e  mov 0xbb954,r10
ram:0000bd14  mov r29,r11
ram:0000bd16  add r10,r11
ram:0000bd18  ld.bu 0x0[r11],r17
ram:0000bd1c  mov r17,r16
ram:0000bd1e  mov 0xbb904,r14
ram:0000bd24  mov r29,r15
ram:0000bd26  add r14,r15
ram:0000bd28  ld.bu 0x0[r15],r12
ram:0000bd2c  mov 0x10d405c,r11
ram:0000bd32  mov r12,r13
ram:0000bd34  add r11,r13
ram:0000bd36  ld.bu 0x0[r13],r10
ram:0000bd3a  or r16,r10
ram:0000bd3c  st.b r10,0x0[r13]
ram:0000bd40  andi 0x20,r8,r17
ram:0000bd44  cmp r0,r17
ram:0000bd46  bne 0x0000bd4c
ram:0000bd48  ei
ram:0000bd4c  LAB_ram_0000bd4c: mov r29,r15
ram:0000bd4e  shl 0x2,r15
ram:0000bd50  mov r15,r16
ram:0000bd52  mov 0xbb7c8,r13
ram:0000bd58  mov r16,r14
ram:0000bd5a  add r13,r14
ram:0000bd5c  ld.w 0x0[r14],r12
ram:0000bd60  cmp r0,r12
ram:0000bd62  be 0x0000bd86
ram:0000bd64  mov r29,r10
ram:0000bd66  shl 0x2,r10
ram:0000bd68  mov 0xbb7c8,r11
ram:0000bd6e  mov r10,r12
ram:0000bd70  add r11,r12
ram:0000bd72  mov r29,r11
ram:0000bd74  zxh r11
ram:0000bd76  mov r11,r10
ram:0000bd78  mov r10,r6
ram:0000bd7a  ld.w 0x0[r12],r17
ram:0000bd7e  mov 0xbd86,lp
ram:0000bd84  jmp [r17]
ram:0000bd86  LAB_ram_0000bd86: ld.w 0xc[sp],lp
ram:0000bd8a  ld.w 0x0[sp],r29
ram:0000bd8e  ld.w 0x4[sp],r28
ram:0000bd92  ld.w 0x8[sp],r27
ram:0000bd96  addi 0x10,sp,sp
ram:0000bd9a  jmp [lp]
*/

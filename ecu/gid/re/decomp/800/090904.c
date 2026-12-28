// FUN_ram_00090904 @ ram:00090904  (782 bytes)

void FUN_ram_00090904(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_18;
  int *piStack_14;
  
  bVar3 = false;
  bVar2 = false;
  cVar1 = *(char *)(*param_2 + 3);
  if (cVar1 == '\x01') {
    bVar3 = true;
    if (*(char *)(*param_2 + 5) == '\0') {
      bVar2 = true;
    }
  }
  else if (cVar1 == '\x12') {
    bVar3 = true;
    bVar2 = true;
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  else if (cVar1 == -0x7f) {
    bVar3 = true;
    if (*(char *)(*param_2 + 6) == '\0') {
      bVar2 = true;
    }
  }
  else if ((cVar1 == -0x5c) && (bVar3 = true, *(char *)(*param_2 + 6) == '\0')) {
    bVar2 = true;
  }
  piStack_14 = param_2;
  if (bVar3) {
    if (*(char *)(param_1 + 0x50) != '\0') {
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x50) = 0;
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003ac94(0xfc,uVar4);
        (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                   *(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 3),*piStack_14 + 4
                   ,(short)piStack_14[1] + -4);
      }
      else if (*(char *)(param_1 + 0x51) == '\0') {
        uVar4 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar4,8);
        log_printf("ProcessDataExchange: Received refusal for pending dex request. No retries left, giving up."
                   ,*(undefined1 *)(param_1 + 0x51));
        *(undefined1 *)(param_1 + 0x50) = 0;
        (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                   *(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 3),*piStack_14 + 4
                   ,(short)piStack_14[1] + -4);
      }
      else {
        uVar4 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar4,8);
        log_printf("ProcessDataExchange: Received refusal for pending dex request. Retries left: %d"
                   ,*(undefined1 *)(param_1 + 0x51));
        *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + -1;
        iStack_18 = param_1 + 0x1c;
        cs_post_message(0x5f,&iStack_18,4);
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003aa74(0xfc,400,uVar4);
      }
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                      (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                       *(undefined1 *)(*param_2 + 1),*(undefined1 *)(*param_2 + 3),*param_2 + 4,
                       (short)param_2[1] + -4);
    if (iVar5 == 0) {
      if (cVar1 == '\0') {
        FUN_ram_0008fb5c(param_1,*(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 4));
      }
      else if (cVar1 == -0x80) {
        FUN_ram_0008fa9e(param_1,*(undefined1 *)(*piStack_14 + 1),
                         CONCAT11(*(undefined1 *)(*piStack_14 + 4),*(undefined1 *)(*piStack_14 + 5))
                        );
      }
    }
  }
  cs_post_message(0x74,&piStack_14,4);
  return;
}


/* ---- disassembly ----
ram:00090904  addi -0x1c,sp,sp
ram:00090908  st.w lp,0x18[sp]
ram:0009090c  st.w r27,0x14[sp]
ram:00090910  st.w r28,0x10[sp]
ram:00090914  st.w r29,0xc[sp]
ram:00090918  mov r6,r29
ram:0009091a  st.w r7,0x8[sp]
ram:0009091e  mov 0x0,r9
ram:00090920  mov 0x0,r8
ram:00090922  ld.w 0x8[sp],r16
ram:00090926  ld.w 0x0[r16],r17
ram:0009092a  add 0x3,r17
ram:0009092c  ld.bu 0x0[r17],r27
ram:00090930  mov r27,r10
ram:00090932  cmp 0x1,r10
ram:00090934  be 0x00090950
ram:00090936  movea 0x12,r0,r18
ram:0009093a  cmp r18,r10
ram:0009093c  be 0x00090968
ram:0009093e  movea 0x81,r0,r18
ram:00090942  cmp r18,r10
ram:00090944  be 0x00090974
ram:00090946  movea 0xa4,r0,r18
ram:0009094a  cmp r18,r10
ram:0009094c  be 0x0009098c
ram:0009094e  br 0x000909a2
ram:00090950  LAB_ram_00090950: mov 0x1,r9
ram:00090952  ld.w 0x8[sp],r14
ram:00090956  ld.w 0x0[r14],r15
ram:0009095a  add 0x5,r15
ram:0009095c  ld.bu 0x0[r15],r13
ram:00090960  cmp r0,r13
ram:00090962  bne 0x000909a2
ram:00090964  mov 0x1,r8
ram:00090966  br 0x000909a2
ram:00090968  LAB_ram_00090968: mov 0x1,r9
ram:0009096a  mov 0x1,r8
ram:0009096c  mov 0x1,r12
ram:0009096e  st.b r12,0x50[r29]
ram:00090972  br 0x000909a2
ram:00090974  LAB_ram_00090974: mov 0x1,r9
ram:00090976  ld.w 0x8[sp],r10
ram:0009097a  ld.w 0x0[r10],r11
ram:0009097e  add 0x6,r11
ram:00090980  ld.bu 0x0[r11],r17
ram:00090984  cmp r0,r17
ram:00090986  bne 0x000909a2
ram:00090988  mov 0x1,r8
ram:0009098a  br 0x000909a2
ram:0009098c  LAB_ram_0009098c: mov 0x1,r9
ram:0009098e  ld.w 0x8[sp],r15
ram:00090992  ld.w 0x0[r15],r16
ram:00090996  add 0x6,r16
ram:00090998  ld.bu 0x0[r16],r14
ram:0009099c  cmp r0,r14
ram:0009099e  bne 0x000909a2
ram:000909a0  mov 0x1,r8
ram:000909a2  LAB_ram_000909a2: mov r9,r13
ram:000909a4  cmp r0,r13
ram:000909a6  bne 0x000909ac
ram:000909a8  jr 0x00090b18
ram:000909ac  LAB_ram_000909ac: ld.bu 0x50[r29],r12
ram:000909b0  cmp r0,r12
ram:000909b2  bne 0x000909b8
ram:000909b4  jr 0x00090bee
ram:000909b8  LAB_ram_000909b8: mov r8,r11
ram:000909ba  cmp r0,r11
ram:000909bc  be 0x00090a34
ram:000909be  st.b r0,0x50[r29]
ram:000909c2  jarl 0x000089ea,lp
ram:000909c6  mov r10,r7
ram:000909c8  movea 0xfc,r0,r6
ram:000909cc  jarl 0x0003ac94,lp
ram:000909d0  ld.w 0x70[r29],r28
ram:000909d4  addi 0x38,r28,r28
ram:000909d8  ld.h 0x0[r28],r17
ram:000909dc  mov r17,r10
ram:000909de  add r29,r10
ram:000909e0  mov r10,r6
ram:000909e2  ld.w 0x8[sp],r15
ram:000909e6  ld.w 0x0[r15],r16
ram:000909ea  add 0x1,r16
ram:000909ec  ld.bu 0x0[r16],r14
ram:000909f0  mov r14,r7
ram:000909f2  ld.w 0x8[sp],r12
ram:000909f6  ld.w 0x0[r12],r13
ram:000909fa  add 0x3,r13
ram:000909fc  ld.bu 0x0[r13],r11
ram:00090a00  mov r11,r8
ram:00090a02  ld.w 0x8[sp],r17
ram:00090a06  ld.w 0x0[r17],r10
ram:00090a0a  add 0x4,r10
ram:00090a0c  mov r10,r9
ram:00090a0e  ld.w 0x8[sp],r16
ram:00090a12  ld.hu 0x4[r16],r15
ram:00090a16  addi -0x4,r15,r14
ram:00090a1a  mov r14,r13
ram:00090a1c  zxh r13
ram:00090a1e  mov r13,r12
ram:00090a20  st.w r12,0x0[sp]
ram:00090a24  ld.w 0x4[r28],r11
ram:00090a28  mov 0x90a30,lp
ram:00090a2e  jmp [r11]
ram:00090a30  jr 0x00090bee
ram:00090a34  LAB_ram_00090a34: ld.bu 0x51[r29],r10
ram:00090a38  cmp r0,r10
ram:00090a3a  bnh 0x00090a92
ram:00090a3c  ld.w 0x5c[r29],r6
ram:00090a40  jarl 0x0002ec72,lp
ram:00090a44  mov r10,r6
ram:00090a46  mov 0x8,r7
ram:00090a48  jarl 0x0002ed06,lp
ram:00090a4c  ld.bu 0x51[r29],r17
ram:00090a50  mov r17,r7
ram:00090a52  mov 0xd8d00,r6
ram:00090a58  jarl 0x0002ed62,lp
ram:00090a5c  ld.bu 0x51[r29],r16
ram:00090a60  add -0x1,r16
ram:00090a62  st.b r16,0x51[r29]
ram:00090a66  movea 0x1c,r29,r15
ram:00090a6a  st.w r15,0x4[sp]
ram:00090a6e  movea 0x4,sp,r7
ram:00090a72  movea 0x5f,r0,r6
ram:00090a76  mov 0x4,r8
ram:00090a78  jarl 0x0003a4e6,lp
ram:00090a7c  jarl 0x000089ea,lp
ram:00090a80  mov r10,r8
ram:00090a82  movea 0xfc,r0,r6
ram:00090a86  movea 0x190,r0,r7
ram:00090a8a  jarl 0x0003aa74,lp
ram:00090a8e  jr 0x00090bee
ram:00090a92  LAB_ram_00090a92: ld.w 0x5c[r29],r6
ram:00090a96  jarl 0x0002ec72,lp
ram:00090a9a  mov r10,r6
ram:00090a9c  mov 0x8,r7
ram:00090a9e  jarl 0x0002ed06,lp
ram:00090aa2  ld.bu 0x51[r29],r14
ram:00090aa6  mov r14,r7
ram:00090aa8  mov 0xd8d50,r6
ram:00090aae  jarl 0x0002ed62,lp
ram:00090ab2  st.b r0,0x50[r29]
ram:00090ab6  ld.w 0x70[r29],r28
ram:00090aba  addi 0x38,r28,r28
ram:00090abe  ld.h 0x0[r28],r12
ram:00090ac2  mov r12,r13
ram:00090ac4  add r29,r13
ram:00090ac6  mov r13,r6
ram:00090ac8  ld.w 0x8[sp],r10
ram:00090acc  ld.w 0x0[r10],r11
ram:00090ad0  add 0x1,r11
ram:00090ad2  ld.bu 0x0[r11],r17
ram:00090ad6  mov r17,r7
ram:00090ad8  ld.w 0x8[sp],r15
ram:00090adc  ld.w 0x0[r15],r16
ram:00090ae0  add 0x3,r16
ram:00090ae2  ld.bu 0x0[r16],r14
ram:00090ae6  mov r14,r8
ram:00090ae8  ld.w 0x8[sp],r12
ram:00090aec  ld.w 0x0[r12],r13
ram:00090af0  add 0x4,r13
ram:00090af2  mov r13,r9
ram:00090af4  ld.w 0x8[sp],r11
ram:00090af8  ld.hu 0x4[r11],r10
ram:00090afc  addi -0x4,r10,r17
ram:00090b00  mov r17,r16
ram:00090b02  zxh r16
ram:00090b04  mov r16,r15
ram:00090b06  st.w r15,0x0[sp]
ram:00090b0a  ld.w 0x4[r28],r14
ram:00090b0e  mov 0x90b16,lp
ram:00090b14  jmp [r14]
ram:00090b16  br 0x00090bee
ram:00090b18  LAB_ram_00090b18: ld.w 0x70[r29],r28
ram:00090b1c  addi 0x38,r28,r28
ram:00090b20  ld.h 0x0[r28],r12
ram:00090b24  mov r12,r13
ram:00090b26  add r29,r13
ram:00090b28  mov r13,r6
ram:00090b2a  ld.w 0x8[sp],r10
ram:00090b2e  ld.w 0x0[r10],r11
ram:00090b32  add 0x1,r11
ram:00090b34  ld.bu 0x0[r11],r17
ram:00090b38  mov r17,r7
ram:00090b3a  ld.w 0x8[sp],r15
ram:00090b3e  ld.w 0x0[r15],r16
ram:00090b42  add 0x3,r16
ram:00090b44  ld.bu 0x0[r16],r14
ram:00090b48  mov r14,r8
ram:00090b4a  ld.w 0x8[sp],r12
ram:00090b4e  ld.w 0x0[r12],r13
ram:00090b52  add 0x4,r13
ram:00090b54  mov r13,r9
ram:00090b56  ld.w 0x8[sp],r11
ram:00090b5a  ld.hu 0x4[r11],r10
ram:00090b5e  addi -0x4,r10,r17
ram:00090b62  mov r17,r16
ram:00090b64  zxh r16
ram:00090b66  mov r16,r15
ram:00090b68  st.w r15,0x0[sp]
ram:00090b6c  ld.w 0x4[r28],r14
ram:00090b70  mov 0x90b78,lp
ram:00090b76  jmp [r14]
ram:00090b78  cmp r0,r10
ram:00090b7a  bne 0x00090bee
ram:00090b7c  mov r27,r10
ram:00090b7e  cmp r0,r10
ram:00090b80  be 0x00090bc8
ram:00090b82  movea 0x80,r0,r18
ram:00090b86  cmp r18,r10
ram:00090b88  bne 0x00090bee
ram:00090b8a  ld.w 0x8[sp],r12
ram:00090b8e  ld.w 0x0[r12],r13
ram:00090b92  add 0x4,r13
ram:00090b94  ld.bu 0x0[r13],r11
ram:00090b98  mov r11,r10
ram:00090b9a  shl 0x8,r10
ram:00090b9c  ld.w 0x8[sp],r16
ram:00090ba0  ld.w 0x0[r16],r17
ram:00090ba4  add 0x5,r17
ram:00090ba6  ld.bu 0x0[r17],r15
ram:00090baa  mov r15,r11
ram:00090bac  or r10,r11
ram:00090bae  mov r29,r6
ram:00090bb0  ld.w 0x8[sp],r13
ram:00090bb4  ld.w 0x0[r13],r14
ram:00090bb8  add 0x1,r14
ram:00090bba  ld.bu 0x0[r14],r12
ram:00090bbe  mov r12,r7
ram:00090bc0  mov r11,r8
ram:00090bc2  jarl 0x0008fa9e,lp
ram:00090bc6  br 0x00090bee
ram:00090bc8  LAB_ram_00090bc8: ld.w 0x8[sp],r10
ram:00090bcc  ld.w 0x0[r10],r11
ram:00090bd0  add 0x4,r11
ram:00090bd2  ld.bu 0x0[r11],r10
ram:00090bd6  mov r29,r6
ram:00090bd8  ld.w 0x8[sp],r16
ram:00090bdc  ld.w 0x0[r16],r17
ram:00090be0  add 0x1,r17
ram:00090be2  ld.bu 0x0[r17],r15
ram:00090be6  mov r15,r7
ram:00090be8  mov r10,r8
ram:00090bea  jarl 0x0008fb5c,lp
ram:00090bee  LAB_ram_00090bee: movea 0x8,sp,r7
ram:00090bf2  movea 0x74,r0,r6
ram:00090bf6  mov 0x4,r8
ram:00090bf8  jarl 0x0003a4e6,lp
ram:00090bfc  ld.w 0x18[sp],lp
ram:00090c00  ld.w 0xc[sp],r29
ram:00090c04  ld.w 0x10[sp],r28
ram:00090c08  ld.w 0x14[sp],r27
ram:00090c0c  addi 0x1c,sp,sp
ram:00090c10  jmp [lp]
*/

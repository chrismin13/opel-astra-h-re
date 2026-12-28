// Key_Init @ ram:0009fc6c  (588 bytes)

/* Key table, steering wheel table, key groups */

void Key_Init(void)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  DAT_ram_010c1ad8 = log_get_module(7);
  alarm_register(0xb6,0,0xd);
  alarm_register(0xb7,0,0xd);
  alarm_register(0xb8,0,0xd);
  alarm_register(0xb9,0,0xd);
  alarm_register(0xba,0,0xd);
  alarm_register(0xbb,0,0xd);
  alarm_register(0xbc,0,0xd);
  alarm_register(0xbd,0,0xd);
  alarm_register(0xbe,0,0xd);
  log_get_module(7);
  memcpy(&DAT_ram_010c1aec,&key_table,0x280);
  uVar2 = 0;
  do {
    if (*(int *)(&DAT_ram_010c1af4 + (short)uVar2 * 0x14) == 0) {
      *(undefined4 *)(&DAT_ram_010c1af0 + (short)uVar2 * 0x14) = 2;
    }
    else if (*(int *)(&DAT_ram_010c1af4 + (short)uVar2 * 0x14) == 1) {
      (&DAT_ram_010c1af0)[(short)uVar2 * 0x14] = 0;
    }
    else {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("Unknown key type when initializing key array");
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  uVar3 = 0;
  do {
    (&DAT_ram_01082866)[uVar3 * 0x10] = 0;
    if ((&DAT_ram_01082870)[uVar3 * 0x10] == '\0') {
      (&DAT_ram_0108286c)[uVar3 * 4] = 2;
    }
    else if ((&DAT_ram_01082870)[uVar3 * 0x10] == '\x02') {
      *(undefined1 *)(&DAT_ram_0108286c + uVar3 * 4) = 0;
      (&DAT_ram_01082864)[uVar3 * 8] = 0;
    }
    else {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("Unknown key type when initializing swc-buttons array");
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 7);
  memcpy(&key_group_state,&key_groups,0x134);
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    DAT_ram_010c1df4 = 6;
    DAT_ram_010c1df8 = 0x7e;
    DAT_ram_010c1dfc = 0x7e;
    DAT_ram_010c1e00 = 1;
    Key_SetEhu2Mode(1);
  }
  DAT_ram_010c1ae0 = 0;
  DAT_ram_010c1ae1 = 0;
  DAT_ram_010c1adc = 0;
  DAT_ram_010c1ae2 = 0;
  memset(&key_seen_bits,0,3);
  return;
}


/* ---- disassembly ----
ram:0009fc6c  add -0x8,sp
ram:0009fc6e  st.w lp,0x4[sp]
ram:0009fc72  st.w r29,0x0[sp]
ram:0009fc76  mov 0x7,r6
ram:0009fc78  jarl 0x0002e12e,lp
ram:0009fc7c  movhi 0x10c,r0,r1
ram:0009fc80  st.w r10,0x1ad8[r1]
ram:0009fc84  movea 0xb6,r0,r6
ram:0009fc88  mov 0x0,r7
ram:0009fc8a  mov 0xd,r8
ram:0009fc8c  jarl 0x00039632,lp
ram:0009fc90  movea 0xb7,r0,r6
ram:0009fc94  mov 0x0,r7
ram:0009fc96  mov 0xd,r8
ram:0009fc98  jarl 0x00039632,lp
ram:0009fc9c  movea 0xb8,r0,r6
ram:0009fca0  mov 0x0,r7
ram:0009fca2  mov 0xd,r8
ram:0009fca4  jarl 0x00039632,lp
ram:0009fca8  movea 0xb9,r0,r6
ram:0009fcac  mov 0x0,r7
ram:0009fcae  mov 0xd,r8
ram:0009fcb0  jarl 0x00039632,lp
ram:0009fcb4  movea 0xba,r0,r6
ram:0009fcb8  mov 0x0,r7
ram:0009fcba  mov 0xd,r8
ram:0009fcbc  jarl 0x00039632,lp
ram:0009fcc0  movea 0xbb,r0,r6
ram:0009fcc4  mov 0x0,r7
ram:0009fcc6  mov 0xd,r8
ram:0009fcc8  jarl 0x00039632,lp
ram:0009fccc  movea 0xbc,r0,r6
ram:0009fcd0  mov 0x0,r7
ram:0009fcd2  mov 0xd,r8
ram:0009fcd4  jarl 0x00039632,lp
ram:0009fcd8  movea 0xbd,r0,r6
ram:0009fcdc  mov 0x0,r7
ram:0009fcde  mov 0xd,r8
ram:0009fce0  jarl 0x00039632,lp
ram:0009fce4  movea 0xbe,r0,r6
ram:0009fce8  mov 0x0,r7
ram:0009fcea  mov 0xd,r8
ram:0009fcec  jarl 0x00039632,lp
ram:0009fcf0  mov 0x7,r6
ram:0009fcf2  jarl 0x0002e12e,lp
ram:0009fcf6  mov 0x10c1aec,r6
ram:0009fcfc  mov 0xd6168,r7
ram:0009fd02  movea 0x280,r0,r8
ram:0009fd06  jarl 0x000a9e48,lp
ram:0009fd0a  mov 0x0,r29
ram:0009fd0c  LAB_ram_0009fd0c: mov r29,r17
ram:0009fd0e  sxh r17
ram:0009fd10  mulhi 0x14,r17,r16
ram:0009fd14  mov 0x10c1aec,r14
ram:0009fd1a  mov r16,r15
ram:0009fd1c  add r14,r15
ram:0009fd1e  ld.w 0x8[r15],r10
ram:0009fd22  cmp 0x1,r10
ram:0009fd24  bc 0x0009fd2a
ram:0009fd26  be 0x0009fd44
ram:0009fd28  br 0x0009fd5c
ram:0009fd2a  LAB_ram_0009fd2a: mov r29,r13
ram:0009fd2c  sxh r13
ram:0009fd2e  mulhi 0x14,r13,r12
ram:0009fd32  mov 0x10c1aec,r10
ram:0009fd38  mov r12,r11
ram:0009fd3a  add r10,r11
ram:0009fd3c  mov 0x2,r17
ram:0009fd3e  st.w r17,0x4[r11]
ram:0009fd42  br 0x0009fd74
ram:0009fd44  LAB_ram_0009fd44: mov r29,r16
ram:0009fd46  sxh r16
ram:0009fd48  mulhi 0x14,r16,r15
ram:0009fd4c  mov 0x10c1aec,r13
ram:0009fd52  mov r15,r14
ram:0009fd54  add r13,r14
ram:0009fd56  st.b r0,0x4[r14]
ram:0009fd5a  br 0x0009fd74
ram:0009fd5c  LAB_ram_0009fd5c: movhi 0x10c,r0,r6
ram:0009fd60  ld.w 0x1ad8[r6],r6
ram:0009fd64  mov 0x1,r7
ram:0009fd66  jarl 0x0002e1c2,lp
ram:0009fd6a  mov 0xd651c,r6
ram:0009fd70  jarl 0x0002e21e,lp
ram:0009fd74  LAB_ram_0009fd74: add 0x1,r29
ram:0009fd76  zxh r29
ram:0009fd78  mov r29,r12
ram:0009fd7a  addi -0x20,r12,r0
ram:0009fd7e  bnc 0x0009fd0c
ram:0009fd80  mov 0x0,r29
ram:0009fd82  LAB_ram_0009fd82: mov r29,r10
ram:0009fd84  shl 0x4,r10
ram:0009fd86  mov r10,r11
ram:0009fd88  mov 0x1082864,r16
ram:0009fd8e  mov r11,r17
ram:0009fd90  add r16,r17
ram:0009fd92  st.b r0,0x2[r17]
ram:0009fd96  mov r29,r14
ram:0009fd98  shl 0x4,r14
ram:0009fd9a  mov r14,r15
ram:0009fd9c  mov 0x1082864,r12
ram:0009fda2  mov r15,r13
ram:0009fda4  add r12,r13
ram:0009fda6  ld.bu 0xc[r13],r10
ram:0009fdaa  cmp r0,r10
ram:0009fdac  be 0x0009fdb4
ram:0009fdae  cmp 0x2,r10
ram:0009fdb0  be 0x0009fdcc
ram:0009fdb2  br 0x0009fdf6
ram:0009fdb4  LAB_ram_0009fdb4: mov r29,r10
ram:0009fdb6  shl 0x4,r10
ram:0009fdb8  mov r10,r11
ram:0009fdba  mov 0x1082864,r16
ram:0009fdc0  mov r11,r17
ram:0009fdc2  add r16,r17
ram:0009fdc4  mov 0x2,r15
ram:0009fdc6  st.w r15,0x8[r17]
ram:0009fdca  br 0x0009fe0e
ram:0009fdcc  LAB_ram_0009fdcc: mov r29,r13
ram:0009fdce  shl 0x4,r13
ram:0009fdd0  mov r13,r14
ram:0009fdd2  mov 0x1082864,r11
ram:0009fdd8  mov r14,r12
ram:0009fdda  add r11,r12
ram:0009fddc  st.b r0,0x8[r12]
ram:0009fde0  mov r29,r17
ram:0009fde2  shl 0x4,r17
ram:0009fde4  mov r17,r10
ram:0009fde6  mov 0x1082864,r15
ram:0009fdec  mov r10,r16
ram:0009fdee  add r15,r16
ram:0009fdf0  st.h r0,0x0[r16]
ram:0009fdf4  br 0x0009fe0e
ram:0009fdf6  LAB_ram_0009fdf6: movhi 0x10c,r0,r6
ram:0009fdfa  ld.w 0x1ad8[r6],r6
ram:0009fdfe  mov 0x1,r7
ram:0009fe00  jarl 0x0002e1c2,lp
ram:0009fe04  mov 0xd654c,r6
ram:0009fe0a  jarl 0x0002e21e,lp
ram:0009fe0e  LAB_ram_0009fe0e: add 0x1,r29
ram:0009fe10  zxh r29
ram:0009fe12  mov r29,r14
ram:0009fe14  cmp 0x7,r14
ram:0009fe16  bc 0x0009fd82
ram:0009fe18  mov 0x10c1d6c,r6
ram:0009fe1e  mov 0xd63e8,r7
ram:0009fe24  movea 0x134,r0,r8
ram:0009fe28  jarl 0x000a9e48,lp
ram:0009fe2c  jarl 0x00039298,lp
ram:0009fe30  cmp r0,r10
ram:0009fe32  be 0x0009fe7e
ram:0009fe34  mov 0x10c1d6c,r12
ram:0009fe3a  addi 0x84,r12,r13
ram:0009fe3e  mov 0x6,r11
ram:0009fe40  st.w r11,0x4[r13]
ram:0009fe44  mov 0x10c1d6c,r17
ram:0009fe4a  addi 0x84,r17,r10
ram:0009fe4e  movea 0x7e,r0,r16
ram:0009fe52  st.w r16,0x8[r10]
ram:0009fe56  mov 0x10c1d6c,r14
ram:0009fe5c  addi 0x84,r14,r15
ram:0009fe60  movea 0x7e,r0,r13
ram:0009fe64  st.w r13,0xc[r15]
ram:0009fe68  mov 0x10c1d6c,r11
ram:0009fe6e  addi 0x84,r11,r12
ram:0009fe72  mov 0x1,r10
ram:0009fe74  st.b r10,0x10[r12]
ram:0009fe78  mov 0x1,r6
ram:0009fe7a  jarl 0x000a271c,lp
ram:0009fe7e  LAB_ram_0009fe7e: movhi 0x10c,r0,r1
ram:0009fe82  st.b r0,0x1ae0[r1]
ram:0009fe86  movhi 0x10c,r0,r1
ram:0009fe8a  st.b r0,0x1ae1[r1]
ram:0009fe8e  movhi 0x10c,r0,r1
ram:0009fe92  st.w r0,0x1adc[r1]
ram:0009fe96  movhi 0x10c,r0,r1
ram:0009fe9a  st.b r0,0x1ae2[r1]
ram:0009fe9e  mov 0x10c1ae6,r6
ram:0009fea4  mov 0x0,r7
ram:0009fea6  mov 0x3,r8
ram:0009fea8  jarl 0x000a9e92,lp
ram:0009feac  ld.w 0x4[sp],lp
ram:0009feb0  ld.w 0x0[sp],r29
ram:0009feb4  add 0x8,sp
ram:0009feb6  jmp [lp]
*/

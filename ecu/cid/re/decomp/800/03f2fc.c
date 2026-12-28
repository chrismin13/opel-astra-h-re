// did_3E_write_eeprom_block @ ram:0003f2fc  (430 bytes)

/* Writes a block of EEPROM bytes; only up to 0x84, or 0xD1 while DID D1 is ZZ */

undefined4 did_3E_write_eeprom_block(char param_1,undefined1 *param_2,byte *param_3,char param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  
  bVar1 = *param_3;
  if (param_4 == '\0') {
    uVar3 = 0x31;
  }
  else if (param_1 == '\0') {
    iVar2 = eeprom_write_state(DAT_ram_01080264,DAT_ram_01089180);
    if (iVar2 == 1) {
      uVar3 = 0;
    }
    else {
      iVar2 = eeprom_write_state(DAT_ram_01080264,DAT_ram_01089180);
      if (iVar2 == 0) {
        uVar3 = 0x22;
      }
      else {
        uVar3 = 0x78;
      }
    }
  }
  else {
    iVar2 = eeprom_read(0x124,auStack_e,2,0);
    if (iVar2 == 0) {
      iVar2 = 0xd1;
    }
    else {
      iVar2 = memcmp(auStack_e,&DAT_ram_000c505c,2);
      if (iVar2 == 0) {
        iVar2 = 0xd1;
      }
      else {
        iVar2 = 0x84;
      }
    }
    DAT_ram_01080264 = CONCAT11(*param_2,param_2[1]);
    DAT_ram_01089180 = param_2[2];
    if (bVar1 - 3 == (uint)DAT_ram_01089180) {
      if (iVar2 < (int)((uint)DAT_ram_01089180 + (uint)DAT_ram_01080264 + -1)) {
        uVar3 = 0x31;
      }
      else {
        iVar2 = eeprom_write_flush_check(DAT_ram_01080264,param_2 + 3,DAT_ram_01089180);
        if (iVar2 == 0) {
          uVar3 = 0x22;
        }
        else {
          cs_post_message(0xeb,0,0);
          uVar3 = 0x78;
        }
      }
    }
    else {
      uVar3 = 0x12;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003f2fc  add -0x10,sp
ram:0003f2fe  st.w lp,0xc[sp]
ram:0003f302  st.w r28,0x8[sp]
ram:0003f306  st.w r29,0x4[sp]
ram:0003f30a  zxb r6
ram:0003f30c  mov r7,r29
ram:0003f30e  mov r9,r10
ram:0003f310  zxb r10
ram:0003f312  mov 0x0,r11
ram:0003f314  mov 0x0,r9
ram:0003f316  ld.bu 0x0[r8],r28
ram:0003f31a  mov r10,r17
ram:0003f31c  cmp r0,r17
ram:0003f31e  bne 0x0003f324
ram:0003f320  jr 0x0003f48c
ram:0003f324  LAB_ram_0003f324: mov r6,r16
ram:0003f326  cmp r0,r16
ram:0003f328  bne 0x0003f32e
ram:0003f32a  jr 0x0003f43c
ram:0003f32e  LAB_ram_0003f32e: movea 0x124,r0,r6
ram:0003f332  movea 0x2,sp,r7
ram:0003f336  mov 0x2,r8
ram:0003f338  jarl 0x00069348,lp
ram:0003f33c  mov r10,r11
ram:0003f33e  cmp r0,r11
ram:0003f340  bne 0x0003f348
ram:0003f342  movea 0xd1,r0,r9
ram:0003f346  br 0x0003f368
ram:0003f348  LAB_ram_0003f348: movea 0x2,sp,r6
ram:0003f34c  mov 0xc505c,r7
ram:0003f352  mov 0x2,r8
ram:0003f354  jarl 0x000b8108,lp
ram:0003f358  mov r10,r11
ram:0003f35a  cmp r0,r11
ram:0003f35c  bne 0x0003f364
ram:0003f35e  movea 0xd1,r0,r9
ram:0003f362  br 0x0003f368
ram:0003f364  LAB_ram_0003f364: movea 0x84,r0,r9
ram:0003f368  LAB_ram_0003f368: ld.bu 0x0[r29],r15
ram:0003f36c  mov r15,r14
ram:0003f36e  shl 0x8,r14
ram:0003f370  mov r14,r13
ram:0003f372  zxh r13
ram:0003f374  movhi 0x108,r0,r1
ram:0003f378  st.h r13,0x264[r1]
ram:0003f37c  addi 0x1,r29,r12
ram:0003f380  ld.bu 0x0[r12],r11
ram:0003f384  mov r11,r10
ram:0003f386  movhi 0x108,r0,r19
ram:0003f38a  ld.hu 0x264[r19],r19
ram:0003f38e  or r10,r19
ram:0003f390  movhi 0x108,r0,r1
ram:0003f394  st.h r19,0x264[r1]
ram:0003f398  movhi 0x108,r0,r19
ram:0003f39c  ld.hu 0x264[r19],r19
ram:0003f3a0  zxh r19
ram:0003f3a2  movhi 0x108,r0,r1
ram:0003f3a6  st.h r19,0x264[r1]
ram:0003f3aa  movhi 0x108,r0,r11
ram:0003f3ae  ld.hu 0x264[r11],r11
ram:0003f3b2  addi 0x2,r29,r17
ram:0003f3b6  ld.bu 0x0[r17],r19
ram:0003f3ba  movhi 0x109,r0,r1
ram:0003f3be  st.b r19,-0x6e80[r1]
ram:0003f3c2  mov r28,r16
ram:0003f3c4  addi -0x3,r16,r15
ram:0003f3c8  movhi 0x109,r0,r14
ram:0003f3cc  ld.bu -0x6e80[r14],r14
ram:0003f3d0  cmp r14,r15
ram:0003f3d2  be 0x0003f3da
ram:0003f3d4  movea 0x12,r0,r11
ram:0003f3d8  br 0x0003f490
ram:0003f3da  LAB_ram_0003f3da: movhi 0x108,r0,r13
ram:0003f3de  ld.hu 0x264[r13],r13
ram:0003f3e2  movhi 0x109,r0,r12
ram:0003f3e6  ld.bu -0x6e80[r12],r12
ram:0003f3ea  mov r12,r11
ram:0003f3ec  add r13,r11
ram:0003f3ee  addi -0x1,r11,r10
ram:0003f3f2  mov r9,r17
ram:0003f3f4  cmp r17,r10
ram:0003f3f6  bgt 0x0003f436
ram:0003f3f8  movhi 0x108,r0,r16
ram:0003f3fc  ld.hu 0x264[r16],r16
ram:0003f400  mov r16,r6
ram:0003f402  addi 0x3,r29,r15
ram:0003f406  mov r15,r7
ram:0003f408  movhi 0x109,r0,r14
ram:0003f40c  ld.bu -0x6e80[r14],r14
ram:0003f410  mov r14,r13
ram:0003f412  mov r13,r8
ram:0003f414  jarl 0x00069192,lp
ram:0003f418  mov r10,r11
ram:0003f41a  cmp r0,r11
ram:0003f41c  be 0x0003f430
ram:0003f41e  movea 0xeb,r0,r6
ram:0003f422  mov 0x0,r7
ram:0003f424  mov 0x0,r8
ram:0003f426  jarl 0x00039be2,lp
ram:0003f42a  movea 0x78,r0,r11
ram:0003f42e  br 0x0003f490
ram:0003f430  LAB_ram_0003f430: movea 0x22,r0,r11
ram:0003f434  br 0x0003f490
ram:0003f436  LAB_ram_0003f436: movea 0x31,r0,r11
ram:0003f43a  br 0x0003f490
ram:0003f43c  LAB_ram_0003f43c: movhi 0x108,r0,r12
ram:0003f440  ld.hu 0x264[r12],r12
ram:0003f444  mov r12,r6
ram:0003f446  movhi 0x109,r0,r11
ram:0003f44a  ld.bu -0x6e80[r11],r11
ram:0003f44e  mov r11,r10
ram:0003f450  mov r10,r7
ram:0003f452  jarl 0x00069234,lp
ram:0003f456  mov r10,r11
ram:0003f458  cmp 0x1,r11
ram:0003f45a  bne 0x0003f460
ram:0003f45c  mov 0x0,r11
ram:0003f45e  br 0x0003f490
ram:0003f460  LAB_ram_0003f460: movhi 0x108,r0,r17
ram:0003f464  ld.hu 0x264[r17],r17
ram:0003f468  mov r17,r6
ram:0003f46a  movhi 0x109,r0,r16
ram:0003f46e  ld.bu -0x6e80[r16],r16
ram:0003f472  mov r16,r15
ram:0003f474  mov r15,r7
ram:0003f476  jarl 0x00069234,lp
ram:0003f47a  mov r10,r11
ram:0003f47c  cmp r0,r11
ram:0003f47e  bne 0x0003f486
ram:0003f480  movea 0x22,r0,r11
ram:0003f484  br 0x0003f490
ram:0003f486  LAB_ram_0003f486: movea 0x78,r0,r11
ram:0003f48a  br 0x0003f490
ram:0003f48c  LAB_ram_0003f48c: movea 0x31,r0,r11
ram:0003f490  LAB_ram_0003f490: mov r11,r14
ram:0003f492  mov r14,r11
ram:0003f494  zxb r11
ram:0003f496  mov r11,r10
ram:0003f498  ld.w 0xc[sp],lp
ram:0003f49c  ld.w 0x4[sp],r29
ram:0003f4a0  ld.w 0x8[sp],r28
ram:0003f4a4  addi 0x10,sp,sp
ram:0003f4a8  jmp [lp]
*/

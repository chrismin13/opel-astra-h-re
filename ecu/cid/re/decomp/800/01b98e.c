// diag_23_read_memory @ ram:0001b98e  (804 bytes)

/* Service 23: 3-byte address, 2-byte length 1-251, only EEPROM addresses 0-0x3FF; 16 bytes per 10
   ms, answers 7F 23 78 only if it takes long */

undefined4 diag_23_read_memory(char param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == '\0') {
    if (DAT_ram_01083aec < 0x11) {
      diag_read_eeprom(DAT_ram_01083af0,DAT_ram_01083aec,DAT_ram_01083af4);
      *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
      uVar2 = 1;
      do {
        DAT_ram_01083980[uVar2] = *(byte *)(uVar2 + *(int *)(DAT_ram_01083938 + 4));
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < 4);
      DAT_ram_01083aec =
           CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 4),
                    *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 5));
      DAT_ram_01083984 = DAT_ram_01083aec + 4;
      DAT_ram_0108398b = 1;
      uVar3 = 0x300;
    }
    else {
      diag_read_eeprom(DAT_ram_01083af0,0x10,DAT_ram_01083af4);
      DAT_ram_01083af4 = DAT_ram_01083af4 + 0x10;
      DAT_ram_01083af0 = DAT_ram_01083af0 + 0x10;
      DAT_ram_01083aec = DAT_ram_01083aec - 0x10;
      uVar3 = 0x400;
    }
  }
  else if (*(short *)(DAT_ram_01083938 + 8) == 6) {
    DAT_ram_01083af0 = 0;
    for (uVar2 = 3; uVar2 != 0; uVar2 = uVar2 - 1 & 0xff) {
      DAT_ram_01083af0 =
           DAT_ram_01083af0 << 8 | (uint)*(byte *)((4 - uVar2) + *(int *)(DAT_ram_01083938 + 4));
    }
    DAT_ram_01083aec =
         CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 4),
                  *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 5));
    if ((DAT_ram_01083aec == 0) || (0xfb < DAT_ram_01083aec)) {
      uVar3 = 0x231;
    }
    else {
      iVar1 = 1;
      if ((DAT_ram_000c50e8 <= DAT_ram_01083af0) &&
         (DAT_ram_01083aec + DAT_ram_01083af0 <= DAT_ram_000c50ec + DAT_ram_000c50e8)) {
        iVar1 = DAT_ram_000c50f0;
      }
      if (iVar1 == 1) {
        uVar3 = 0x231;
      }
      else if ((iVar1 == 2) && (DAT_ram_0108395d == '\0')) {
        uVar3 = 0x231;
      }
      else {
        DAT_ram_01083af4 = DAT_ram_01083980 + 4;
        uVar3 = 0x400;
      }
    }
  }
  else {
    uVar3 = 0x212;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0001b98e  add -0x4,sp
ram:0001b990  st.w lp,0x0[sp]
ram:0001b994  zxb r6
ram:0001b996  mov r6,r17
ram:0001b998  cmp r0,r17
ram:0001b99a  bne 0x0001b9a0
ram:0001b99c  jr 0x0001bb46
ram:0001b9a0  LAB_ram_0001b9a0: movhi 0x108,r0,r16
ram:0001b9a4  ld.w 0x3938[r16],r16
ram:0001b9a8  ld.hu 0x8[r16],r15
ram:0001b9ac  cmp 0x6,r15
ram:0001b9ae  be 0x0001b9b8
ram:0001b9b0  movea 0x212,r0,r11
ram:0001b9b4  jr 0x0001bca8
ram:0001b9b8  LAB_ram_0001b9b8: mov 0x3,r9
ram:0001b9ba  mov 0x0,r19
ram:0001b9bc  movhi 0x108,r0,r1
ram:0001b9c0  st.w r19,0x3af0[r1]
ram:0001b9c4  br 0x0001ba1a
ram:0001b9c6  LAB_ram_0001b9c6: movhi 0x108,r0,r19
ram:0001b9ca  ld.w 0x3af0[r19],r19
ram:0001b9ce  shl 0x8,r19
ram:0001b9d0  movhi 0x108,r0,r1
ram:0001b9d4  st.w r19,0x3af0[r1]
ram:0001b9d8  movhi 0x108,r0,r10
ram:0001b9dc  ld.w 0x3af0[r10],r10
ram:0001b9e0  movhi 0x108,r0,r14
ram:0001b9e4  ld.w 0x3938[r14],r14
ram:0001b9e8  mov r9,r13
ram:0001b9ea  mov 0x4,r11
ram:0001b9ec  mov r11,r12
ram:0001b9ee  sub r13,r12
ram:0001b9f0  ld.w 0x4[r14],r17
ram:0001b9f4  mov r12,r10
ram:0001b9f6  add r17,r10
ram:0001b9f8  ld.bu 0x0[r10],r16
ram:0001b9fc  movhi 0x108,r0,r19
ram:0001ba00  ld.w 0x3af0[r19],r19
ram:0001ba04  or r16,r19
ram:0001ba06  movhi 0x108,r0,r1
ram:0001ba0a  st.w r19,0x3af0[r1]
ram:0001ba0e  movhi 0x108,r0,r10
ram:0001ba12  ld.w 0x3af0[r10],r10
ram:0001ba16  add -0x1,r9
ram:0001ba18  zxb r9
ram:0001ba1a  LAB_ram_0001ba1a: mov r9,r15
ram:0001ba1c  cmp r0,r15
ram:0001ba1e  bne 0x0001b9c6
ram:0001ba20  movhi 0x108,r0,r13
ram:0001ba24  ld.w 0x3938[r13],r13
ram:0001ba28  ld.w 0x4[r13],r14
ram:0001ba2c  add 0x4,r14
ram:0001ba2e  ld.bu 0x0[r14],r12
ram:0001ba32  mov r12,r11
ram:0001ba34  mov r11,r10
ram:0001ba36  shl 0x8,r10
ram:0001ba38  movhi 0x108,r0,r16
ram:0001ba3c  ld.w 0x3938[r16],r16
ram:0001ba40  ld.w 0x4[r16],r17
ram:0001ba44  add 0x5,r17
ram:0001ba46  ld.bu 0x0[r17],r15
ram:0001ba4a  mov r15,r14
ram:0001ba4c  or r10,r14
ram:0001ba4e  mov r14,r13
ram:0001ba50  zxh r13
ram:0001ba52  movhi 0x108,r0,r1
ram:0001ba56  st.h r13,0x3aec[r1]
ram:0001ba5a  movhi 0x108,r0,r12
ram:0001ba5e  ld.hu 0x3aec[r12],r12
ram:0001ba62  cmp r0,r12
ram:0001ba64  be 0x0001ba74
ram:0001ba66  movhi 0x108,r0,r11
ram:0001ba6a  ld.hu 0x3aec[r11],r11
ram:0001ba6e  addi -0xfc,r11,r0
ram:0001ba72  bnc 0x0001ba7c
ram:0001ba74  LAB_ram_0001ba74: movea 0x231,r0,r11
ram:0001ba78  jr 0x0001bca8
ram:0001ba7c  LAB_ram_0001ba7c: mov 0x1,r8
ram:0001ba7e  mov 0x0,r9
ram:0001ba80  LAB_ram_0001ba80: mulhi 0xc,r9,r10
ram:0001ba84  mov 0xc50e8,r16
ram:0001ba8a  mov r10,r17
ram:0001ba8c  add r16,r17
ram:0001ba8e  ld.w 0x0[r17],r15
ram:0001ba92  movhi 0x108,r0,r19
ram:0001ba96  ld.w 0x3af0[r19],r19
ram:0001ba9a  cmp r15,r19
ram:0001ba9c  bc 0x0001baee
ram:0001ba9e  movhi 0x108,r0,r14
ram:0001baa2  ld.hu 0x3aec[r14],r14
ram:0001baa6  mov r14,r13
ram:0001baa8  movhi 0x108,r0,r18
ram:0001baac  ld.w 0x3af0[r18],r18
ram:0001bab0  add r18,r13
ram:0001bab2  mulhi 0xc,r9,r12
ram:0001bab6  mov 0xc50e8,r10
ram:0001babc  mov r12,r11
ram:0001babe  add r10,r11
ram:0001bac0  mulhi 0xc,r9,r16
ram:0001bac4  mov 0xc50e8,r14
ram:0001baca  mov r16,r15
ram:0001bacc  add r14,r15
ram:0001bace  ld.w 0x4[r15],r17
ram:0001bad2  ld.w 0x0[r11],r12
ram:0001bad6  add r12,r17
ram:0001bad8  cmp r17,r13
ram:0001bada  bh 0x0001baee
ram:0001badc  mulhi 0xc,r9,r11
ram:0001bae0  mov 0xc50e8,r17
ram:0001bae6  mov r11,r10
ram:0001bae8  add r17,r10
ram:0001baea  ld.w 0x8[r10],r8
ram:0001baee  LAB_ram_0001baee: add 0x1,r9
ram:0001baf0  zxb r9
ram:0001baf2  mov r9,r16
ram:0001baf4  cmp 0x1,r16
ram:0001baf6  bc 0x0001ba80
ram:0001baf8  cmp 0x1,r8
ram:0001bafa  bne 0x0001bb04
ram:0001bafc  movea 0x231,r0,r11
ram:0001bb00  jr 0x0001bca8
ram:0001bb04  LAB_ram_0001bb04: cmp 0x2,r8
ram:0001bb06  bne 0x0001bb1c
ram:0001bb08  movhi 0x108,r0,r15
ram:0001bb0c  ld.bu 0x395d[r15],r15
ram:0001bb10  cmp r0,r15
ram:0001bb12  bne 0x0001bb1c
ram:0001bb14  movea 0x231,r0,r11
ram:0001bb18  jr 0x0001bca8
ram:0001bb1c  LAB_ram_0001bb1c: movhi 0x108,r0,r19
ram:0001bb20  ld.w 0x3980[r19],r19
ram:0001bb24  movhi 0x108,r0,r1
ram:0001bb28  st.w r19,0x3af4[r1]
ram:0001bb2c  movhi 0x108,r0,r19
ram:0001bb30  ld.w 0x3af4[r19],r19
ram:0001bb34  add 0x4,r19
ram:0001bb36  movhi 0x108,r0,r1
ram:0001bb3a  st.w r19,0x3af4[r1]
ram:0001bb3e  movea 0x400,r0,r11
ram:0001bb42  jr 0x0001bca8
ram:0001bb46  LAB_ram_0001bb46: movhi 0x108,r0,r14
ram:0001bb4a  ld.hu 0x3aec[r14],r14
ram:0001bb4e  addi -0x11,r14,r0
ram:0001bb52  bc 0x0001bc28
ram:0001bb54  movhi 0x108,r0,r6
ram:0001bb58  ld.w 0x3af0[r6],r6
ram:0001bb5c  movhi 0x108,r0,r13
ram:0001bb60  ld.hu 0x3aec[r13],r13
ram:0001bb64  mov r13,r7
ram:0001bb66  movhi 0x108,r0,r8
ram:0001bb6a  ld.w 0x3af4[r8],r8
ram:0001bb6e  jarl 0x0003e6f6,lp
ram:0001bb72  movhi 0x108,r0,r12
ram:0001bb76  ld.w 0x3980[r12],r12
ram:0001bb7a  movhi 0x108,r0,r11
ram:0001bb7e  ld.w 0x3938[r11],r11
ram:0001bb82  ld.w 0x4[r11],r10
ram:0001bb86  ld.bu 0x0[r10],r17
ram:0001bb8a  ori 0x40,r17,r16
ram:0001bb8e  mov r16,r15
ram:0001bb90  zxb r15
ram:0001bb92  st.b r15,0x0[r12]
ram:0001bb96  mov 0x1,r9
ram:0001bb98  LAB_ram_0001bb98: movhi 0x108,r0,r13
ram:0001bb9c  ld.w 0x3980[r13],r13
ram:0001bba0  mov r9,r14
ram:0001bba2  add r13,r14
ram:0001bba4  movhi 0x108,r0,r12
ram:0001bba8  ld.w 0x3938[r12],r12
ram:0001bbac  ld.w 0x4[r12],r10
ram:0001bbb0  mov r9,r11
ram:0001bbb2  add r10,r11
ram:0001bbb4  ld.bu 0x0[r11],r17
ram:0001bbb8  st.b r17,0x0[r14]
ram:0001bbbc  add 0x1,r9
ram:0001bbbe  zxb r9
ram:0001bbc0  mov r9,r16
ram:0001bbc2  cmp 0x4,r16
ram:0001bbc4  bc 0x0001bb98
ram:0001bbc6  movhi 0x108,r0,r14
ram:0001bbca  ld.w 0x3938[r14],r14
ram:0001bbce  ld.w 0x4[r14],r15
ram:0001bbd2  add 0x4,r15
ram:0001bbd4  ld.bu 0x0[r15],r13
ram:0001bbd8  mov r13,r12
ram:0001bbda  mov r12,r11
ram:0001bbdc  shl 0x8,r11
ram:0001bbde  movhi 0x108,r0,r17
ram:0001bbe2  ld.w 0x3938[r17],r17
ram:0001bbe6  ld.w 0x4[r17],r10
ram:0001bbea  add 0x5,r10
ram:0001bbec  ld.bu 0x0[r10],r16
ram:0001bbf0  mov r16,r15
ram:0001bbf2  or r11,r15
ram:0001bbf4  mov r15,r14
ram:0001bbf6  zxh r14
ram:0001bbf8  movhi 0x108,r0,r1
ram:0001bbfc  st.h r14,0x3aec[r1]
ram:0001bc00  movhi 0x108,r0,r13
ram:0001bc04  ld.hu 0x3aec[r13],r13
ram:0001bc08  addi 0x4,r13,r12
ram:0001bc0c  mov r12,r11
ram:0001bc0e  zxh r11
ram:0001bc10  movhi 0x108,r0,r1
ram:0001bc14  st.h r11,0x3984[r1]
ram:0001bc18  mov 0x1,r10
ram:0001bc1a  movhi 0x108,r0,r1
ram:0001bc1e  st.b r10,0x398b[r1]
ram:0001bc22  movea 0x300,r0,r11
ram:0001bc26  br 0x0001bca8
ram:0001bc28  LAB_ram_0001bc28: movhi 0x108,r0,r6
ram:0001bc2c  ld.w 0x3af0[r6],r6
ram:0001bc30  movhi 0x108,r0,r8
ram:0001bc34  ld.w 0x3af4[r8],r8
ram:0001bc38  movea 0x10,r0,r7
ram:0001bc3c  jarl 0x0003e6f6,lp
ram:0001bc40  movhi 0x108,r0,r19
ram:0001bc44  ld.w 0x3af4[r19],r19
ram:0001bc48  addi 0x10,r19,r19
ram:0001bc4c  movhi 0x108,r0,r1
ram:0001bc50  st.w r19,0x3af4[r1]
ram:0001bc54  movhi 0x108,r0,r11
ram:0001bc58  ld.w 0x3af4[r11],r11
ram:0001bc5c  movhi 0x108,r0,r19
ram:0001bc60  ld.w 0x3af0[r19],r19
ram:0001bc64  addi 0x10,r19,r19
ram:0001bc68  movhi 0x108,r0,r1
ram:0001bc6c  st.w r19,0x3af0[r1]
ram:0001bc70  movhi 0x108,r0,r11
ram:0001bc74  ld.w 0x3af0[r11],r11
ram:0001bc78  movhi 0x108,r0,r19
ram:0001bc7c  ld.hu 0x3aec[r19],r19
ram:0001bc80  add -0x10,r19
ram:0001bc82  movhi 0x108,r0,r1
ram:0001bc86  st.h r19,0x3aec[r1]
ram:0001bc8a  movhi 0x108,r0,r19
ram:0001bc8e  ld.hu 0x3aec[r19],r19
ram:0001bc92  zxh r19
ram:0001bc94  movhi 0x108,r0,r1
ram:0001bc98  st.h r19,0x3aec[r1]
ram:0001bc9c  movhi 0x108,r0,r11
ram:0001bca0  ld.hu 0x3aec[r11],r11
ram:0001bca4  movea 0x400,r0,r11
ram:0001bca8  LAB_ram_0001bca8: mov r11,r10
ram:0001bcaa  ld.w 0x0[sp],lp
ram:0001bcae  add 0x4,sp
ram:0001bcb0  jmp [lp]
*/

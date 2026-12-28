// did_3E_write_eeprom_block @ ram:0003f378  (430 bytes)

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
      iVar2 = memcmp(auStack_e,&DAT_ram_000c5f28,2);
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
ram:0003f378  add -0x10,sp
ram:0003f37a  st.w lp,0xc[sp]
ram:0003f37e  st.w r28,0x8[sp]
ram:0003f382  st.w r29,0x4[sp]
ram:0003f386  zxb r6
ram:0003f388  mov r7,r29
ram:0003f38a  mov r9,r10
ram:0003f38c  zxb r10
ram:0003f38e  mov 0x0,r11
ram:0003f390  mov 0x0,r9
ram:0003f392  ld.bu 0x0[r8],r28
ram:0003f396  mov r10,r17
ram:0003f398  cmp r0,r17
ram:0003f39a  bne 0x0003f3a0
ram:0003f39c  jr 0x0003f508
ram:0003f3a0  LAB_ram_0003f3a0: mov r6,r16
ram:0003f3a2  cmp r0,r16
ram:0003f3a4  bne 0x0003f3aa
ram:0003f3a6  jr 0x0003f4b8
ram:0003f3aa  LAB_ram_0003f3aa: movea 0x124,r0,r6
ram:0003f3ae  movea 0x2,sp,r7
ram:0003f3b2  mov 0x2,r8
ram:0003f3b4  jarl 0x000694b0,lp
ram:0003f3b8  mov r10,r11
ram:0003f3ba  cmp r0,r11
ram:0003f3bc  bne 0x0003f3c4
ram:0003f3be  movea 0xd1,r0,r9
ram:0003f3c2  br 0x0003f3e4
ram:0003f3c4  LAB_ram_0003f3c4: movea 0x2,sp,r6
ram:0003f3c8  mov 0xc5f28,r7
ram:0003f3ce  mov 0x2,r8
ram:0003f3d0  jarl 0x000b8fb8,lp
ram:0003f3d4  mov r10,r11
ram:0003f3d6  cmp r0,r11
ram:0003f3d8  bne 0x0003f3e0
ram:0003f3da  movea 0xd1,r0,r9
ram:0003f3de  br 0x0003f3e4
ram:0003f3e0  LAB_ram_0003f3e0: movea 0x84,r0,r9
ram:0003f3e4  LAB_ram_0003f3e4: ld.bu 0x0[r29],r15
ram:0003f3e8  mov r15,r14
ram:0003f3ea  shl 0x8,r14
ram:0003f3ec  mov r14,r13
ram:0003f3ee  zxh r13
ram:0003f3f0  movhi 0x108,r0,r1
ram:0003f3f4  st.h r13,0x264[r1]
ram:0003f3f8  addi 0x1,r29,r12
ram:0003f3fc  ld.bu 0x0[r12],r11
ram:0003f400  mov r11,r10
ram:0003f402  movhi 0x108,r0,r19
ram:0003f406  ld.hu 0x264[r19],r19
ram:0003f40a  or r10,r19
ram:0003f40c  movhi 0x108,r0,r1
ram:0003f410  st.h r19,0x264[r1]
ram:0003f414  movhi 0x108,r0,r19
ram:0003f418  ld.hu 0x264[r19],r19
ram:0003f41c  zxh r19
ram:0003f41e  movhi 0x108,r0,r1
ram:0003f422  st.h r19,0x264[r1]
ram:0003f426  movhi 0x108,r0,r11
ram:0003f42a  ld.hu 0x264[r11],r11
ram:0003f42e  addi 0x2,r29,r17
ram:0003f432  ld.bu 0x0[r17],r19
ram:0003f436  movhi 0x109,r0,r1
ram:0003f43a  st.b r19,-0x6e80[r1]
ram:0003f43e  mov r28,r16
ram:0003f440  addi -0x3,r16,r15
ram:0003f444  movhi 0x109,r0,r14
ram:0003f448  ld.bu -0x6e80[r14],r14
ram:0003f44c  cmp r14,r15
ram:0003f44e  be 0x0003f456
ram:0003f450  movea 0x12,r0,r11
ram:0003f454  br 0x0003f50c
ram:0003f456  LAB_ram_0003f456: movhi 0x108,r0,r13
ram:0003f45a  ld.hu 0x264[r13],r13
ram:0003f45e  movhi 0x109,r0,r12
ram:0003f462  ld.bu -0x6e80[r12],r12
ram:0003f466  mov r12,r11
ram:0003f468  add r13,r11
ram:0003f46a  addi -0x1,r11,r10
ram:0003f46e  mov r9,r17
ram:0003f470  cmp r17,r10
ram:0003f472  bgt 0x0003f4b2
ram:0003f474  movhi 0x108,r0,r16
ram:0003f478  ld.hu 0x264[r16],r16
ram:0003f47c  mov r16,r6
ram:0003f47e  addi 0x3,r29,r15
ram:0003f482  mov r15,r7
ram:0003f484  movhi 0x109,r0,r14
ram:0003f488  ld.bu -0x6e80[r14],r14
ram:0003f48c  mov r14,r13
ram:0003f48e  mov r13,r8
ram:0003f490  jarl 0x0006929a,lp
ram:0003f494  mov r10,r11
ram:0003f496  cmp r0,r11
ram:0003f498  be 0x0003f4ac
ram:0003f49a  movea 0xeb,r0,r6
ram:0003f49e  mov 0x0,r7
ram:0003f4a0  mov 0x0,r8
ram:0003f4a2  jarl 0x00039c00,lp
ram:0003f4a6  movea 0x78,r0,r11
ram:0003f4aa  br 0x0003f50c
ram:0003f4ac  LAB_ram_0003f4ac: movea 0x22,r0,r11
ram:0003f4b0  br 0x0003f50c
ram:0003f4b2  LAB_ram_0003f4b2: movea 0x31,r0,r11
ram:0003f4b6  br 0x0003f50c
ram:0003f4b8  LAB_ram_0003f4b8: movhi 0x108,r0,r12
ram:0003f4bc  ld.hu 0x264[r12],r12
ram:0003f4c0  mov r12,r6
ram:0003f4c2  movhi 0x109,r0,r11
ram:0003f4c6  ld.bu -0x6e80[r11],r11
ram:0003f4ca  mov r11,r10
ram:0003f4cc  mov r10,r7
ram:0003f4ce  jarl 0x0006939c,lp
ram:0003f4d2  mov r10,r11
ram:0003f4d4  cmp 0x1,r11
ram:0003f4d6  bne 0x0003f4dc
ram:0003f4d8  mov 0x0,r11
ram:0003f4da  br 0x0003f50c
ram:0003f4dc  LAB_ram_0003f4dc: movhi 0x108,r0,r17
ram:0003f4e0  ld.hu 0x264[r17],r17
ram:0003f4e4  mov r17,r6
ram:0003f4e6  movhi 0x109,r0,r16
ram:0003f4ea  ld.bu -0x6e80[r16],r16
ram:0003f4ee  mov r16,r15
ram:0003f4f0  mov r15,r7
ram:0003f4f2  jarl 0x0006939c,lp
ram:0003f4f6  mov r10,r11
ram:0003f4f8  cmp r0,r11
ram:0003f4fa  bne 0x0003f502
ram:0003f4fc  movea 0x22,r0,r11
ram:0003f500  br 0x0003f50c
ram:0003f502  LAB_ram_0003f502: movea 0x78,r0,r11
ram:0003f506  br 0x0003f50c
ram:0003f508  LAB_ram_0003f508: movea 0x31,r0,r11
ram:0003f50c  LAB_ram_0003f50c: mov r11,r14
ram:0003f50e  mov r14,r11
ram:0003f510  zxb r11
ram:0003f512  mov r11,r10
ram:0003f514  ld.w 0xc[sp],lp
ram:0003f518  ld.w 0x4[sp],r29
ram:0003f51c  ld.w 0x8[sp],r28
ram:0003f520  addi 0x10,sp,sp
ram:0003f524  jmp [lp]
*/

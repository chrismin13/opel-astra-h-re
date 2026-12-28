// FUN_ram_0003fce2 @ ram:0003fce2  (430 bytes)

undefined4 FUN_ram_0003fce2(char param_1,undefined1 *param_2,byte *param_3,char param_4)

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
    iVar2 = FUN_ram_0006a91c(DAT_ram_01000264,DAT_ram_010089a4);
    if (iVar2 == 1) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_ram_0006a91c(DAT_ram_01000264,DAT_ram_010089a4);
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
      iVar2 = FUN_ram_000bd684(auStack_e,&DAT_ram_000cab14,2);
      if (iVar2 == 0) {
        iVar2 = 0xd1;
      }
      else {
        iVar2 = 0x84;
      }
    }
    DAT_ram_01000264 = CONCAT11(*param_2,param_2[1]);
    DAT_ram_010089a4 = param_2[2];
    if (bVar1 - 3 == (uint)DAT_ram_010089a4) {
      if (iVar2 < (int)((uint)DAT_ram_010089a4 + (uint)DAT_ram_01000264 + -1)) {
        uVar3 = 0x31;
      }
      else {
        iVar2 = FUN_ram_0006a87a(DAT_ram_01000264,param_2 + 3,DAT_ram_010089a4);
        if (iVar2 == 0) {
          uVar3 = 0x22;
        }
        else {
          FUN_ram_0003a638(0xeb,0,0);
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
ram:0003fce2  add -0x10,sp
ram:0003fce4  st.w lp,0xc[sp]
ram:0003fce8  st.w r28,0x8[sp]
ram:0003fcec  st.w r29,0x4[sp]
ram:0003fcf0  zxb r6
ram:0003fcf2  mov r7,r29
ram:0003fcf4  mov r9,r10
ram:0003fcf6  zxb r10
ram:0003fcf8  mov 0x0,r11
ram:0003fcfa  mov 0x0,r9
ram:0003fcfc  ld.bu 0x0[r8],r28
ram:0003fd00  mov r10,r17
ram:0003fd02  cmp r0,r17
ram:0003fd04  bne 0x0003fd0a
ram:0003fd06  jr 0x0003fe72
ram:0003fd0a  LAB_ram_0003fd0a: mov r6,r16
ram:0003fd0c  cmp r0,r16
ram:0003fd0e  bne 0x0003fd14
ram:0003fd10  jr 0x0003fe22
ram:0003fd14  LAB_ram_0003fd14: movea 0x124,r0,r6
ram:0003fd18  movea 0x2,sp,r7
ram:0003fd1c  mov 0x2,r8
ram:0003fd1e  jarl 0x0006aa30,lp
ram:0003fd22  mov r10,r11
ram:0003fd24  cmp r0,r11
ram:0003fd26  bne 0x0003fd2e
ram:0003fd28  movea 0xd1,r0,r9
ram:0003fd2c  br 0x0003fd4e
ram:0003fd2e  LAB_ram_0003fd2e: movea 0x2,sp,r6
ram:0003fd32  mov 0xcab14,r7
ram:0003fd38  mov 0x2,r8
ram:0003fd3a  jarl 0x000bd684,lp
ram:0003fd3e  mov r10,r11
ram:0003fd40  cmp r0,r11
ram:0003fd42  bne 0x0003fd4a
ram:0003fd44  movea 0xd1,r0,r9
ram:0003fd48  br 0x0003fd4e
ram:0003fd4a  LAB_ram_0003fd4a: movea 0x84,r0,r9
ram:0003fd4e  LAB_ram_0003fd4e: ld.bu 0x0[r29],r15
ram:0003fd52  mov r15,r14
ram:0003fd54  shl 0x8,r14
ram:0003fd56  mov r14,r13
ram:0003fd58  zxh r13
ram:0003fd5a  movhi 0x100,r0,r1
ram:0003fd5e  st.h r13,0x264[r1]
ram:0003fd62  addi 0x1,r29,r12
ram:0003fd66  ld.bu 0x0[r12],r11
ram:0003fd6a  mov r11,r10
ram:0003fd6c  movhi 0x100,r0,r19
ram:0003fd70  ld.hu 0x264[r19],r19
ram:0003fd74  or r10,r19
ram:0003fd76  movhi 0x100,r0,r1
ram:0003fd7a  st.h r19,0x264[r1]
ram:0003fd7e  movhi 0x100,r0,r19
ram:0003fd82  ld.hu 0x264[r19],r19
ram:0003fd86  zxh r19
ram:0003fd88  movhi 0x100,r0,r1
ram:0003fd8c  st.h r19,0x264[r1]
ram:0003fd90  movhi 0x100,r0,r11
ram:0003fd94  ld.hu 0x264[r11],r11
ram:0003fd98  addi 0x2,r29,r17
ram:0003fd9c  ld.bu 0x0[r17],r19
ram:0003fda0  movhi 0x101,r0,r1
ram:0003fda4  st.b r19,-0x765c[r1]
ram:0003fda8  mov r28,r16
ram:0003fdaa  addi -0x3,r16,r15
ram:0003fdae  movhi 0x101,r0,r14
ram:0003fdb2  ld.bu -0x765c[r14],r14
ram:0003fdb6  cmp r14,r15
ram:0003fdb8  be 0x0003fdc0
ram:0003fdba  movea 0x12,r0,r11
ram:0003fdbe  br 0x0003fe76
ram:0003fdc0  LAB_ram_0003fdc0: movhi 0x100,r0,r13
ram:0003fdc4  ld.hu 0x264[r13],r13
ram:0003fdc8  movhi 0x101,r0,r12
ram:0003fdcc  ld.bu -0x765c[r12],r12
ram:0003fdd0  mov r12,r11
ram:0003fdd2  add r13,r11
ram:0003fdd4  addi -0x1,r11,r10
ram:0003fdd8  mov r9,r17
ram:0003fdda  cmp r17,r10
ram:0003fddc  bgt 0x0003fe1c
ram:0003fdde  movhi 0x100,r0,r16
ram:0003fde2  ld.hu 0x264[r16],r16
ram:0003fde6  mov r16,r6
ram:0003fde8  addi 0x3,r29,r15
ram:0003fdec  mov r15,r7
ram:0003fdee  movhi 0x101,r0,r14
ram:0003fdf2  ld.bu -0x765c[r14],r14
ram:0003fdf6  mov r14,r13
ram:0003fdf8  mov r13,r8
ram:0003fdfa  jarl 0x0006a87a,lp
ram:0003fdfe  mov r10,r11
ram:0003fe00  cmp r0,r11
ram:0003fe02  be 0x0003fe16
ram:0003fe04  movea 0xeb,r0,r6
ram:0003fe08  mov 0x0,r7
ram:0003fe0a  mov 0x0,r8
ram:0003fe0c  jarl 0x0003a638,lp
ram:0003fe10  movea 0x78,r0,r11
ram:0003fe14  br 0x0003fe76
ram:0003fe16  LAB_ram_0003fe16: movea 0x22,r0,r11
ram:0003fe1a  br 0x0003fe76
ram:0003fe1c  LAB_ram_0003fe1c: movea 0x31,r0,r11
ram:0003fe20  br 0x0003fe76
ram:0003fe22  LAB_ram_0003fe22: movhi 0x100,r0,r12
ram:0003fe26  ld.hu 0x264[r12],r12
ram:0003fe2a  mov r12,r6
ram:0003fe2c  movhi 0x101,r0,r11
ram:0003fe30  ld.bu -0x765c[r11],r11
ram:0003fe34  mov r11,r10
ram:0003fe36  mov r10,r7
ram:0003fe38  jarl 0x0006a91c,lp
ram:0003fe3c  mov r10,r11
ram:0003fe3e  cmp 0x1,r11
ram:0003fe40  bne 0x0003fe46
ram:0003fe42  mov 0x0,r11
ram:0003fe44  br 0x0003fe76
ram:0003fe46  LAB_ram_0003fe46: movhi 0x100,r0,r17
ram:0003fe4a  ld.hu 0x264[r17],r17
ram:0003fe4e  mov r17,r6
ram:0003fe50  movhi 0x101,r0,r16
ram:0003fe54  ld.bu -0x765c[r16],r16
ram:0003fe58  mov r16,r15
ram:0003fe5a  mov r15,r7
ram:0003fe5c  jarl 0x0006a91c,lp
ram:0003fe60  mov r10,r11
ram:0003fe62  cmp r0,r11
ram:0003fe64  bne 0x0003fe6c
ram:0003fe66  movea 0x22,r0,r11
ram:0003fe6a  br 0x0003fe76
ram:0003fe6c  LAB_ram_0003fe6c: movea 0x78,r0,r11
ram:0003fe70  br 0x0003fe76
ram:0003fe72  LAB_ram_0003fe72: movea 0x31,r0,r11
ram:0003fe76  LAB_ram_0003fe76: mov r11,r14
ram:0003fe78  mov r14,r11
ram:0003fe7a  zxb r11
ram:0003fe7c  mov r11,r10
ram:0003fe7e  ld.w 0xc[sp],lp
ram:0003fe82  ld.w 0x4[sp],r29
ram:0003fe86  ld.w 0x8[sp],r28
ram:0003fe8a  addi 0x10,sp,sp
ram:0003fe8e  jmp [lp]
*/

// shell_cmd_alias @ ram:0002d97c  (846 bytes)

/* Command Alias: prints or defines up to 10 aliases (RAM only) */

bool shell_cmd_alias(uint param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Alias: Alias (<print>|<aliasname>) [CommandSeq]\r\n");
      shell_print("\'aliasname\' is the alias you want to use.\r\n");
      shell_print("\'CommandSeq\' is the command you want it to be associated with.\r\n");
      shell_print("\'print\' to see defined aliases.\r\n");
      shell_print("Example: alias h help\r\n");
      shell_print("         alias print\r\n");
      bVar4 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bda64);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"Alias");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"alias");
    bVar4 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_010d5647,"print");
    if ((iVar1 == 0) || (DAT_ram_010d5647 == '\0')) {
      shell_print("Defined aliases:\r\n");
      uVar2 = 0;
      do {
        if ((&DAT_ram_010840b8)[(short)uVar2 * 0xa0] != '\0') {
          sprintf(&DAT_ram_010d5b3f,"%s:\t%s\r\n",&DAT_ram_010840b8 + (short)uVar2 * 0xa0,
                  (short)uVar2 * 0xa0 + 0x1084108);
          shell_print(&DAT_ram_010d5b3f);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
      bVar4 = true;
    }
    else if (DAT_ram_010d5647 != '\0') {
      for (uVar3 = 0; (&PTR_shell_cmd_alias_ram_000bd994)[uVar3] != (undefined *)0x0;
          uVar3 = uVar3 + 1 & 0xffff) {
        iVar1 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar3])(4,&DAT_ram_010d5647);
        if (iVar1 != 0) {
          shell_print("It\'s not allowed to use an existing command as alias!\r\n");
          bVar4 = true;
          break;
        }
      }
      if ((&PTR_shell_cmd_alias_ram_000bd994)[uVar3] == (undefined *)0x0) {
        uVar2 = 0;
        do {
          iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_010840b8 + (short)uVar2 * 0xa0);
          if (iVar1 == 0) {
            strncpy((short)uVar2 * 0xa0 + 0x1084108,&DAT_ram_010d5697,0x4f);
            (&DAT_ram_01084157)[(short)uVar2 * 0xa0] = 0;
            bVar4 = true;
            break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 10);
        if (uVar2 == 10) {
          uVar2 = 0;
          do {
            if ((&DAT_ram_010840b8)[(short)uVar2 * 0xa0] == '\0') {
              strncpy(&DAT_ram_010840b8 + (short)uVar2 * 0xa0,&DAT_ram_010d5647,0x4f);
              (&DAT_ram_01084107)[(short)uVar2 * 0xa0] = 0;
              strncpy((short)uVar2 * 0xa0 + 0x1084108,&DAT_ram_010d5697,0x4f);
              (&DAT_ram_01084157)[(short)uVar2 * 0xa0] = 0;
              bVar4 = true;
              break;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < 10);
          if (uVar2 == 10) {
            shell_print("No storage space left for aliases.\r\n");
            bVar4 = true;
          }
        }
      }
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0002d97c  add -0xc,sp
ram:0002d97e  st.w lp,0x8[sp]
ram:0002d982  st.w r28,0x4[sp]
ram:0002d986  st.w r29,0x0[sp]
ram:0002d98a  mov r7,r11
ram:0002d98c  mov 0x0,r28
ram:0002d98e  mov r6,r10
ram:0002d990  cmp 0x3,r10
ram:0002d992  bnc 0x0002d9a0
ram:0002d994  cmp r0,r10
ram:0002d996  be 0x0002d9ec
ram:0002d998  cmp 0x2,r10
ram:0002d99a  be 0x0002d9da
ram:0002d99c  jr 0x0002dcb2
ram:0002d9a0  LAB_ram_0002d9a0: cmp 0x4,r10
ram:0002d9a2  bc 0x0002d9ae
ram:0002d9a4  be 0x0002d9c0
ram:0002d9a6  cmp 0x5,r10
ram:0002d9a8  be 0x0002da2e
ram:0002d9aa  jr 0x0002dcb2
ram:0002d9ae  LAB_ram_0002d9ae: mov r11,r6
ram:0002d9b0  mov 0xbda4c,r7
ram:0002d9b6  jarl 0x000b8f26,lp
ram:0002d9ba  mov 0x1,r28
ram:0002d9bc  jr 0x0002dcb2
ram:0002d9c0  LAB_ram_0002d9c0: mov r11,r6
ram:0002d9c2  mov 0xbda54,r7
ram:0002d9c8  jarl 0x000b8f3a,lp
ram:0002d9cc  mov r10,r11
ram:0002d9ce  cmp r0,r11
ram:0002d9d0  setfe r11
ram:0002d9d4  mov r11,r28
ram:0002d9d6  jr 0x0002dcb2
ram:0002d9da  LAB_ram_0002d9da: mov r11,r6
ram:0002d9dc  mov 0xbda64,r7
ram:0002d9e2  jarl 0x000b8f26,lp
ram:0002d9e6  mov 0x1,r28
ram:0002d9e8  jr 0x0002dcb2
ram:0002d9ec  LAB_ram_0002d9ec: mov 0xbdae4,r6
ram:0002d9f2  jarl 0x0002e752,lp
ram:0002d9f6  mov 0xbdab8,r6
ram:0002d9fc  jarl 0x0002e752,lp
ram:0002da00  mov 0xbdb9c,r6
ram:0002da06  jarl 0x0002e752,lp
ram:0002da0a  mov 0xbdb18,r6
ram:0002da10  jarl 0x0002e752,lp
ram:0002da14  mov 0xbda68,r6
ram:0002da1a  jarl 0x0002e752,lp
ram:0002da1e  mov 0xbdb3c,r6
ram:0002da24  jarl 0x0002e752,lp
ram:0002da28  mov 0x1,r28
ram:0002da2a  jr 0x0002dcb2
ram:0002da2e  LAB_ram_0002da2e: mov 0x10d55f7,r16
ram:0002da34  addi 0x50,r16,r17
ram:0002da38  mov r17,r6
ram:0002da3a  mov 0xbda5c,r7
ram:0002da40  jarl 0x000b8f3a,lp
ram:0002da44  mov r10,r11
ram:0002da46  cmp r0,r11
ram:0002da48  be 0x0002da5c
ram:0002da4a  mov 0x10d55f7,r14
ram:0002da50  addi 0x50,r14,r15
ram:0002da54  ld.b 0x0[r15],r13
ram:0002da58  cmp r0,r13
ram:0002da5a  bne 0x0002dad6
ram:0002da5c  LAB_ram_0002da5c: mov 0xbdb54,r6
ram:0002da62  jarl 0x0002e752,lp
ram:0002da66  mov 0x0,r29
ram:0002da68  LAB_ram_0002da68: mov r29,r12
ram:0002da6a  sxh r12
ram:0002da6c  mulhi 0xa0,r12,r11
ram:0002da70  mov 0x10840b8,r17
ram:0002da76  mov r11,r10
ram:0002da78  add r17,r10
ram:0002da7a  ld.b 0x0[r10],r16
ram:0002da7e  cmp r0,r16
ram:0002da80  be 0x0002dac6
ram:0002da82  mov r29,r15
ram:0002da84  sxh r15
ram:0002da86  mulhi 0xa0,r15,r14
ram:0002da8a  mov 0x10840b8,r12
ram:0002da90  mov r14,r13
ram:0002da92  add r12,r13
ram:0002da94  mov r13,r8
ram:0002da96  mov r29,r11
ram:0002da98  sxh r11
ram:0002da9a  mulhi 0xa0,r11,r10
ram:0002da9e  mov 0x10840b8,r16
ram:0002daa4  mov r10,r17
ram:0002daa6  add r16,r17
ram:0002daa8  movea 0x50,r17,r9
ram:0002daac  mov 0x10d5b3f,r6
ram:0002dab2  mov 0xbdb68,r7
ram:0002dab8  jarl 0x000b83e2,lp
ram:0002dabc  mov 0x10d5b3f,r6
ram:0002dac2  jarl 0x0002e752,lp
ram:0002dac6  LAB_ram_0002dac6: add 0x1,r29
ram:0002dac8  zxh r29
ram:0002daca  mov r29,r15
ram:0002dacc  cmp 0xa,r15
ram:0002dace  bc 0x0002da68
ram:0002dad0  mov 0x1,r28
ram:0002dad2  jr 0x0002dcb2
ram:0002dad6  LAB_ram_0002dad6: mov 0x10d55f7,r13
ram:0002dadc  addi 0x50,r13,r14
ram:0002dae0  ld.b 0x0[r14],r12
ram:0002dae4  cmp r0,r12
ram:0002dae6  bne 0x0002daec
ram:0002dae8  jr 0x0002dcb2
ram:0002daec  LAB_ram_0002daec: mov 0x0,r29
ram:0002daee  br 0x0002db30
ram:0002daf0  LAB_ram_0002daf0: mov r29,r10
ram:0002daf2  shl 0x2,r10
ram:0002daf4  mov 0xbd994,r11
ram:0002dafa  mov r10,r12
ram:0002dafc  add r11,r12
ram:0002dafe  mov 0x10d55f7,r10
ram:0002db04  addi 0x50,r10,r11
ram:0002db08  mov r11,r7
ram:0002db0a  mov 0x4,r6
ram:0002db0c  ld.w 0x0[r12],r17
ram:0002db10  mov 0x2db18,lp
ram:0002db16  jmp [r17]
ram:0002db18  mov r10,r11
ram:0002db1a  cmp r0,r11
ram:0002db1c  be 0x0002db2c
ram:0002db1e  mov 0xbda80,r6
ram:0002db24  jarl 0x0002e752,lp
ram:0002db28  mov 0x1,r28
ram:0002db2a  br 0x0002db48
ram:0002db2c  LAB_ram_0002db2c: add 0x1,r29
ram:0002db2e  zxh r29
ram:0002db30  LAB_ram_0002db30: mov r29,r15
ram:0002db32  shl 0x2,r15
ram:0002db34  mov r15,r16
ram:0002db36  mov 0xbd994,r13
ram:0002db3c  mov r16,r14
ram:0002db3e  add r13,r14
ram:0002db40  ld.w 0x0[r14],r12
ram:0002db44  cmp r0,r12
ram:0002db46  bne 0x0002daf0
ram:0002db48  LAB_ram_0002db48: mov r29,r10
ram:0002db4a  shl 0x2,r10
ram:0002db4c  mov r10,r11
ram:0002db4e  mov 0xbd994,r16
ram:0002db54  mov r11,r17
ram:0002db56  add r16,r17
ram:0002db58  ld.w 0x0[r17],r15
ram:0002db5c  cmp r0,r15
ram:0002db5e  be 0x0002db64
ram:0002db60  jr 0x0002dcb2
ram:0002db64  LAB_ram_0002db64: mov 0x0,r29
ram:0002db66  LAB_ram_0002db66: mov 0x10d55f7,r13
ram:0002db6c  addi 0x50,r13,r14
ram:0002db70  mov r14,r6
ram:0002db72  mov r29,r12
ram:0002db74  sxh r12
ram:0002db76  mulhi 0xa0,r12,r11
ram:0002db7a  mov 0x10840b8,r17
ram:0002db80  mov r11,r10
ram:0002db82  add r17,r10
ram:0002db84  mov r10,r7
ram:0002db86  jarl 0x000b8f3a,lp
ram:0002db8a  mov r10,r11
ram:0002db8c  cmp r0,r11
ram:0002db8e  bne 0x0002dbdc
ram:0002db90  mov r29,r16
ram:0002db92  sxh r16
ram:0002db94  mulhi 0xa0,r16,r15
ram:0002db98  mov 0x10840b8,r13
ram:0002db9e  mov r15,r14
ram:0002dba0  add r13,r14
ram:0002dba2  movea 0x50,r14,r6
ram:0002dba6  mov 0x10d55f7,r11
ram:0002dbac  addi 0xa0,r11,r12
ram:0002dbb0  mov r12,r7
ram:0002dbb2  movea 0x4f,r0,r8
ram:0002dbb6  jarl 0x000b8ebe,lp
ram:0002dbba  mov r29,r10
ram:0002dbbc  sxh r10
ram:0002dbbe  mulhi 0xa0,r10,r17
ram:0002dbc2  mov 0x10840b8,r15
ram:0002dbc8  mov r17,r16
ram:0002dbca  add r15,r16
ram:0002dbcc  movea 0x50,r16,r13
ram:0002dbd0  addi 0x4f,r13,r14
ram:0002dbd4  st.b r0,0x0[r14]
ram:0002dbd8  mov 0x1,r28
ram:0002dbda  br 0x0002dbe6
ram:0002dbdc  LAB_ram_0002dbdc: add 0x1,r29
ram:0002dbde  zxh r29
ram:0002dbe0  mov r29,r12
ram:0002dbe2  cmp 0xa,r12
ram:0002dbe4  bc 0x0002db66
ram:0002dbe6  LAB_ram_0002dbe6: mov r29,r11
ram:0002dbe8  cmp 0xa,r11
ram:0002dbea  bne 0x0002dcb2
ram:0002dbec  mov 0x0,r29
ram:0002dbee  LAB_ram_0002dbee: mov r29,r10
ram:0002dbf0  sxh r10
ram:0002dbf2  mulhi 0xa0,r10,r17
ram:0002dbf6  mov 0x10840b8,r15
ram:0002dbfc  mov r17,r16
ram:0002dbfe  add r15,r16
ram:0002dc00  ld.b 0x0[r16],r14
ram:0002dc04  cmp r0,r14
ram:0002dc06  bne 0x0002dc96
ram:0002dc08  mov r29,r13
ram:0002dc0a  sxh r13
ram:0002dc0c  mulhi 0xa0,r13,r12
ram:0002dc10  mov 0x10840b8,r10
ram:0002dc16  mov r12,r11
ram:0002dc18  add r10,r11
ram:0002dc1a  mov r11,r6
ram:0002dc1c  mov 0x10d55f7,r16
ram:0002dc22  addi 0x50,r16,r17
ram:0002dc26  mov r17,r7
ram:0002dc28  movea 0x4f,r0,r8
ram:0002dc2c  jarl 0x000b8ebe,lp
ram:0002dc30  mov r29,r15
ram:0002dc32  sxh r15
ram:0002dc34  mulhi 0xa0,r15,r14
ram:0002dc38  mov 0x10840b8,r12
ram:0002dc3e  mov r14,r13
ram:0002dc40  add r12,r13
ram:0002dc42  addi 0x4f,r13,r11
ram:0002dc46  st.b r0,0x0[r11]
ram:0002dc4a  mov r29,r10
ram:0002dc4c  sxh r10
ram:0002dc4e  mulhi 0xa0,r10,r17
ram:0002dc52  mov 0x10840b8,r15
ram:0002dc58  mov r17,r16
ram:0002dc5a  add r15,r16
ram:0002dc5c  movea 0x50,r16,r6
ram:0002dc60  mov 0x10d55f7,r13
ram:0002dc66  addi 0xa0,r13,r14
ram:0002dc6a  mov r14,r7
ram:0002dc6c  movea 0x4f,r0,r8
ram:0002dc70  jarl 0x000b8ebe,lp
ram:0002dc74  mov r29,r12
ram:0002dc76  sxh r12
ram:0002dc78  mulhi 0xa0,r12,r11
ram:0002dc7c  mov 0x10840b8,r17
ram:0002dc82  mov r11,r10
ram:0002dc84  add r17,r10
ram:0002dc86  movea 0x50,r10,r15
ram:0002dc8a  addi 0x4f,r15,r16
ram:0002dc8e  st.b r0,0x0[r16]
ram:0002dc92  mov 0x1,r28
ram:0002dc94  br 0x0002dca0
ram:0002dc96  LAB_ram_0002dc96: add 0x1,r29
ram:0002dc98  zxh r29
ram:0002dc9a  mov r29,r14
ram:0002dc9c  cmp 0xa,r14
ram:0002dc9e  bc 0x0002dbee
ram:0002dca0  LAB_ram_0002dca0: mov r29,r13
ram:0002dca2  cmp 0xa,r13
ram:0002dca4  bne 0x0002dcb2
ram:0002dca6  mov 0xbdb74,r6
ram:0002dcac  jarl 0x0002e752,lp
ram:0002dcb0  mov 0x1,r28
ram:0002dcb2  LAB_ram_0002dcb2: mov r28,r12
ram:0002dcb4  mov r12,r11
ram:0002dcb6  zxb r11
ram:0002dcb8  mov r11,r10
ram:0002dcba  ld.w 0x8[sp],lp
ram:0002dcbe  ld.w 0x0[sp],r29
ram:0002dcc2  ld.w 0x4[sp],r28
ram:0002dcc6  add 0xc,sp
ram:0002dcc8  jmp [lp]
*/

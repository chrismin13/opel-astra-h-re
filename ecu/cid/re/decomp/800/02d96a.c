// shell_cmd_alias @ ram:0002d96a  (846 bytes)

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
      strcpy(param_2,&DAT_ram_000bcb98);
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
    iVar1 = strcmp(&DAT_ram_010d4d1f,"print");
    if ((iVar1 == 0) || (DAT_ram_010d4d1f == '\0')) {
      shell_print("Defined aliases:\r\n");
      uVar2 = 0;
      do {
        if ((&DAT_ram_010840b8)[(short)uVar2 * 0xa0] != '\0') {
          sprintf(&DAT_ram_010d5217,"%s:\t%s\r\n",&DAT_ram_010840b8 + (short)uVar2 * 0xa0,
                  (short)uVar2 * 0xa0 + 0x1084108);
          shell_print(&DAT_ram_010d5217);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
      bVar4 = true;
    }
    else if (DAT_ram_010d4d1f != '\0') {
      for (uVar3 = 0; (&PTR_shell_cmd_alias_ram_000bcac8)[uVar3] != (undefined *)0x0;
          uVar3 = uVar3 + 1 & 0xffff) {
        iVar1 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar3])(4,&DAT_ram_010d4d1f);
        if (iVar1 != 0) {
          shell_print("It\'s not allowed to use an existing command as alias!\r\n");
          bVar4 = true;
          break;
        }
      }
      if ((&PTR_shell_cmd_alias_ram_000bcac8)[uVar3] == (undefined *)0x0) {
        uVar2 = 0;
        do {
          iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_010840b8 + (short)uVar2 * 0xa0);
          if (iVar1 == 0) {
            strncpy((short)uVar2 * 0xa0 + 0x1084108,&DAT_ram_010d4d6f,0x4f);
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
              strncpy(&DAT_ram_010840b8 + (short)uVar2 * 0xa0,&DAT_ram_010d4d1f,0x4f);
              (&DAT_ram_01084107)[(short)uVar2 * 0xa0] = 0;
              strncpy((short)uVar2 * 0xa0 + 0x1084108,&DAT_ram_010d4d6f,0x4f);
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
ram:0002d96a  add -0xc,sp
ram:0002d96c  st.w lp,0x8[sp]
ram:0002d970  st.w r28,0x4[sp]
ram:0002d974  st.w r29,0x0[sp]
ram:0002d978  mov r7,r11
ram:0002d97a  mov 0x0,r28
ram:0002d97c  mov r6,r10
ram:0002d97e  cmp 0x3,r10
ram:0002d980  bnc 0x0002d98e
ram:0002d982  cmp r0,r10
ram:0002d984  be 0x0002d9da
ram:0002d986  cmp 0x2,r10
ram:0002d988  be 0x0002d9c8
ram:0002d98a  jr 0x0002dca0
ram:0002d98e  LAB_ram_0002d98e: cmp 0x4,r10
ram:0002d990  bc 0x0002d99c
ram:0002d992  be 0x0002d9ae
ram:0002d994  cmp 0x5,r10
ram:0002d996  be 0x0002da1c
ram:0002d998  jr 0x0002dca0
ram:0002d99c  LAB_ram_0002d99c: mov r11,r6
ram:0002d99e  mov 0xbcb80,r7
ram:0002d9a4  jarl 0x000b8076,lp
ram:0002d9a8  mov 0x1,r28
ram:0002d9aa  jr 0x0002dca0
ram:0002d9ae  LAB_ram_0002d9ae: mov r11,r6
ram:0002d9b0  mov 0xbcb88,r7
ram:0002d9b6  jarl 0x000b808a,lp
ram:0002d9ba  mov r10,r11
ram:0002d9bc  cmp r0,r11
ram:0002d9be  setfe r11
ram:0002d9c2  mov r11,r28
ram:0002d9c4  jr 0x0002dca0
ram:0002d9c8  LAB_ram_0002d9c8: mov r11,r6
ram:0002d9ca  mov 0xbcb98,r7
ram:0002d9d0  jarl 0x000b8076,lp
ram:0002d9d4  mov 0x1,r28
ram:0002d9d6  jr 0x0002dca0
ram:0002d9da  LAB_ram_0002d9da: mov 0xbcc18,r6
ram:0002d9e0  jarl 0x0002e740,lp
ram:0002d9e4  mov 0xbcbec,r6
ram:0002d9ea  jarl 0x0002e740,lp
ram:0002d9ee  mov 0xbccd0,r6
ram:0002d9f4  jarl 0x0002e740,lp
ram:0002d9f8  mov 0xbcc4c,r6
ram:0002d9fe  jarl 0x0002e740,lp
ram:0002da02  mov 0xbcb9c,r6
ram:0002da08  jarl 0x0002e740,lp
ram:0002da0c  mov 0xbcc70,r6
ram:0002da12  jarl 0x0002e740,lp
ram:0002da16  mov 0x1,r28
ram:0002da18  jr 0x0002dca0
ram:0002da1c  LAB_ram_0002da1c: mov 0x10d4ccf,r16
ram:0002da22  addi 0x50,r16,r17
ram:0002da26  mov r17,r6
ram:0002da28  mov 0xbcb90,r7
ram:0002da2e  jarl 0x000b808a,lp
ram:0002da32  mov r10,r11
ram:0002da34  cmp r0,r11
ram:0002da36  be 0x0002da4a
ram:0002da38  mov 0x10d4ccf,r14
ram:0002da3e  addi 0x50,r14,r15
ram:0002da42  ld.b 0x0[r15],r13
ram:0002da46  cmp r0,r13
ram:0002da48  bne 0x0002dac4
ram:0002da4a  LAB_ram_0002da4a: mov 0xbcc88,r6
ram:0002da50  jarl 0x0002e740,lp
ram:0002da54  mov 0x0,r29
ram:0002da56  LAB_ram_0002da56: mov r29,r12
ram:0002da58  sxh r12
ram:0002da5a  mulhi 0xa0,r12,r11
ram:0002da5e  mov 0x10840b8,r17
ram:0002da64  mov r11,r10
ram:0002da66  add r17,r10
ram:0002da68  ld.b 0x0[r10],r16
ram:0002da6c  cmp r0,r16
ram:0002da6e  be 0x0002dab4
ram:0002da70  mov r29,r15
ram:0002da72  sxh r15
ram:0002da74  mulhi 0xa0,r15,r14
ram:0002da78  mov 0x10840b8,r12
ram:0002da7e  mov r14,r13
ram:0002da80  add r12,r13
ram:0002da82  mov r13,r8
ram:0002da84  mov r29,r11
ram:0002da86  sxh r11
ram:0002da88  mulhi 0xa0,r11,r10
ram:0002da8c  mov 0x10840b8,r16
ram:0002da92  mov r10,r17
ram:0002da94  add r16,r17
ram:0002da96  movea 0x50,r17,r9
ram:0002da9a  mov 0x10d5217,r6
ram:0002daa0  mov 0xbcc9c,r7
ram:0002daa6  jarl 0x000b7532,lp
ram:0002daaa  mov 0x10d5217,r6
ram:0002dab0  jarl 0x0002e740,lp
ram:0002dab4  LAB_ram_0002dab4: add 0x1,r29
ram:0002dab6  zxh r29
ram:0002dab8  mov r29,r15
ram:0002daba  cmp 0xa,r15
ram:0002dabc  bc 0x0002da56
ram:0002dabe  mov 0x1,r28
ram:0002dac0  jr 0x0002dca0
ram:0002dac4  LAB_ram_0002dac4: mov 0x10d4ccf,r13
ram:0002daca  addi 0x50,r13,r14
ram:0002dace  ld.b 0x0[r14],r12
ram:0002dad2  cmp r0,r12
ram:0002dad4  bne 0x0002dada
ram:0002dad6  jr 0x0002dca0
ram:0002dada  LAB_ram_0002dada: mov 0x0,r29
ram:0002dadc  br 0x0002db1e
ram:0002dade  LAB_ram_0002dade: mov r29,r10
ram:0002dae0  shl 0x2,r10
ram:0002dae2  mov 0xbcac8,r11
ram:0002dae8  mov r10,r12
ram:0002daea  add r11,r12
ram:0002daec  mov 0x10d4ccf,r10
ram:0002daf2  addi 0x50,r10,r11
ram:0002daf6  mov r11,r7
ram:0002daf8  mov 0x4,r6
ram:0002dafa  ld.w 0x0[r12],r17
ram:0002dafe  mov 0x2db06,lp
ram:0002db04  jmp [r17]
ram:0002db06  mov r10,r11
ram:0002db08  cmp r0,r11
ram:0002db0a  be 0x0002db1a
ram:0002db0c  mov 0xbcbb4,r6
ram:0002db12  jarl 0x0002e740,lp
ram:0002db16  mov 0x1,r28
ram:0002db18  br 0x0002db36
ram:0002db1a  LAB_ram_0002db1a: add 0x1,r29
ram:0002db1c  zxh r29
ram:0002db1e  LAB_ram_0002db1e: mov r29,r15
ram:0002db20  shl 0x2,r15
ram:0002db22  mov r15,r16
ram:0002db24  mov 0xbcac8,r13
ram:0002db2a  mov r16,r14
ram:0002db2c  add r13,r14
ram:0002db2e  ld.w 0x0[r14],r12
ram:0002db32  cmp r0,r12
ram:0002db34  bne 0x0002dade
ram:0002db36  LAB_ram_0002db36: mov r29,r10
ram:0002db38  shl 0x2,r10
ram:0002db3a  mov r10,r11
ram:0002db3c  mov 0xbcac8,r16
ram:0002db42  mov r11,r17
ram:0002db44  add r16,r17
ram:0002db46  ld.w 0x0[r17],r15
ram:0002db4a  cmp r0,r15
ram:0002db4c  be 0x0002db52
ram:0002db4e  jr 0x0002dca0
ram:0002db52  LAB_ram_0002db52: mov 0x0,r29
ram:0002db54  LAB_ram_0002db54: mov 0x10d4ccf,r13
ram:0002db5a  addi 0x50,r13,r14
ram:0002db5e  mov r14,r6
ram:0002db60  mov r29,r12
ram:0002db62  sxh r12
ram:0002db64  mulhi 0xa0,r12,r11
ram:0002db68  mov 0x10840b8,r17
ram:0002db6e  mov r11,r10
ram:0002db70  add r17,r10
ram:0002db72  mov r10,r7
ram:0002db74  jarl 0x000b808a,lp
ram:0002db78  mov r10,r11
ram:0002db7a  cmp r0,r11
ram:0002db7c  bne 0x0002dbca
ram:0002db7e  mov r29,r16
ram:0002db80  sxh r16
ram:0002db82  mulhi 0xa0,r16,r15
ram:0002db86  mov 0x10840b8,r13
ram:0002db8c  mov r15,r14
ram:0002db8e  add r13,r14
ram:0002db90  movea 0x50,r14,r6
ram:0002db94  mov 0x10d4ccf,r11
ram:0002db9a  addi 0xa0,r11,r12
ram:0002db9e  mov r12,r7
ram:0002dba0  movea 0x4f,r0,r8
ram:0002dba4  jarl 0x000b800e,lp
ram:0002dba8  mov r29,r10
ram:0002dbaa  sxh r10
ram:0002dbac  mulhi 0xa0,r10,r17
ram:0002dbb0  mov 0x10840b8,r15
ram:0002dbb6  mov r17,r16
ram:0002dbb8  add r15,r16
ram:0002dbba  movea 0x50,r16,r13
ram:0002dbbe  addi 0x4f,r13,r14
ram:0002dbc2  st.b r0,0x0[r14]
ram:0002dbc6  mov 0x1,r28
ram:0002dbc8  br 0x0002dbd4
ram:0002dbca  LAB_ram_0002dbca: add 0x1,r29
ram:0002dbcc  zxh r29
ram:0002dbce  mov r29,r12
ram:0002dbd0  cmp 0xa,r12
ram:0002dbd2  bc 0x0002db54
ram:0002dbd4  LAB_ram_0002dbd4: mov r29,r11
ram:0002dbd6  cmp 0xa,r11
ram:0002dbd8  bne 0x0002dca0
ram:0002dbda  mov 0x0,r29
ram:0002dbdc  LAB_ram_0002dbdc: mov r29,r10
ram:0002dbde  sxh r10
ram:0002dbe0  mulhi 0xa0,r10,r17
ram:0002dbe4  mov 0x10840b8,r15
ram:0002dbea  mov r17,r16
ram:0002dbec  add r15,r16
ram:0002dbee  ld.b 0x0[r16],r14
ram:0002dbf2  cmp r0,r14
ram:0002dbf4  bne 0x0002dc84
ram:0002dbf6  mov r29,r13
ram:0002dbf8  sxh r13
ram:0002dbfa  mulhi 0xa0,r13,r12
ram:0002dbfe  mov 0x10840b8,r10
ram:0002dc04  mov r12,r11
ram:0002dc06  add r10,r11
ram:0002dc08  mov r11,r6
ram:0002dc0a  mov 0x10d4ccf,r16
ram:0002dc10  addi 0x50,r16,r17
ram:0002dc14  mov r17,r7
ram:0002dc16  movea 0x4f,r0,r8
ram:0002dc1a  jarl 0x000b800e,lp
ram:0002dc1e  mov r29,r15
ram:0002dc20  sxh r15
ram:0002dc22  mulhi 0xa0,r15,r14
ram:0002dc26  mov 0x10840b8,r12
ram:0002dc2c  mov r14,r13
ram:0002dc2e  add r12,r13
ram:0002dc30  addi 0x4f,r13,r11
ram:0002dc34  st.b r0,0x0[r11]
ram:0002dc38  mov r29,r10
ram:0002dc3a  sxh r10
ram:0002dc3c  mulhi 0xa0,r10,r17
ram:0002dc40  mov 0x10840b8,r15
ram:0002dc46  mov r17,r16
ram:0002dc48  add r15,r16
ram:0002dc4a  movea 0x50,r16,r6
ram:0002dc4e  mov 0x10d4ccf,r13
ram:0002dc54  addi 0xa0,r13,r14
ram:0002dc58  mov r14,r7
ram:0002dc5a  movea 0x4f,r0,r8
ram:0002dc5e  jarl 0x000b800e,lp
ram:0002dc62  mov r29,r12
ram:0002dc64  sxh r12
ram:0002dc66  mulhi 0xa0,r12,r11
ram:0002dc6a  mov 0x10840b8,r17
ram:0002dc70  mov r11,r10
ram:0002dc72  add r17,r10
ram:0002dc74  movea 0x50,r10,r15
ram:0002dc78  addi 0x4f,r15,r16
ram:0002dc7c  st.b r0,0x0[r16]
ram:0002dc80  mov 0x1,r28
ram:0002dc82  br 0x0002dc8e
ram:0002dc84  LAB_ram_0002dc84: add 0x1,r29
ram:0002dc86  zxh r29
ram:0002dc88  mov r29,r14
ram:0002dc8a  cmp 0xa,r14
ram:0002dc8c  bc 0x0002dbdc
ram:0002dc8e  LAB_ram_0002dc8e: mov r29,r13
ram:0002dc90  cmp 0xa,r13
ram:0002dc92  bne 0x0002dca0
ram:0002dc94  mov 0xbcca8,r6
ram:0002dc9a  jarl 0x0002e740,lp
ram:0002dc9e  mov 0x1,r28
ram:0002dca0  LAB_ram_0002dca0: mov r28,r12
ram:0002dca2  mov r12,r11
ram:0002dca4  zxb r11
ram:0002dca6  mov r11,r10
ram:0002dca8  ld.w 0x8[sp],lp
ram:0002dcac  ld.w 0x0[sp],r29
ram:0002dcb0  ld.w 0x4[sp],r28
ram:0002dcb4  add 0xc,sp
ram:0002dcb6  jmp [lp]
*/

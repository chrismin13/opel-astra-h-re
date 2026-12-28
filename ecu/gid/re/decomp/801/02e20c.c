// FUN_ram_0002e20c @ ram:0002e20c  (846 bytes)

bool FUN_ram_0002e20c(uint param_1,undefined4 param_2)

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
      FUN_ram_000be4b2(param_2,&DAT_ram_000c35ec);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"Alias");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"alias");
    bVar4 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"print");
    if ((iVar1 == 0) || (DAT_ram_01046437 == '\0')) {
      shell_print("Defined aliases:\r\n");
      uVar2 = 0;
      do {
        if ((&DAT_ram_010038e0)[(short)uVar2 * 0xa0] != '\0') {
          FUN_ram_000bd96e(&DAT_ram_0104692f,"%s:\t%s\r\n",&DAT_ram_010038e0 + (short)uVar2 * 0xa0,
                           (short)uVar2 * 0xa0 + 0x1003930);
          shell_print(&DAT_ram_0104692f);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
      bVar4 = true;
    }
    else if (DAT_ram_01046437 != '\0') {
      for (uVar3 = 0; (&shell_cmd_table)[uVar3] != (undefined *)0x0; uVar3 = uVar3 + 1 & 0xffff) {
        iVar1 = (*(code *)(&shell_cmd_table)[uVar3])(4,&DAT_ram_01046437);
        if (iVar1 != 0) {
          shell_print("It\'s not allowed to use an existing command as alias!\r\n");
          bVar4 = true;
          break;
        }
      }
      if ((&shell_cmd_table)[uVar3] == (undefined *)0x0) {
        uVar2 = 0;
        do {
          iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_010038e0 + (short)uVar2 * 0xa0);
          if (iVar1 == 0) {
            FUN_ram_000be44a((short)uVar2 * 0xa0 + 0x1003930,&DAT_ram_01046487,0x4f);
            (&DAT_ram_0100397f)[(short)uVar2 * 0xa0] = 0;
            bVar4 = true;
            break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 10);
        if (uVar2 == 10) {
          uVar2 = 0;
          do {
            if ((&DAT_ram_010038e0)[(short)uVar2 * 0xa0] == '\0') {
              FUN_ram_000be44a(&DAT_ram_010038e0 + (short)uVar2 * 0xa0,&DAT_ram_01046437,0x4f);
              (&DAT_ram_0100392f)[(short)uVar2 * 0xa0] = 0;
              FUN_ram_000be44a((short)uVar2 * 0xa0 + 0x1003930,&DAT_ram_01046487,0x4f);
              (&DAT_ram_0100397f)[(short)uVar2 * 0xa0] = 0;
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
ram:0002e20c  add -0xc,sp
ram:0002e20e  st.w lp,0x8[sp]
ram:0002e212  st.w r28,0x4[sp]
ram:0002e216  st.w r29,0x0[sp]
ram:0002e21a  mov r7,r11
ram:0002e21c  mov 0x0,r28
ram:0002e21e  mov r6,r10
ram:0002e220  cmp 0x3,r10
ram:0002e222  bnc 0x0002e230
ram:0002e224  cmp r0,r10
ram:0002e226  be 0x0002e27c
ram:0002e228  cmp 0x2,r10
ram:0002e22a  be 0x0002e26a
ram:0002e22c  jr 0x0002e542
ram:0002e230  LAB_ram_0002e230: cmp 0x4,r10
ram:0002e232  bc 0x0002e23e
ram:0002e234  be 0x0002e250
ram:0002e236  cmp 0x5,r10
ram:0002e238  be 0x0002e2be
ram:0002e23a  jr 0x0002e542
ram:0002e23e  LAB_ram_0002e23e: mov r11,r6
ram:0002e240  mov 0xc35d4,r7
ram:0002e246  jarl 0x000be4b2,lp
ram:0002e24a  mov 0x1,r28
ram:0002e24c  jr 0x0002e542
ram:0002e250  LAB_ram_0002e250: mov r11,r6
ram:0002e252  mov 0xc35dc,r7
ram:0002e258  jarl 0x000be4c6,lp
ram:0002e25c  mov r10,r11
ram:0002e25e  cmp r0,r11
ram:0002e260  setfe r11
ram:0002e264  mov r11,r28
ram:0002e266  jr 0x0002e542
ram:0002e26a  LAB_ram_0002e26a: mov r11,r6
ram:0002e26c  mov 0xc35ec,r7
ram:0002e272  jarl 0x000be4b2,lp
ram:0002e276  mov 0x1,r28
ram:0002e278  jr 0x0002e542
ram:0002e27c  LAB_ram_0002e27c: mov 0xc366c,r6
ram:0002e282  jarl 0x0002efe2,lp
ram:0002e286  mov 0xc3640,r6
ram:0002e28c  jarl 0x0002efe2,lp
ram:0002e290  mov 0xc3724,r6
ram:0002e296  jarl 0x0002efe2,lp
ram:0002e29a  mov 0xc36a0,r6
ram:0002e2a0  jarl 0x0002efe2,lp
ram:0002e2a4  mov 0xc35f0,r6
ram:0002e2aa  jarl 0x0002efe2,lp
ram:0002e2ae  mov 0xc36c4,r6
ram:0002e2b4  jarl 0x0002efe2,lp
ram:0002e2b8  mov 0x1,r28
ram:0002e2ba  jr 0x0002e542
ram:0002e2be  LAB_ram_0002e2be: mov 0x10463e7,r16
ram:0002e2c4  addi 0x50,r16,r17
ram:0002e2c8  mov r17,r6
ram:0002e2ca  mov 0xc35e4,r7
ram:0002e2d0  jarl 0x000be4c6,lp
ram:0002e2d4  mov r10,r11
ram:0002e2d6  cmp r0,r11
ram:0002e2d8  be 0x0002e2ec
ram:0002e2da  mov 0x10463e7,r14
ram:0002e2e0  addi 0x50,r14,r15
ram:0002e2e4  ld.b 0x0[r15],r13
ram:0002e2e8  cmp r0,r13
ram:0002e2ea  bne 0x0002e366
ram:0002e2ec  LAB_ram_0002e2ec: mov 0xc36dc,r6
ram:0002e2f2  jarl 0x0002efe2,lp
ram:0002e2f6  mov 0x0,r29
ram:0002e2f8  LAB_ram_0002e2f8: mov r29,r12
ram:0002e2fa  sxh r12
ram:0002e2fc  mulhi 0xa0,r12,r11
ram:0002e300  mov 0x10038e0,r17
ram:0002e306  mov r11,r10
ram:0002e308  add r17,r10
ram:0002e30a  ld.b 0x0[r10],r16
ram:0002e30e  cmp r0,r16
ram:0002e310  be 0x0002e356
ram:0002e312  mov r29,r15
ram:0002e314  sxh r15
ram:0002e316  mulhi 0xa0,r15,r14
ram:0002e31a  mov 0x10038e0,r12
ram:0002e320  mov r14,r13
ram:0002e322  add r12,r13
ram:0002e324  mov r13,r8
ram:0002e326  mov r29,r11
ram:0002e328  sxh r11
ram:0002e32a  mulhi 0xa0,r11,r10
ram:0002e32e  mov 0x10038e0,r16
ram:0002e334  mov r10,r17
ram:0002e336  add r16,r17
ram:0002e338  movea 0x50,r17,r9
ram:0002e33c  mov 0x104692f,r6
ram:0002e342  mov 0xc36f0,r7
ram:0002e348  jarl 0x000bd96e,lp
ram:0002e34c  mov 0x104692f,r6
ram:0002e352  jarl 0x0002efe2,lp
ram:0002e356  LAB_ram_0002e356: add 0x1,r29
ram:0002e358  zxh r29
ram:0002e35a  mov r29,r15
ram:0002e35c  cmp 0xa,r15
ram:0002e35e  bc 0x0002e2f8
ram:0002e360  mov 0x1,r28
ram:0002e362  jr 0x0002e542
ram:0002e366  LAB_ram_0002e366: mov 0x10463e7,r13
ram:0002e36c  addi 0x50,r13,r14
ram:0002e370  ld.b 0x0[r14],r12
ram:0002e374  cmp r0,r12
ram:0002e376  bne 0x0002e37c
ram:0002e378  jr 0x0002e542
ram:0002e37c  LAB_ram_0002e37c: mov 0x0,r29
ram:0002e37e  br 0x0002e3c0
ram:0002e380  LAB_ram_0002e380: mov r29,r10
ram:0002e382  shl 0x2,r10
ram:0002e384  mov 0xc351c,r11
ram:0002e38a  mov r10,r12
ram:0002e38c  add r11,r12
ram:0002e38e  mov 0x10463e7,r10
ram:0002e394  addi 0x50,r10,r11
ram:0002e398  mov r11,r7
ram:0002e39a  mov 0x4,r6
ram:0002e39c  ld.w 0x0[r12],r17
ram:0002e3a0  mov 0x2e3a8,lp
ram:0002e3a6  jmp [r17]
ram:0002e3a8  mov r10,r11
ram:0002e3aa  cmp r0,r11
ram:0002e3ac  be 0x0002e3bc
ram:0002e3ae  mov 0xc3608,r6
ram:0002e3b4  jarl 0x0002efe2,lp
ram:0002e3b8  mov 0x1,r28
ram:0002e3ba  br 0x0002e3d8
ram:0002e3bc  LAB_ram_0002e3bc: add 0x1,r29
ram:0002e3be  zxh r29
ram:0002e3c0  LAB_ram_0002e3c0: mov r29,r15
ram:0002e3c2  shl 0x2,r15
ram:0002e3c4  mov r15,r16
ram:0002e3c6  mov 0xc351c,r13
ram:0002e3cc  mov r16,r14
ram:0002e3ce  add r13,r14
ram:0002e3d0  ld.w 0x0[r14],r12
ram:0002e3d4  cmp r0,r12
ram:0002e3d6  bne 0x0002e380
ram:0002e3d8  LAB_ram_0002e3d8: mov r29,r10
ram:0002e3da  shl 0x2,r10
ram:0002e3dc  mov r10,r11
ram:0002e3de  mov 0xc351c,r16
ram:0002e3e4  mov r11,r17
ram:0002e3e6  add r16,r17
ram:0002e3e8  ld.w 0x0[r17],r15
ram:0002e3ec  cmp r0,r15
ram:0002e3ee  be 0x0002e3f4
ram:0002e3f0  jr 0x0002e542
ram:0002e3f4  LAB_ram_0002e3f4: mov 0x0,r29
ram:0002e3f6  LAB_ram_0002e3f6: mov 0x10463e7,r13
ram:0002e3fc  addi 0x50,r13,r14
ram:0002e400  mov r14,r6
ram:0002e402  mov r29,r12
ram:0002e404  sxh r12
ram:0002e406  mulhi 0xa0,r12,r11
ram:0002e40a  mov 0x10038e0,r17
ram:0002e410  mov r11,r10
ram:0002e412  add r17,r10
ram:0002e414  mov r10,r7
ram:0002e416  jarl 0x000be4c6,lp
ram:0002e41a  mov r10,r11
ram:0002e41c  cmp r0,r11
ram:0002e41e  bne 0x0002e46c
ram:0002e420  mov r29,r16
ram:0002e422  sxh r16
ram:0002e424  mulhi 0xa0,r16,r15
ram:0002e428  mov 0x10038e0,r13
ram:0002e42e  mov r15,r14
ram:0002e430  add r13,r14
ram:0002e432  movea 0x50,r14,r6
ram:0002e436  mov 0x10463e7,r11
ram:0002e43c  addi 0xa0,r11,r12
ram:0002e440  mov r12,r7
ram:0002e442  movea 0x4f,r0,r8
ram:0002e446  jarl 0x000be44a,lp
ram:0002e44a  mov r29,r10
ram:0002e44c  sxh r10
ram:0002e44e  mulhi 0xa0,r10,r17
ram:0002e452  mov 0x10038e0,r15
ram:0002e458  mov r17,r16
ram:0002e45a  add r15,r16
ram:0002e45c  movea 0x50,r16,r13
ram:0002e460  addi 0x4f,r13,r14
ram:0002e464  st.b r0,0x0[r14]
ram:0002e468  mov 0x1,r28
ram:0002e46a  br 0x0002e476
ram:0002e46c  LAB_ram_0002e46c: add 0x1,r29
ram:0002e46e  zxh r29
ram:0002e470  mov r29,r12
ram:0002e472  cmp 0xa,r12
ram:0002e474  bc 0x0002e3f6
ram:0002e476  LAB_ram_0002e476: mov r29,r11
ram:0002e478  cmp 0xa,r11
ram:0002e47a  bne 0x0002e542
ram:0002e47c  mov 0x0,r29
ram:0002e47e  LAB_ram_0002e47e: mov r29,r10
ram:0002e480  sxh r10
ram:0002e482  mulhi 0xa0,r10,r17
ram:0002e486  mov 0x10038e0,r15
ram:0002e48c  mov r17,r16
ram:0002e48e  add r15,r16
ram:0002e490  ld.b 0x0[r16],r14
ram:0002e494  cmp r0,r14
ram:0002e496  bne 0x0002e526
ram:0002e498  mov r29,r13
ram:0002e49a  sxh r13
ram:0002e49c  mulhi 0xa0,r13,r12
ram:0002e4a0  mov 0x10038e0,r10
ram:0002e4a6  mov r12,r11
ram:0002e4a8  add r10,r11
ram:0002e4aa  mov r11,r6
ram:0002e4ac  mov 0x10463e7,r16
ram:0002e4b2  addi 0x50,r16,r17
ram:0002e4b6  mov r17,r7
ram:0002e4b8  movea 0x4f,r0,r8
ram:0002e4bc  jarl 0x000be44a,lp
ram:0002e4c0  mov r29,r15
ram:0002e4c2  sxh r15
ram:0002e4c4  mulhi 0xa0,r15,r14
ram:0002e4c8  mov 0x10038e0,r12
ram:0002e4ce  mov r14,r13
ram:0002e4d0  add r12,r13
ram:0002e4d2  addi 0x4f,r13,r11
ram:0002e4d6  st.b r0,0x0[r11]
ram:0002e4da  mov r29,r10
ram:0002e4dc  sxh r10
ram:0002e4de  mulhi 0xa0,r10,r17
ram:0002e4e2  mov 0x10038e0,r15
ram:0002e4e8  mov r17,r16
ram:0002e4ea  add r15,r16
ram:0002e4ec  movea 0x50,r16,r6
ram:0002e4f0  mov 0x10463e7,r13
ram:0002e4f6  addi 0xa0,r13,r14
ram:0002e4fa  mov r14,r7
ram:0002e4fc  movea 0x4f,r0,r8
ram:0002e500  jarl 0x000be44a,lp
ram:0002e504  mov r29,r12
ram:0002e506  sxh r12
ram:0002e508  mulhi 0xa0,r12,r11
ram:0002e50c  mov 0x10038e0,r17
ram:0002e512  mov r11,r10
ram:0002e514  add r17,r10
ram:0002e516  movea 0x50,r10,r15
ram:0002e51a  addi 0x4f,r15,r16
ram:0002e51e  st.b r0,0x0[r16]
ram:0002e522  mov 0x1,r28
ram:0002e524  br 0x0002e530
ram:0002e526  LAB_ram_0002e526: add 0x1,r29
ram:0002e528  zxh r29
ram:0002e52a  mov r29,r14
ram:0002e52c  cmp 0xa,r14
ram:0002e52e  bc 0x0002e47e
ram:0002e530  LAB_ram_0002e530: mov r29,r13
ram:0002e532  cmp 0xa,r13
ram:0002e534  bne 0x0002e542
ram:0002e536  mov 0xc36fc,r6
ram:0002e53c  jarl 0x0002efe2,lp
ram:0002e540  mov 0x1,r28
ram:0002e542  LAB_ram_0002e542: mov r28,r12
ram:0002e544  mov r12,r11
ram:0002e546  zxb r11
ram:0002e548  mov r11,r10
ram:0002e54a  ld.w 0x8[sp],lp
ram:0002e54e  ld.w 0x0[sp],r29
ram:0002e552  ld.w 0x4[sp],r28
ram:0002e556  add 0xc,sp
ram:0002e558  jmp [lp]
*/

// FUN_ram_0002e4ae @ ram:0002e4ae  (846 bytes)

bool FUN_ram_0002e4ae(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c2794);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"Alias");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"alias");
    bVar4 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"print");
    if ((iVar1 == 0) || (DAT_ram_01045b0f == '\0')) {
      shell_print("Defined aliases:\r\n");
      uVar2 = 0;
      do {
        if ((&DAT_ram_010038dc)[(short)uVar2 * 0xa0] != '\0') {
          FUN_ram_000bcaae(&DAT_ram_01046007,"%s:\t%s\r\n",&DAT_ram_010038dc + (short)uVar2 * 0xa0,
                           (short)uVar2 * 0xa0 + 0x100392c);
          shell_print(&DAT_ram_01046007);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
      bVar4 = true;
    }
    else if (DAT_ram_01045b0f != '\0') {
      for (uVar3 = 0; (&shell_cmd_table)[uVar3] != (undefined *)0x0; uVar3 = uVar3 + 1 & 0xffff) {
        iVar1 = (*(code *)(&shell_cmd_table)[uVar3])(4,&DAT_ram_01045b0f);
        if (iVar1 != 0) {
          shell_print("It\'s not allowed to use an existing command as alias!\r\n");
          bVar4 = true;
          break;
        }
      }
      if ((&shell_cmd_table)[uVar3] == (undefined *)0x0) {
        uVar2 = 0;
        do {
          iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_010038dc + (short)uVar2 * 0xa0);
          if (iVar1 == 0) {
            FUN_ram_000bd58a((short)uVar2 * 0xa0 + 0x100392c,&DAT_ram_01045b5f,0x4f);
            (&DAT_ram_0100397b)[(short)uVar2 * 0xa0] = 0;
            bVar4 = true;
            break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 10);
        if (uVar2 == 10) {
          uVar2 = 0;
          do {
            if ((&DAT_ram_010038dc)[(short)uVar2 * 0xa0] == '\0') {
              FUN_ram_000bd58a(&DAT_ram_010038dc + (short)uVar2 * 0xa0,&DAT_ram_01045b0f,0x4f);
              (&DAT_ram_0100392b)[(short)uVar2 * 0xa0] = 0;
              FUN_ram_000bd58a((short)uVar2 * 0xa0 + 0x100392c,&DAT_ram_01045b5f,0x4f);
              (&DAT_ram_0100397b)[(short)uVar2 * 0xa0] = 0;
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
ram:0002e4ae  add -0xc,sp
ram:0002e4b0  st.w lp,0x8[sp]
ram:0002e4b4  st.w r28,0x4[sp]
ram:0002e4b8  st.w r29,0x0[sp]
ram:0002e4bc  mov r7,r11
ram:0002e4be  mov 0x0,r28
ram:0002e4c0  mov r6,r10
ram:0002e4c2  cmp 0x3,r10
ram:0002e4c4  bnc 0x0002e4d2
ram:0002e4c6  cmp r0,r10
ram:0002e4c8  be 0x0002e51e
ram:0002e4ca  cmp 0x2,r10
ram:0002e4cc  be 0x0002e50c
ram:0002e4ce  jr 0x0002e7e4
ram:0002e4d2  LAB_ram_0002e4d2: cmp 0x4,r10
ram:0002e4d4  bc 0x0002e4e0
ram:0002e4d6  be 0x0002e4f2
ram:0002e4d8  cmp 0x5,r10
ram:0002e4da  be 0x0002e560
ram:0002e4dc  jr 0x0002e7e4
ram:0002e4e0  LAB_ram_0002e4e0: mov r11,r6
ram:0002e4e2  mov 0xc277c,r7
ram:0002e4e8  jarl 0x000bd5f2,lp
ram:0002e4ec  mov 0x1,r28
ram:0002e4ee  jr 0x0002e7e4
ram:0002e4f2  LAB_ram_0002e4f2: mov r11,r6
ram:0002e4f4  mov 0xc2784,r7
ram:0002e4fa  jarl 0x000bd606,lp
ram:0002e4fe  mov r10,r11
ram:0002e500  cmp r0,r11
ram:0002e502  setfe r11
ram:0002e506  mov r11,r28
ram:0002e508  jr 0x0002e7e4
ram:0002e50c  LAB_ram_0002e50c: mov r11,r6
ram:0002e50e  mov 0xc2794,r7
ram:0002e514  jarl 0x000bd5f2,lp
ram:0002e518  mov 0x1,r28
ram:0002e51a  jr 0x0002e7e4
ram:0002e51e  LAB_ram_0002e51e: mov 0xc2814,r6
ram:0002e524  jarl 0x0002f284,lp
ram:0002e528  mov 0xc27e8,r6
ram:0002e52e  jarl 0x0002f284,lp
ram:0002e532  mov 0xc28cc,r6
ram:0002e538  jarl 0x0002f284,lp
ram:0002e53c  mov 0xc2848,r6
ram:0002e542  jarl 0x0002f284,lp
ram:0002e546  mov 0xc2798,r6
ram:0002e54c  jarl 0x0002f284,lp
ram:0002e550  mov 0xc286c,r6
ram:0002e556  jarl 0x0002f284,lp
ram:0002e55a  mov 0x1,r28
ram:0002e55c  jr 0x0002e7e4
ram:0002e560  LAB_ram_0002e560: mov 0x1045abf,r16
ram:0002e566  addi 0x50,r16,r17
ram:0002e56a  mov r17,r6
ram:0002e56c  mov 0xc278c,r7
ram:0002e572  jarl 0x000bd606,lp
ram:0002e576  mov r10,r11
ram:0002e578  cmp r0,r11
ram:0002e57a  be 0x0002e58e
ram:0002e57c  mov 0x1045abf,r14
ram:0002e582  addi 0x50,r14,r15
ram:0002e586  ld.b 0x0[r15],r13
ram:0002e58a  cmp r0,r13
ram:0002e58c  bne 0x0002e608
ram:0002e58e  LAB_ram_0002e58e: mov 0xc2884,r6
ram:0002e594  jarl 0x0002f284,lp
ram:0002e598  mov 0x0,r29
ram:0002e59a  LAB_ram_0002e59a: mov r29,r12
ram:0002e59c  sxh r12
ram:0002e59e  mulhi 0xa0,r12,r11
ram:0002e5a2  mov 0x10038dc,r17
ram:0002e5a8  mov r11,r10
ram:0002e5aa  add r17,r10
ram:0002e5ac  ld.b 0x0[r10],r16
ram:0002e5b0  cmp r0,r16
ram:0002e5b2  be 0x0002e5f8
ram:0002e5b4  mov r29,r15
ram:0002e5b6  sxh r15
ram:0002e5b8  mulhi 0xa0,r15,r14
ram:0002e5bc  mov 0x10038dc,r12
ram:0002e5c2  mov r14,r13
ram:0002e5c4  add r12,r13
ram:0002e5c6  mov r13,r8
ram:0002e5c8  mov r29,r11
ram:0002e5ca  sxh r11
ram:0002e5cc  mulhi 0xa0,r11,r10
ram:0002e5d0  mov 0x10038dc,r16
ram:0002e5d6  mov r10,r17
ram:0002e5d8  add r16,r17
ram:0002e5da  movea 0x50,r17,r9
ram:0002e5de  mov 0x1046007,r6
ram:0002e5e4  mov 0xc2898,r7
ram:0002e5ea  jarl 0x000bcaae,lp
ram:0002e5ee  mov 0x1046007,r6
ram:0002e5f4  jarl 0x0002f284,lp
ram:0002e5f8  LAB_ram_0002e5f8: add 0x1,r29
ram:0002e5fa  zxh r29
ram:0002e5fc  mov r29,r15
ram:0002e5fe  cmp 0xa,r15
ram:0002e600  bc 0x0002e59a
ram:0002e602  mov 0x1,r28
ram:0002e604  jr 0x0002e7e4
ram:0002e608  LAB_ram_0002e608: mov 0x1045abf,r13
ram:0002e60e  addi 0x50,r13,r14
ram:0002e612  ld.b 0x0[r14],r12
ram:0002e616  cmp r0,r12
ram:0002e618  bne 0x0002e61e
ram:0002e61a  jr 0x0002e7e4
ram:0002e61e  LAB_ram_0002e61e: mov 0x0,r29
ram:0002e620  br 0x0002e662
ram:0002e622  LAB_ram_0002e622: mov r29,r10
ram:0002e624  shl 0x2,r10
ram:0002e626  mov 0xc26c4,r11
ram:0002e62c  mov r10,r12
ram:0002e62e  add r11,r12
ram:0002e630  mov 0x1045abf,r10
ram:0002e636  addi 0x50,r10,r11
ram:0002e63a  mov r11,r7
ram:0002e63c  mov 0x4,r6
ram:0002e63e  ld.w 0x0[r12],r17
ram:0002e642  mov 0x2e64a,lp
ram:0002e648  jmp [r17]
ram:0002e64a  mov r10,r11
ram:0002e64c  cmp r0,r11
ram:0002e64e  be 0x0002e65e
ram:0002e650  mov 0xc27b0,r6
ram:0002e656  jarl 0x0002f284,lp
ram:0002e65a  mov 0x1,r28
ram:0002e65c  br 0x0002e67a
ram:0002e65e  LAB_ram_0002e65e: add 0x1,r29
ram:0002e660  zxh r29
ram:0002e662  LAB_ram_0002e662: mov r29,r15
ram:0002e664  shl 0x2,r15
ram:0002e666  mov r15,r16
ram:0002e668  mov 0xc26c4,r13
ram:0002e66e  mov r16,r14
ram:0002e670  add r13,r14
ram:0002e672  ld.w 0x0[r14],r12
ram:0002e676  cmp r0,r12
ram:0002e678  bne 0x0002e622
ram:0002e67a  LAB_ram_0002e67a: mov r29,r10
ram:0002e67c  shl 0x2,r10
ram:0002e67e  mov r10,r11
ram:0002e680  mov 0xc26c4,r16
ram:0002e686  mov r11,r17
ram:0002e688  add r16,r17
ram:0002e68a  ld.w 0x0[r17],r15
ram:0002e68e  cmp r0,r15
ram:0002e690  be 0x0002e696
ram:0002e692  jr 0x0002e7e4
ram:0002e696  LAB_ram_0002e696: mov 0x0,r29
ram:0002e698  LAB_ram_0002e698: mov 0x1045abf,r13
ram:0002e69e  addi 0x50,r13,r14
ram:0002e6a2  mov r14,r6
ram:0002e6a4  mov r29,r12
ram:0002e6a6  sxh r12
ram:0002e6a8  mulhi 0xa0,r12,r11
ram:0002e6ac  mov 0x10038dc,r17
ram:0002e6b2  mov r11,r10
ram:0002e6b4  add r17,r10
ram:0002e6b6  mov r10,r7
ram:0002e6b8  jarl 0x000bd606,lp
ram:0002e6bc  mov r10,r11
ram:0002e6be  cmp r0,r11
ram:0002e6c0  bne 0x0002e70e
ram:0002e6c2  mov r29,r16
ram:0002e6c4  sxh r16
ram:0002e6c6  mulhi 0xa0,r16,r15
ram:0002e6ca  mov 0x10038dc,r13
ram:0002e6d0  mov r15,r14
ram:0002e6d2  add r13,r14
ram:0002e6d4  movea 0x50,r14,r6
ram:0002e6d8  mov 0x1045abf,r11
ram:0002e6de  addi 0xa0,r11,r12
ram:0002e6e2  mov r12,r7
ram:0002e6e4  movea 0x4f,r0,r8
ram:0002e6e8  jarl 0x000bd58a,lp
ram:0002e6ec  mov r29,r10
ram:0002e6ee  sxh r10
ram:0002e6f0  mulhi 0xa0,r10,r17
ram:0002e6f4  mov 0x10038dc,r15
ram:0002e6fa  mov r17,r16
ram:0002e6fc  add r15,r16
ram:0002e6fe  movea 0x50,r16,r13
ram:0002e702  addi 0x4f,r13,r14
ram:0002e706  st.b r0,0x0[r14]
ram:0002e70a  mov 0x1,r28
ram:0002e70c  br 0x0002e718
ram:0002e70e  LAB_ram_0002e70e: add 0x1,r29
ram:0002e710  zxh r29
ram:0002e712  mov r29,r12
ram:0002e714  cmp 0xa,r12
ram:0002e716  bc 0x0002e698
ram:0002e718  LAB_ram_0002e718: mov r29,r11
ram:0002e71a  cmp 0xa,r11
ram:0002e71c  bne 0x0002e7e4
ram:0002e71e  mov 0x0,r29
ram:0002e720  LAB_ram_0002e720: mov r29,r10
ram:0002e722  sxh r10
ram:0002e724  mulhi 0xa0,r10,r17
ram:0002e728  mov 0x10038dc,r15
ram:0002e72e  mov r17,r16
ram:0002e730  add r15,r16
ram:0002e732  ld.b 0x0[r16],r14
ram:0002e736  cmp r0,r14
ram:0002e738  bne 0x0002e7c8
ram:0002e73a  mov r29,r13
ram:0002e73c  sxh r13
ram:0002e73e  mulhi 0xa0,r13,r12
ram:0002e742  mov 0x10038dc,r10
ram:0002e748  mov r12,r11
ram:0002e74a  add r10,r11
ram:0002e74c  mov r11,r6
ram:0002e74e  mov 0x1045abf,r16
ram:0002e754  addi 0x50,r16,r17
ram:0002e758  mov r17,r7
ram:0002e75a  movea 0x4f,r0,r8
ram:0002e75e  jarl 0x000bd58a,lp
ram:0002e762  mov r29,r15
ram:0002e764  sxh r15
ram:0002e766  mulhi 0xa0,r15,r14
ram:0002e76a  mov 0x10038dc,r12
ram:0002e770  mov r14,r13
ram:0002e772  add r12,r13
ram:0002e774  addi 0x4f,r13,r11
ram:0002e778  st.b r0,0x0[r11]
ram:0002e77c  mov r29,r10
ram:0002e77e  sxh r10
ram:0002e780  mulhi 0xa0,r10,r17
ram:0002e784  mov 0x10038dc,r15
ram:0002e78a  mov r17,r16
ram:0002e78c  add r15,r16
ram:0002e78e  movea 0x50,r16,r6
ram:0002e792  mov 0x1045abf,r13
ram:0002e798  addi 0xa0,r13,r14
ram:0002e79c  mov r14,r7
ram:0002e79e  movea 0x4f,r0,r8
ram:0002e7a2  jarl 0x000bd58a,lp
ram:0002e7a6  mov r29,r12
ram:0002e7a8  sxh r12
ram:0002e7aa  mulhi 0xa0,r12,r11
ram:0002e7ae  mov 0x10038dc,r17
ram:0002e7b4  mov r11,r10
ram:0002e7b6  add r17,r10
ram:0002e7b8  movea 0x50,r10,r15
ram:0002e7bc  addi 0x4f,r15,r16
ram:0002e7c0  st.b r0,0x0[r16]
ram:0002e7c4  mov 0x1,r28
ram:0002e7c6  br 0x0002e7d2
ram:0002e7c8  LAB_ram_0002e7c8: add 0x1,r29
ram:0002e7ca  zxh r29
ram:0002e7cc  mov r29,r14
ram:0002e7ce  cmp 0xa,r14
ram:0002e7d0  bc 0x0002e720
ram:0002e7d2  LAB_ram_0002e7d2: mov r29,r13
ram:0002e7d4  cmp 0xa,r13
ram:0002e7d6  bne 0x0002e7e4
ram:0002e7d8  mov 0xc28a4,r6
ram:0002e7de  jarl 0x0002f284,lp
ram:0002e7e2  mov 0x1,r28
ram:0002e7e4  LAB_ram_0002e7e4: mov r28,r12
ram:0002e7e6  mov r12,r11
ram:0002e7e8  zxb r11
ram:0002e7ea  mov r11,r10
ram:0002e7ec  ld.w 0x8[sp],lp
ram:0002e7f0  ld.w 0x0[sp],r29
ram:0002e7f4  ld.w 0x4[sp],r28
ram:0002e7f8  add 0xc,sp
ram:0002e7fa  jmp [lp]
*/

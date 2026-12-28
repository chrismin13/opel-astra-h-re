// FUN_ram_0006c4f0 @ ram:0006c4f0  (618 bytes)

void FUN_ram_0006c4f0(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_3c [52];
  
  FUN_ram_0003068a(5,"sml info off");
  FUN_ram_0003068a(5,"sml all off");
  iVar1 = FUN_ram_0006bcc4();
  if (iVar1 == 0) {
    FUN_ram_000bd96e(auStack_3c,"Delphi Area Programmed NOK %#.02x[%#.02x]\r",DAT_ram_03ffa193,0xa5)
    ;
  }
  else {
    FUN_ram_000bd96e(auStack_3c,"Delphi Area Programmed OK %#.02x[%#.02x]\r",DAT_ram_03ffa193,0xa5);
  }
  shell_print(auStack_3c);
  iVar1 = FUN_ram_0006bce4();
  if (iVar1 == 0) {
    iVar1 = FUN_ram_0006bd30(0x84);
    FUN_ram_000bd96e(auStack_3c,"Opel Area Programmed NOK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x5a);
  }
  else {
    iVar1 = FUN_ram_0006bd30(0x84);
    FUN_ram_000bd96e(auStack_3c,"Opel Area Programmed OK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x5a);
  }
  shell_print(auStack_3c);
  iVar1 = FUN_ram_0006bd30(0x3a1);
  if ((&DAT_ram_03ffa174)[iVar1] == '}') {
    iVar1 = FUN_ram_0006bd30(0x3a1);
    FUN_ram_000bd96e(auStack_3c,"Eeprom mem map version OK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x7d);
  }
  else {
    iVar1 = FUN_ram_0006bd30(0x3a1);
    FUN_ram_000bd96e(auStack_3c,"Eeprom mem map version NOK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x7d);
  }
  shell_print(auStack_3c);
  iVar1 = FUN_ram_0006bb5e();
  if (iVar1 == DAT_ram_03ffa150) {
    FUN_ram_000bd96e(auStack_3c,"IRAM checksum OK %#.02x[%#.02x]\r\n",iVar1,DAT_ram_03ffa150);
  }
  else {
    FUN_ram_000bd96e(auStack_3c,"IRAM checksum NOK %#.02x[%#.02x]\r\n",iVar1,DAT_ram_03ffa150);
  }
  shell_print(auStack_3c);
  FUN_ram_000bd96e(auStack_3c,"\nPage dirty chksum_nok defect flushed\r");
  shell_print(auStack_3c);
  uVar2 = 0;
  do {
    FUN_ram_000bd96e(auStack_3c,"%.02d       %d          %d      %d      %d\r",uVar2,
                     (&DAT_ram_03ffa154)[uVar2] & 1,
                     ((int)(char)(&DAT_ram_03ffa154)[uVar2] & 3U) >> 1,
                     ((int)(char)(&DAT_ram_03ffa154)[uVar2] & 7U) >> 2,
                     ((int)(char)(&DAT_ram_03ffa154)[uVar2] & 0xfU) >> 3);
    shell_print(auStack_3c);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  FUN_ram_000bd96e(auStack_3c,&DAT_ram_000d38a4);
  shell_print(auStack_3c);
  FUN_ram_0003068a(5,"sml info on");
  FUN_ram_0003068a(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006c4f0  addi -0x48,sp,sp
ram:0006c4f4  st.w lp,0x44[sp]
ram:0006c4f8  st.w r29,0x40[sp]
ram:0006c4fc  mov 0x5,r6
ram:0006c4fe  mov 0xd3990,r7
ram:0006c504  jarl 0x0003068a,lp
ram:0006c508  mov 0x5,r6
ram:0006c50a  mov 0xd38d0,r7
ram:0006c510  jarl 0x0003068a,lp
ram:0006c514  jarl 0x0006bcc4,lp
ram:0006c518  cmp r0,r10
ram:0006c51a  be 0x0006c540
ram:0006c51c  mov 0x3ffa174,r16
ram:0006c522  addi 0x1f,r16,r17
ram:0006c526  ld.bu 0x0[r17],r15
ram:0006c52a  mov r15,r8
ram:0006c52c  movea 0xc,sp,r6
ram:0006c530  mov 0xd3914,r7
ram:0006c536  movea 0xa5,r0,r9
ram:0006c53a  jarl 0x000bd96e,lp
ram:0006c53e  br 0x0006c562
ram:0006c540  LAB_ram_0006c540: mov 0x3ffa174,r13
ram:0006c546  addi 0x1f,r13,r14
ram:0006c54a  ld.bu 0x0[r14],r12
ram:0006c54e  mov r12,r8
ram:0006c550  movea 0xc,sp,r6
ram:0006c554  mov 0xd39a0,r7
ram:0006c55a  movea 0xa5,r0,r9
ram:0006c55e  jarl 0x000bd96e,lp
ram:0006c562  LAB_ram_0006c562: movea 0xc,sp,r6
ram:0006c566  jarl 0x0002efe2,lp
ram:0006c56a  jarl 0x0006bce4,lp
ram:0006c56e  cmp r0,r10
ram:0006c570  be 0x0006c59c
ram:0006c572  movea 0x84,r0,r6
ram:0006c576  jarl 0x0006bd30,lp
ram:0006c57a  mov 0x3ffa174,r11
ram:0006c580  add r11,r10
ram:0006c582  ld.bu 0x0[r10],r10
ram:0006c586  mov r10,r8
ram:0006c588  movea 0xc,sp,r6
ram:0006c58c  mov 0xd38a8,r7
ram:0006c592  movea 0x5a,r0,r9
ram:0006c596  jarl 0x000bd96e,lp
ram:0006c59a  br 0x0006c5c4
ram:0006c59c  LAB_ram_0006c59c: movea 0x84,r0,r6
ram:0006c5a0  jarl 0x0006bd30,lp
ram:0006c5a4  mov 0x3ffa174,r11
ram:0006c5aa  add r11,r10
ram:0006c5ac  ld.bu 0x0[r10],r10
ram:0006c5b0  mov r10,r8
ram:0006c5b2  movea 0xc,sp,r6
ram:0006c5b6  mov 0xd39cc,r7
ram:0006c5bc  movea 0x5a,r0,r9
ram:0006c5c0  jarl 0x000bd96e,lp
ram:0006c5c4  LAB_ram_0006c5c4: movea 0xc,sp,r6
ram:0006c5c8  jarl 0x0002efe2,lp
ram:0006c5cc  movea 0x3a1,r0,r6
ram:0006c5d0  jarl 0x0006bd30,lp
ram:0006c5d4  mov 0x3ffa174,r11
ram:0006c5da  add r11,r10
ram:0006c5dc  ld.bu 0x0[r10],r10
ram:0006c5e0  addi -0x7d,r10,r0
ram:0006c5e4  bne 0x0006c610
ram:0006c5e6  movea 0x3a1,r0,r6
ram:0006c5ea  jarl 0x0006bd30,lp
ram:0006c5ee  mov 0x3ffa174,r11
ram:0006c5f4  add r11,r10
ram:0006c5f6  ld.bu 0x0[r10],r10
ram:0006c5fa  mov r10,r8
ram:0006c5fc  movea 0xc,sp,r6
ram:0006c600  mov 0xd3940,r7
ram:0006c606  movea 0x7d,r0,r9
ram:0006c60a  jarl 0x000bd96e,lp
ram:0006c60e  br 0x0006c638
ram:0006c610  LAB_ram_0006c610: movea 0x3a1,r0,r6
ram:0006c614  jarl 0x0006bd30,lp
ram:0006c618  mov 0x3ffa174,r11
ram:0006c61e  add r11,r10
ram:0006c620  ld.bu 0x0[r10],r10
ram:0006c624  mov r10,r8
ram:0006c626  movea 0xc,sp,r6
ram:0006c62a  mov 0xd39f8,r7
ram:0006c630  movea 0x7d,r0,r9
ram:0006c634  jarl 0x000bd96e,lp
ram:0006c638  LAB_ram_0006c638: movea 0xc,sp,r6
ram:0006c63c  jarl 0x0002efe2,lp
ram:0006c640  jarl 0x0006bb5e,lp
ram:0006c644  movhi 0x400,r0,r11
ram:0006c648  ld.w -0x5eb0[r11],r11
ram:0006c64c  cmp r11,r10
ram:0006c64e  bne 0x0006c66a
ram:0006c650  mov r10,r8
ram:0006c652  movhi 0x400,r0,r9
ram:0006c656  ld.w -0x5eb0[r9],r9
ram:0006c65a  movea 0xc,sp,r6
ram:0006c65e  mov 0xd396c,r7
ram:0006c664  jarl 0x000bd96e,lp
ram:0006c668  br 0x0006c682
ram:0006c66a  LAB_ram_0006c66a: mov r10,r8
ram:0006c66c  movhi 0x400,r0,r9
ram:0006c670  ld.w -0x5eb0[r9],r9
ram:0006c674  movea 0xc,sp,r6
ram:0006c678  mov 0xd3a24,r7
ram:0006c67e  jarl 0x000bd96e,lp
ram:0006c682  LAB_ram_0006c682: movea 0xc,sp,r6
ram:0006c686  jarl 0x0002efe2,lp
ram:0006c68a  movea 0xc,sp,r6
ram:0006c68e  mov 0xd3a48,r7
ram:0006c694  jarl 0x000bd96e,lp
ram:0006c698  movea 0xc,sp,r6
ram:0006c69c  jarl 0x0002efe2,lp
ram:0006c6a0  mov 0x0,r29
ram:0006c6a2  LAB_ram_0006c6a2: mov r29,r10
ram:0006c6a4  mov r10,r8
ram:0006c6a6  mov 0x3ffa154,r16
ram:0006c6ac  mov r29,r17
ram:0006c6ae  add r16,r17
ram:0006c6b0  ld.b 0x0[r17],r15
ram:0006c6b4  andi 0x1,r15,r15
ram:0006c6b8  mov r15,r9
ram:0006c6ba  mov 0x3ffa154,r13
ram:0006c6c0  mov r29,r14
ram:0006c6c2  add r13,r14
ram:0006c6c4  ld.b 0x0[r14],r12
ram:0006c6c8  shl 0x1e,r12
ram:0006c6ca  shr 0x1f,r12
ram:0006c6cc  st.w r12,0x0[sp]
ram:0006c6d0  mov 0x3ffa154,r10
ram:0006c6d6  mov r29,r11
ram:0006c6d8  add r10,r11
ram:0006c6da  ld.b 0x0[r11],r17
ram:0006c6de  shl 0x1d,r17
ram:0006c6e0  shr 0x1f,r17
ram:0006c6e2  st.w r17,0x4[sp]
ram:0006c6e6  mov 0x3ffa154,r14
ram:0006c6ec  mov r29,r16
ram:0006c6ee  add r14,r16
ram:0006c6f0  ld.b 0x0[r16],r13
ram:0006c6f4  shl 0x1c,r13
ram:0006c6f6  shr 0x1f,r13
ram:0006c6f8  st.w r13,0x8[sp]
ram:0006c6fc  movea 0xc,sp,r6
ram:0006c700  mov 0xd38dc,r7
ram:0006c706  jarl 0x000bd96e,lp
ram:0006c70a  movea 0xc,sp,r6
ram:0006c70e  jarl 0x0002efe2,lp
ram:0006c712  add 0x1,r29
ram:0006c714  zxb r29
ram:0006c716  mov r29,r12
ram:0006c718  addi -0x20,r12,r0
ram:0006c71c  bnc 0x0006c6a2
ram:0006c71e  movea 0xc,sp,r6
ram:0006c722  mov 0xd38a4,r7
ram:0006c728  jarl 0x000bd96e,lp
ram:0006c72c  movea 0xc,sp,r6
ram:0006c730  jarl 0x0002efe2,lp
ram:0006c734  mov 0x5,r6
ram:0006c736  mov 0xd3908,r7
ram:0006c73c  jarl 0x0003068a,lp
ram:0006c740  mov 0x5,r6
ram:0006c742  mov 0xd3a70,r7
ram:0006c748  jarl 0x0003068a,lp
ram:0006c74c  ld.w 0x44[sp],lp
ram:0006c750  ld.w 0x40[sp],r29
ram:0006c754  addi 0x48,sp,sp
ram:0006c758  jmp [lp]
*/

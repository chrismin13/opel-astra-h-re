// FUN_ram_0006c44a @ ram:0006c44a  (596 bytes)

void FUN_ram_0006c44a(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_3c [52];
  
  FUN_ram_0003092c(5,"sml info off");
  FUN_ram_0003092c(5,"sml all off");
  iVar1 = FUN_ram_0006bc1e();
  if (iVar1 == 0) {
    FUN_ram_000bcaae(auStack_3c,"Delphi Area Programmed NOK %#.02x[%#.02x]\r",DAT_ram_03ffa193,0xa5)
    ;
  }
  else {
    FUN_ram_000bcaae(auStack_3c,"Delphi Area Programmed OK %#.02x[%#.02x]\r",DAT_ram_03ffa193,0xa5);
  }
  shell_print(auStack_3c);
  iVar1 = FUN_ram_0006bc3e();
  if (iVar1 == 0) {
    iVar1 = FUN_ram_0006bc8a(0x84);
    FUN_ram_000bcaae(auStack_3c,"Opel Area Programmed NOK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x5a);
  }
  else {
    iVar1 = FUN_ram_0006bc8a(0x84);
    FUN_ram_000bcaae(auStack_3c,"Opel Area Programmed OK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x5a);
  }
  shell_print(auStack_3c);
  iVar1 = FUN_ram_0006bc8a(0x3a1);
  if ((&DAT_ram_03ffa174)[iVar1] == '}') {
    iVar1 = FUN_ram_0006bc8a(0x3a1);
    FUN_ram_000bcaae(auStack_3c,"Eeprom mem map version OK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x7d);
  }
  else {
    iVar1 = FUN_ram_0006bc8a(0x3a1);
    FUN_ram_000bcaae(auStack_3c,"Eeprom mem map version NOK %#.02x[%#.02x]\r",
                     (&DAT_ram_03ffa174)[iVar1],0x7d);
  }
  shell_print(auStack_3c);
  iVar1 = FUN_ram_0006bab8();
  if (iVar1 == DAT_ram_03ffa150) {
    FUN_ram_000bcaae(auStack_3c,"IRAM checksum OK %#.02x[%#.02x]\r\n",iVar1,DAT_ram_03ffa150);
  }
  else {
    FUN_ram_000bcaae(auStack_3c,"IRAM checksum NOK %#.02x[%#.02x]\r\n",iVar1,DAT_ram_03ffa150);
  }
  shell_print(auStack_3c);
  FUN_ram_000bcaae(auStack_3c,"\nPage dirty chksum_nok defect\r");
  shell_print(auStack_3c);
  uVar2 = 0;
  do {
    FUN_ram_000bcaae(auStack_3c,"%.02d       %d          %d      %d\r",uVar2,
                     (&DAT_ram_03ffa154)[uVar2] & 1,
                     ((int)(char)(&DAT_ram_03ffa154)[uVar2] & 3U) >> 1,
                     ((int)(char)(&DAT_ram_03ffa154)[uVar2] & 7U) >> 2);
    shell_print(auStack_3c);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  FUN_ram_000bcaae(auStack_3c,&DAT_ram_000d27ac);
  shell_print(auStack_3c);
  FUN_ram_0003092c(5,"sml info on");
  FUN_ram_0003092c(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006c44a  addi -0x44,sp,sp
ram:0006c44e  st.w lp,0x40[sp]
ram:0006c452  st.w r29,0x3c[sp]
ram:0006c456  mov 0x5,r6
ram:0006c458  mov 0xd2890,r7
ram:0006c45e  jarl 0x0003092c,lp
ram:0006c462  mov 0x5,r6
ram:0006c464  mov 0xd27d8,r7
ram:0006c46a  jarl 0x0003092c,lp
ram:0006c46e  jarl 0x0006bc1e,lp
ram:0006c472  cmp r0,r10
ram:0006c474  be 0x0006c49a
ram:0006c476  mov 0x3ffa174,r16
ram:0006c47c  addi 0x1f,r16,r17
ram:0006c480  ld.bu 0x0[r17],r15
ram:0006c484  mov r15,r8
ram:0006c486  movea 0x8,sp,r6
ram:0006c48a  mov 0xd2814,r7
ram:0006c490  movea 0xa5,r0,r9
ram:0006c494  jarl 0x000bcaae,lp
ram:0006c498  br 0x0006c4bc
ram:0006c49a  LAB_ram_0006c49a: mov 0x3ffa174,r13
ram:0006c4a0  addi 0x1f,r13,r14
ram:0006c4a4  ld.bu 0x0[r14],r12
ram:0006c4a8  mov r12,r8
ram:0006c4aa  movea 0x8,sp,r6
ram:0006c4ae  mov 0xd28a0,r7
ram:0006c4b4  movea 0xa5,r0,r9
ram:0006c4b8  jarl 0x000bcaae,lp
ram:0006c4bc  LAB_ram_0006c4bc: movea 0x8,sp,r6
ram:0006c4c0  jarl 0x0002f284,lp
ram:0006c4c4  jarl 0x0006bc3e,lp
ram:0006c4c8  cmp r0,r10
ram:0006c4ca  be 0x0006c4f6
ram:0006c4cc  movea 0x84,r0,r6
ram:0006c4d0  jarl 0x0006bc8a,lp
ram:0006c4d4  mov 0x3ffa174,r11
ram:0006c4da  add r11,r10
ram:0006c4dc  ld.bu 0x0[r10],r10
ram:0006c4e0  mov r10,r8
ram:0006c4e2  movea 0x8,sp,r6
ram:0006c4e6  mov 0xd27b0,r7
ram:0006c4ec  movea 0x5a,r0,r9
ram:0006c4f0  jarl 0x000bcaae,lp
ram:0006c4f4  br 0x0006c51e
ram:0006c4f6  LAB_ram_0006c4f6: movea 0x84,r0,r6
ram:0006c4fa  jarl 0x0006bc8a,lp
ram:0006c4fe  mov 0x3ffa174,r11
ram:0006c504  add r11,r10
ram:0006c506  ld.bu 0x0[r10],r10
ram:0006c50a  mov r10,r8
ram:0006c50c  movea 0x8,sp,r6
ram:0006c510  mov 0xd28cc,r7
ram:0006c516  movea 0x5a,r0,r9
ram:0006c51a  jarl 0x000bcaae,lp
ram:0006c51e  LAB_ram_0006c51e: movea 0x8,sp,r6
ram:0006c522  jarl 0x0002f284,lp
ram:0006c526  movea 0x3a1,r0,r6
ram:0006c52a  jarl 0x0006bc8a,lp
ram:0006c52e  mov 0x3ffa174,r11
ram:0006c534  add r11,r10
ram:0006c536  ld.bu 0x0[r10],r10
ram:0006c53a  addi -0x7d,r10,r0
ram:0006c53e  bne 0x0006c56a
ram:0006c540  movea 0x3a1,r0,r6
ram:0006c544  jarl 0x0006bc8a,lp
ram:0006c548  mov 0x3ffa174,r11
ram:0006c54e  add r11,r10
ram:0006c550  ld.bu 0x0[r10],r10
ram:0006c554  mov r10,r8
ram:0006c556  movea 0x8,sp,r6
ram:0006c55a  mov 0xd2840,r7
ram:0006c560  movea 0x7d,r0,r9
ram:0006c564  jarl 0x000bcaae,lp
ram:0006c568  br 0x0006c592
ram:0006c56a  LAB_ram_0006c56a: movea 0x3a1,r0,r6
ram:0006c56e  jarl 0x0006bc8a,lp
ram:0006c572  mov 0x3ffa174,r11
ram:0006c578  add r11,r10
ram:0006c57a  ld.bu 0x0[r10],r10
ram:0006c57e  mov r10,r8
ram:0006c580  movea 0x8,sp,r6
ram:0006c584  mov 0xd28f8,r7
ram:0006c58a  movea 0x7d,r0,r9
ram:0006c58e  jarl 0x000bcaae,lp
ram:0006c592  LAB_ram_0006c592: movea 0x8,sp,r6
ram:0006c596  jarl 0x0002f284,lp
ram:0006c59a  jarl 0x0006bab8,lp
ram:0006c59e  movhi 0x400,r0,r11
ram:0006c5a2  ld.w -0x5eb0[r11],r11
ram:0006c5a6  cmp r11,r10
ram:0006c5a8  bne 0x0006c5c4
ram:0006c5aa  mov r10,r8
ram:0006c5ac  movhi 0x400,r0,r9
ram:0006c5b0  ld.w -0x5eb0[r9],r9
ram:0006c5b4  movea 0x8,sp,r6
ram:0006c5b8  mov 0xd286c,r7
ram:0006c5be  jarl 0x000bcaae,lp
ram:0006c5c2  br 0x0006c5dc
ram:0006c5c4  LAB_ram_0006c5c4: mov r10,r8
ram:0006c5c6  movhi 0x400,r0,r9
ram:0006c5ca  ld.w -0x5eb0[r9],r9
ram:0006c5ce  movea 0x8,sp,r6
ram:0006c5d2  mov 0xd2924,r7
ram:0006c5d8  jarl 0x000bcaae,lp
ram:0006c5dc  LAB_ram_0006c5dc: movea 0x8,sp,r6
ram:0006c5e0  jarl 0x0002f284,lp
ram:0006c5e4  movea 0x8,sp,r6
ram:0006c5e8  mov 0xd2948,r7
ram:0006c5ee  jarl 0x000bcaae,lp
ram:0006c5f2  movea 0x8,sp,r6
ram:0006c5f6  jarl 0x0002f284,lp
ram:0006c5fa  mov 0x0,r29
ram:0006c5fc  LAB_ram_0006c5fc: mov r29,r10
ram:0006c5fe  mov r10,r8
ram:0006c600  mov 0x3ffa154,r16
ram:0006c606  mov r29,r17
ram:0006c608  add r16,r17
ram:0006c60a  ld.b 0x0[r17],r15
ram:0006c60e  andi 0x1,r15,r15
ram:0006c612  mov r15,r9
ram:0006c614  mov 0x3ffa154,r13
ram:0006c61a  mov r29,r14
ram:0006c61c  add r13,r14
ram:0006c61e  ld.b 0x0[r14],r12
ram:0006c622  shl 0x1e,r12
ram:0006c624  shr 0x1f,r12
ram:0006c626  st.w r12,0x0[sp]
ram:0006c62a  mov 0x3ffa154,r10
ram:0006c630  mov r29,r11
ram:0006c632  add r10,r11
ram:0006c634  ld.b 0x0[r11],r17
ram:0006c638  shl 0x1d,r17
ram:0006c63a  shr 0x1f,r17
ram:0006c63c  st.w r17,0x4[sp]
ram:0006c640  movea 0x8,sp,r6
ram:0006c644  mov 0xd27e4,r7
ram:0006c64a  jarl 0x000bcaae,lp
ram:0006c64e  movea 0x8,sp,r6
ram:0006c652  jarl 0x0002f284,lp
ram:0006c656  add 0x1,r29
ram:0006c658  zxb r29
ram:0006c65a  mov r29,r16
ram:0006c65c  addi -0x20,r16,r0
ram:0006c660  bnc 0x0006c5fc
ram:0006c662  movea 0x8,sp,r6
ram:0006c666  mov 0xd27ac,r7
ram:0006c66c  jarl 0x000bcaae,lp
ram:0006c670  movea 0x8,sp,r6
ram:0006c674  jarl 0x0002f284,lp
ram:0006c678  mov 0x5,r6
ram:0006c67a  mov 0xd2808,r7
ram:0006c680  jarl 0x0003092c,lp
ram:0006c684  mov 0x5,r6
ram:0006c686  mov 0xd2968,r7
ram:0006c68c  jarl 0x0003092c,lp
ram:0006c690  ld.w 0x40[sp],lp
ram:0006c694  ld.w 0x3c[sp],r29
ram:0006c698  addi 0x44,sp,sp
ram:0006c69c  jmp [lp]
*/

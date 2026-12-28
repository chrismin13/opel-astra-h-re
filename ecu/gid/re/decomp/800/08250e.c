// FUN_ram_0008250e @ ram:0008250e  (122 bytes)

undefined4 FUN_ram_0008250e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x470); uVar3 = uVar3 + 1 & 0xff) {
    uVar2 = FUN_ram_000bf688(uVar2,*(undefined4 *)(uVar3 * 4 + param_1 + 0x74));
  }
  if (*(char *)(param_1 + 0x470) != '\0') {
    uVar1 = FUN_ram_000be9d0(*(undefined1 *)(param_1 + 0x470));
    uVar2 = FUN_ram_000bf444(uVar2,uVar1);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008250e  add -0x10,sp
ram:00082510  st.w lp,0xc[sp]
ram:00082514  st.w r27,0x8[sp]
ram:00082518  st.w r28,0x4[sp]
ram:0008251c  st.w r29,0x0[sp]
ram:00082520  mov r6,r27
ram:00082522  mov 0x0,r28
ram:00082524  mov 0x0,r29
ram:00082526  br 0x00082544
ram:00082528  LAB_ram_00082528: mov r29,r11
ram:0008252a  shl 0x2,r11
ram:0008252c  movea 0x74,r27,r12
ram:00082530  add r12,r11
ram:00082532  ld.w 0x0[r11],r11
ram:00082536  mov r11,r7
ram:00082538  mov r28,r6
ram:0008253a  jarl 0x000bf688,lp
ram:0008253e  mov r10,r28
ram:00082540  add 0x1,r29
ram:00082542  zxb r29
ram:00082544  LAB_ram_00082544: mov r29,r17
ram:00082546  ld.bu 0x470[r27],r16
ram:0008254a  cmp r16,r17
ram:0008254c  bc 0x00082528
ram:0008254e  ld.bu 0x470[r27],r15
ram:00082552  cmp r0,r15
ram:00082554  be 0x0008256e
ram:00082556  ld.bu 0x470[r27],r11
ram:0008255a  mov r11,r6
ram:0008255c  jarl 0x000be9d0,lp
ram:00082560  mov r10,r11
ram:00082562  mov r11,r7
ram:00082564  mov r28,r6
ram:00082566  jarl 0x000bf444,lp
ram:0008256a  mov r10,r11
ram:0008256c  br 0x00082570
ram:0008256e  LAB_ram_0008256e: mov r28,r11
ram:00082570  LAB_ram_00082570: mov r11,r10
ram:00082572  ld.w 0xc[sp],lp
ram:00082576  ld.w 0x0[sp],r29
ram:0008257a  ld.w 0x4[sp],r28
ram:0008257e  ld.w 0x8[sp],r27
ram:00082582  addi 0x10,sp,sp
ram:00082586  jmp [lp]
*/

// FUN_ram_0006b730 @ ram:0006b730  (326 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0006b730(byte param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  
  bVar1 = false;
  while ((param_1 < 0x20 && (!bVar1))) {
    iVar2 = FUN_ram_0006b3e6(param_1,1);
    if (((iVar2 == 0) && (iVar2 = FUN_ram_0006b876(param_1), iVar2 != 0)) ||
       ((iVar2 = FUN_ram_0006b3e6(param_1,6), iVar2 != 0 && (iVar2 = FUN_ram_0006c78c(), iVar2 == 0)
        ))) {
      if (param_1 != 0) {
        FUN_ram_0006b40e(param_1,7);
      }
      param_1 = param_1 + 1;
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    iVar2 = FUN_ram_0006c2ee();
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_01029d90,8);
      log_printf("EEPROM : eepromCheckDirtyAndWrite() Writing values to physical EEPROM because page %d is dirty\n"
                 ,param_1);
      DAT_ram_01029d98 = 1;
      DAT_ram_01029d60 = 6;
      DAT_ram_01029d8d = param_1;
      FUN_ram_000a52a4();
      FUN_ram_000a8928(&DAT_ram_01029d60,1);
    }
  }
  else {
    FUN_ram_00039014(&local_14);
    FUN_ram_0003908e(&DAT_ram_01029d9c,DAT_ram_01029d9c,_DAT_ram_01029da0,local_14,uStack_10);
    FUN_ram_0002ed06(DAT_ram_01029d90,8);
    log_printf("EEPROM : eepromCheckDirtyAndWrite() finished no dirty pages left. Time = %d ms and %d us\n"
               ,DAT_ram_01029d9c,_DAT_ram_01029da0 & 0xffff);
    DAT_ram_01029d98 = 0;
    FUN_ram_0006b21a();
  }
  return;
}


/* ---- disassembly ----
ram:0006b730  addi -0x18,sp,sp
ram:0006b734  st.w lp,0x14[sp]
ram:0006b738  st.w r28,0x10[sp]
ram:0006b73c  st.w r29,0xc[sp]
ram:0006b740  mov r6,r29
ram:0006b742  zxb r29
ram:0006b744  mov 0x0,r28
ram:0006b746  br 0x0006b796
ram:0006b748  LAB_ram_0006b748: mov r29,r17
ram:0006b74a  mov r17,r16
ram:0006b74c  mov r16,r6
ram:0006b74e  mov 0x1,r7
ram:0006b750  jarl 0x0006b3e6,lp
ram:0006b754  cmp r0,r10
ram:0006b756  bne 0x0006b764
ram:0006b758  mov r29,r15
ram:0006b75a  mov r15,r6
ram:0006b75c  jarl 0x0006b876,lp
ram:0006b760  cmp r0,r10
ram:0006b762  bne 0x0006b780
ram:0006b764  LAB_ram_0006b764: mov r29,r14
ram:0006b766  mov r14,r13
ram:0006b768  mov r13,r6
ram:0006b76a  mov 0x6,r7
ram:0006b76c  jarl 0x0006b3e6,lp
ram:0006b770  cmp r0,r10
ram:0006b772  be 0x0006b77c
ram:0006b774  jarl 0x0006c78c,lp
ram:0006b778  cmp r0,r10
ram:0006b77a  be 0x0006b780
ram:0006b77c  LAB_ram_0006b77c: mov 0x1,r28
ram:0006b77e  br 0x0006b796
ram:0006b780  LAB_ram_0006b780: mov r29,r12
ram:0006b782  cmp 0x1,r12
ram:0006b784  bc 0x0006b792
ram:0006b786  mov r29,r11
ram:0006b788  mov r11,r10
ram:0006b78a  mov r10,r6
ram:0006b78c  mov 0x7,r7
ram:0006b78e  jarl 0x0006b40e,lp
ram:0006b792  LAB_ram_0006b792: add 0x1,r29
ram:0006b794  zxb r29
ram:0006b796  LAB_ram_0006b796: mov r29,r17
ram:0006b798  addi -0x20,r17,r0
ram:0006b79c  bnc 0x0006b7a0
ram:0006b79e  br 0x0006b7a6
ram:0006b7a0  LAB_ram_0006b7a0: mov r28,r16
ram:0006b7a2  cmp r0,r16
ram:0006b7a4  be 0x0006b748
ram:0006b7a6  LAB_ram_0006b7a6: mov r28,r15
ram:0006b7a8  cmp r0,r15
ram:0006b7aa  be 0x0006b7fe
ram:0006b7ac  jarl 0x0006c2ee,lp
ram:0006b7b0  cmp r0,r10
ram:0006b7b2  bne 0x0006b864
ram:0006b7b4  movhi 0x103,r0,r6
ram:0006b7b8  ld.w -0x6270[r6],r6
ram:0006b7bc  mov 0x8,r7
ram:0006b7be  jarl 0x0002ed06,lp
ram:0006b7c2  mov r29,r14
ram:0006b7c4  mov r14,r7
ram:0006b7c6  mov 0xd264c,r6
ram:0006b7cc  jarl 0x0002ed62,lp
ram:0006b7d0  movhi 0x103,r0,r1
ram:0006b7d4  st.b r29,-0x6273[r1]
ram:0006b7d8  mov 0x1,r13
ram:0006b7da  movhi 0x103,r0,r1
ram:0006b7de  st.w r13,-0x6268[r1]
ram:0006b7e2  mov 0x6,r12
ram:0006b7e4  movhi 0x103,r0,r1
ram:0006b7e8  st.b r12,-0x62a0[r1]
ram:0006b7ec  jarl 0x000a52a4,lp
ram:0006b7f0  mov 0x1029d60,r6
ram:0006b7f6  mov 0x1,r7
ram:0006b7f8  jarl 0x000a8928,lp
ram:0006b7fc  br 0x0006b864
ram:0006b7fe  LAB_ram_0006b7fe: movea 0x4,sp,r6
ram:0006b802  jarl 0x00039014,lp
ram:0006b806  mov 0x1029d9c,r10
ram:0006b80c  ld.w 0x0[r10],r7
ram:0006b810  ld.w 0x4[r10],r8
ram:0006b814  movea 0x4,sp,r10
ram:0006b818  ld.w 0x0[r10],r9
ram:0006b81c  ld.w 0x8[sp],r11
ram:0006b820  st.w r11,0x0[sp]
ram:0006b824  mov 0x1029d9c,r6
ram:0006b82a  jarl 0x0003908e,lp
ram:0006b82e  movhi 0x103,r0,r6
ram:0006b832  ld.w -0x6270[r6],r6
ram:0006b836  mov 0x8,r7
ram:0006b838  jarl 0x0002ed06,lp
ram:0006b83c  movhi 0x103,r0,r7
ram:0006b840  ld.w -0x6264[r7],r7
ram:0006b844  movhi 0x103,r0,r10
ram:0006b848  ld.hu -0x6260[r10],r10
ram:0006b84c  mov r10,r8
ram:0006b84e  mov 0xd26ac,r6
ram:0006b854  jarl 0x0002ed62,lp
ram:0006b858  movhi 0x103,r0,r1
ram:0006b85c  st.w r0,-0x6268[r1]
ram:0006b860  jarl 0x0006b21a,lp
ram:0006b864  LAB_ram_0006b864: ld.w 0x14[sp],lp
ram:0006b868  ld.w 0xc[sp],r29
ram:0006b86c  ld.w 0x10[sp],r28
ram:0006b870  addi 0x18,sp,sp
ram:0006b874  jmp [lp]
*/

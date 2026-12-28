// FUN_ram_0004532c @ ram:0004532c  (372 bytes)

void FUN_ram_0004532c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_29;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined *puStack_1c;
  undefined2 uStack_18;
  undefined *puStack_14;
  undefined2 uStack_10;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar4 = FUN_ram_000451cc();
    FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
    log_printf("CGidBoardTempCalc not initialised!");
  }
  else {
    uVar2 = FUN_ram_000464b0(*(undefined4 *)(param_1 + 0x10));
    iVar4 = FUN_ram_00046856(*(undefined4 *)(param_1 + 0x10));
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x1a) = 1;
    }
    if (uVar2 - 1 < 2) {
      uVar3 = FUN_ram_000455b6(param_1);
      uVar1 = FUN_ram_00045654(param_1,uVar3);
      *(undefined2 *)(param_1 + 0x14) = uVar1;
    }
    else if (uVar2 - 1 == 2) {
      *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_1 + 0x18);
    }
    else {
      iVar4 = FUN_ram_000451cc();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
      log_printf("GidBoardTempCalc: Unknown state for AD value: %d",uVar2 & 0xff);
    }
    uVar1 = FUN_ram_00045910(param_1,(int)*(short *)(param_1 + 0x14));
    uStack_10 = *(undefined2 *)(param_1 + 0x14);
    puStack_14 = &DAT_ram_000cc6dc;
    uVar3 = FUN_ram_000451cc();
    FUN_ram_00043498(uVar3,&puStack_14);
    puStack_1c = &DAT_ram_000cc6f4;
    uStack_18 = uVar1;
    uVar3 = FUN_ram_000451cc();
    FUN_ram_00043498(uVar3,&puStack_1c);
    FUN_ram_000467a2(*(undefined4 *)(param_1 + 0x10),&uStack_29);
    puStack_28 = &DAT_ram_000cc694;
    uStack_24 = 2;
    puStack_20 = &uStack_29;
    uVar3 = FUN_ram_000451cc();
    FUN_ram_00043498(uVar3,&puStack_28);
  }
  return;
}


/* ---- disassembly ----
ram:0004532c  addi -0x2c,sp,sp
ram:00045330  st.w lp,0x28[sp]
ram:00045334  st.w r28,0x24[sp]
ram:00045338  st.w r29,0x20[sp]
ram:0004533c  mov r6,r29
ram:0004533e  ld.bu 0x50[r29],r17
ram:00045342  cmp r0,r17
ram:00045344  bne 0x0004534a
ram:00045346  jr 0x00045476
ram:0004534a  LAB_ram_0004534a: addi 0x10,r29,r16
ram:0004534e  ld.w 0x0[r16],r6
ram:00045352  jarl 0x000464b0,lp
ram:00045356  mov r10,r28
ram:00045358  addi 0x10,r29,r15
ram:0004535c  ld.w 0x0[r15],r6
ram:00045360  jarl 0x00046856,lp
ram:00045364  cmp r0,r10
ram:00045366  be 0x0004536e
ram:00045368  mov 0x1,r14
ram:0004536a  st.b r14,0x1a[r29]
ram:0004536e  LAB_ram_0004536e: mov r28,r10
ram:00045370  add -0x1,r10
ram:00045372  cmp 0x2,r10
ram:00045374  bc 0x0004537a
ram:00045376  be 0x00045392
ram:00045378  br 0x000453a0
ram:0004537a  LAB_ram_0004537a: mov r29,r6
ram:0004537c  jarl 0x000455b6,lp
ram:00045380  addi 0x10,r29,r28
ram:00045384  mov r29,r6
ram:00045386  mov r10,r7
ram:00045388  jarl 0x00045654,lp
ram:0004538c  st.h r10,0x4[r28]
ram:00045390  br 0x000453c0
ram:00045392  LAB_ram_00045392: addi 0x10,r29,r13
ram:00045396  ld.h 0x18[r29],r12
ram:0004539a  st.h r12,0x4[r13]
ram:0004539e  br 0x000453c0
ram:000453a0  LAB_ram_000453a0: jarl 0x000451cc,lp
ram:000453a4  ld.w 0x4[r10],r6
ram:000453a8  mov 0x1,r7
ram:000453aa  jarl 0x0002ea64,lp
ram:000453ae  mov r28,r11
ram:000453b0  zxb r11
ram:000453b2  mov r11,r10
ram:000453b4  mov r10,r7
ram:000453b6  mov 0xcc82c,r6
ram:000453bc  jarl 0x0002eac0,lp
ram:000453c0  LAB_ram_000453c0: mov r29,r6
ram:000453c2  addi 0x10,r29,r17
ram:000453c6  ld.h 0x4[r17],r16
ram:000453ca  mov r16,r7
ram:000453cc  jarl 0x00045910,lp
ram:000453d0  mov r10,r28
ram:000453d2  addi 0x10,r29,r15
ram:000453d6  ld.h 0x4[r15],r10
ram:000453da  mov 0xcc67c,r14
ram:000453e0  st.w r14,0x18[sp]
ram:000453e4  mov 0xcc6dc,r13
ram:000453ea  st.w r13,0x18[sp]
ram:000453ee  st.h r10,0x1c[sp]
ram:000453f2  jarl 0x000451cc,lp
ram:000453f6  mov r10,r6
ram:000453f8  movea 0x18,sp,r7
ram:000453fc  jarl 0x00043498,lp
ram:00045400  mov 0xcc67c,r12
ram:00045406  st.w r12,0x10[sp]
ram:0004540a  mov 0xcc6f4,r11
ram:00045410  st.w r11,0x10[sp]
ram:00045414  st.h r28,0x14[sp]
ram:00045418  jarl 0x000451cc,lp
ram:0004541c  mov r10,r6
ram:0004541e  movea 0x10,sp,r7
ram:00045422  jarl 0x00043498,lp
ram:00045426  addi 0x10,r29,r10
ram:0004542a  ld.w 0x0[r10],r6
ram:0004542e  movea 0x3,sp,r7
ram:00045432  jarl 0x000467a2,lp
ram:00045436  mov 0xcc67c,r17
ram:0004543c  st.w r17,0x4[sp]
ram:00045440  mov 0xcc694,r16
ram:00045446  st.w r16,0x4[sp]
ram:0004544a  mov 0x2,r15
ram:0004544c  st.w r15,0x8[sp]
ram:00045450  movea 0x3,sp,r14
ram:00045454  st.w r14,0xc[sp]
ram:00045458  jarl 0x000451cc,lp
ram:0004545c  mov r10,r6
ram:0004545e  movea 0x4,sp,r7
ram:00045462  jarl 0x00043498,lp
ram:00045466  mov 0xcc694,r13
ram:0004546c  st.w r13,0x4[sp]
ram:00045470  st.w r0,0xc[sp]
ram:00045474  br 0x0004548e
ram:00045476  LAB_ram_00045476: jarl 0x000451cc,lp
ram:0004547a  ld.w 0x4[r10],r6
ram:0004547e  mov 0x1,r7
ram:00045480  jarl 0x0002ea64,lp
ram:00045484  mov 0xcc860,r6
ram:0004548a  jarl 0x0002eac0,lp
ram:0004548e  LAB_ram_0004548e: ld.w 0x28[sp],lp
ram:00045492  ld.w 0x20[sp],r29
ram:00045496  ld.w 0x24[sp],r28
ram:0004549a  addi 0x2c,sp,sp
ram:0004549e  jmp [lp]
*/

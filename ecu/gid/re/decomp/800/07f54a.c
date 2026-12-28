// FUN_ram_0007f54a @ ram:0007f54a  (222 bytes)

void FUN_ram_0007f54a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = FUN_ram_000a7474();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = FUN_ram_000a828c(0x29,param_1,4);
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write timer mode 1 failed");
  }
  iVar2 = FUN_ram_000a828c(0x2d,param_1 + 4,4);
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write timer mode 2 failed");
  }
  iVar2 = FUN_ram_000a828c(0x31,param_1 + 8,4);
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write timer mode 3 failed");
  }
  iVar2 = FUN_ram_000a828c(0x35,param_1 + 0x20,4);
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write timestamp failed");
  }
  iVar2 = FUN_ram_000a828c(0x39,param_1 + 0x24,1);
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write stored run status failed");
  }
  return;
}


/* ---- disassembly ----
ram:0007f54a  add -0x8,sp
ram:0007f54c  st.w lp,0x4[sp]
ram:0007f550  st.w r29,0x0[sp]
ram:0007f554  mov r6,r29
ram:0007f556  ld.w 0x10[r29],r17
ram:0007f55a  st.w r17,0x24[r29]
ram:0007f55e  jarl 0x000a7474,lp
ram:0007f562  st.w r10,0x20[r29]
ram:0007f566  mov r29,r7
ram:0007f568  movea 0x29,r0,r6
ram:0007f56c  mov 0x4,r8
ram:0007f56e  jarl 0x000a828c,lp
ram:0007f572  cmp r0,r10
ram:0007f574  bne 0x0007f588
ram:0007f576  mov 0xf,r6
ram:0007f578  mov 0x1,r7
ram:0007f57a  jarl 0x0002ed1a,lp
ram:0007f57e  mov 0xd5ca8,r6
ram:0007f584  jarl 0x0002ed62,lp
ram:0007f588  LAB_ram_0007f588: addi 0x4,r29,r16
ram:0007f58c  mov r16,r7
ram:0007f58e  movea 0x2d,r0,r6
ram:0007f592  mov 0x4,r8
ram:0007f594  jarl 0x000a828c,lp
ram:0007f598  cmp r0,r10
ram:0007f59a  bne 0x0007f5ae
ram:0007f59c  mov 0xf,r6
ram:0007f59e  mov 0x1,r7
ram:0007f5a0  jarl 0x0002ed1a,lp
ram:0007f5a4  mov 0xd5cc8,r6
ram:0007f5aa  jarl 0x0002ed62,lp
ram:0007f5ae  LAB_ram_0007f5ae: addi 0x8,r29,r15
ram:0007f5b2  mov r15,r7
ram:0007f5b4  movea 0x31,r0,r6
ram:0007f5b8  mov 0x4,r8
ram:0007f5ba  jarl 0x000a828c,lp
ram:0007f5be  cmp r0,r10
ram:0007f5c0  bne 0x0007f5d4
ram:0007f5c2  mov 0xf,r6
ram:0007f5c4  mov 0x1,r7
ram:0007f5c6  jarl 0x0002ed1a,lp
ram:0007f5ca  mov 0xd5ce8,r6
ram:0007f5d0  jarl 0x0002ed62,lp
ram:0007f5d4  LAB_ram_0007f5d4: movea 0x20,r29,r7
ram:0007f5d8  movea 0x35,r0,r6
ram:0007f5dc  mov 0x4,r8
ram:0007f5de  jarl 0x000a828c,lp
ram:0007f5e2  cmp r0,r10
ram:0007f5e4  bne 0x0007f5f8
ram:0007f5e6  mov 0xf,r6
ram:0007f5e8  mov 0x1,r7
ram:0007f5ea  jarl 0x0002ed1a,lp
ram:0007f5ee  mov 0xd5d08,r6
ram:0007f5f4  jarl 0x0002ed62,lp
ram:0007f5f8  LAB_ram_0007f5f8: movea 0x24,r29,r7
ram:0007f5fc  movea 0x39,r0,r6
ram:0007f600  mov 0x1,r8
ram:0007f602  jarl 0x000a828c,lp
ram:0007f606  cmp r0,r10
ram:0007f608  bne 0x0007f61c
ram:0007f60a  mov 0xf,r6
ram:0007f60c  mov 0x1,r7
ram:0007f60e  jarl 0x0002ed1a,lp
ram:0007f612  mov 0xd5d24,r6
ram:0007f618  jarl 0x0002ed62,lp
ram:0007f61c  LAB_ram_0007f61c: ld.w 0x4[sp],lp
ram:0007f620  ld.w 0x0[sp],r29
ram:0007f624  add 0x8,sp
ram:0007f626  jmp [lp]
*/

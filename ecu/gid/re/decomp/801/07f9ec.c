// FUN_ram_0007f9ec @ ram:0007f9ec  (222 bytes)

void FUN_ram_0007f9ec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = FUN_ram_000a82ec();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = FUN_ram_000a9104(0x29,param_1,4);
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write timer mode 1 failed");
  }
  iVar2 = FUN_ram_000a9104(0x2d,param_1 + 4,4);
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write timer mode 2 failed");
  }
  iVar2 = FUN_ram_000a9104(0x31,param_1 + 8,4);
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write timer mode 3 failed");
  }
  iVar2 = FUN_ram_000a9104(0x35,param_1 + 0x20,4);
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write timestamp failed");
  }
  iVar2 = FUN_ram_000a9104(0x39,param_1 + 0x24,1);
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write stored run status failed");
  }
  return;
}


/* ---- disassembly ----
ram:0007f9ec  add -0x8,sp
ram:0007f9ee  st.w lp,0x4[sp]
ram:0007f9f2  st.w r29,0x0[sp]
ram:0007f9f6  mov r6,r29
ram:0007f9f8  ld.w 0x10[r29],r17
ram:0007f9fc  st.w r17,0x24[r29]
ram:0007fa00  jarl 0x000a82ec,lp
ram:0007fa04  st.w r10,0x20[r29]
ram:0007fa08  mov r29,r7
ram:0007fa0a  movea 0x29,r0,r6
ram:0007fa0e  mov 0x4,r8
ram:0007fa10  jarl 0x000a9104,lp
ram:0007fa14  cmp r0,r10
ram:0007fa16  bne 0x0007fa2a
ram:0007fa18  mov 0xf,r6
ram:0007fa1a  mov 0x1,r7
ram:0007fa1c  jarl 0x0002ea78,lp
ram:0007fa20  mov 0xd6de4,r6
ram:0007fa26  jarl 0x0002eac0,lp
ram:0007fa2a  LAB_ram_0007fa2a: addi 0x4,r29,r16
ram:0007fa2e  mov r16,r7
ram:0007fa30  movea 0x2d,r0,r6
ram:0007fa34  mov 0x4,r8
ram:0007fa36  jarl 0x000a9104,lp
ram:0007fa3a  cmp r0,r10
ram:0007fa3c  bne 0x0007fa50
ram:0007fa3e  mov 0xf,r6
ram:0007fa40  mov 0x1,r7
ram:0007fa42  jarl 0x0002ea78,lp
ram:0007fa46  mov 0xd6e04,r6
ram:0007fa4c  jarl 0x0002eac0,lp
ram:0007fa50  LAB_ram_0007fa50: addi 0x8,r29,r15
ram:0007fa54  mov r15,r7
ram:0007fa56  movea 0x31,r0,r6
ram:0007fa5a  mov 0x4,r8
ram:0007fa5c  jarl 0x000a9104,lp
ram:0007fa60  cmp r0,r10
ram:0007fa62  bne 0x0007fa76
ram:0007fa64  mov 0xf,r6
ram:0007fa66  mov 0x1,r7
ram:0007fa68  jarl 0x0002ea78,lp
ram:0007fa6c  mov 0xd6e24,r6
ram:0007fa72  jarl 0x0002eac0,lp
ram:0007fa76  LAB_ram_0007fa76: movea 0x20,r29,r7
ram:0007fa7a  movea 0x35,r0,r6
ram:0007fa7e  mov 0x4,r8
ram:0007fa80  jarl 0x000a9104,lp
ram:0007fa84  cmp r0,r10
ram:0007fa86  bne 0x0007fa9a
ram:0007fa88  mov 0xf,r6
ram:0007fa8a  mov 0x1,r7
ram:0007fa8c  jarl 0x0002ea78,lp
ram:0007fa90  mov 0xd6e44,r6
ram:0007fa96  jarl 0x0002eac0,lp
ram:0007fa9a  LAB_ram_0007fa9a: movea 0x24,r29,r7
ram:0007fa9e  movea 0x39,r0,r6
ram:0007faa2  mov 0x1,r8
ram:0007faa4  jarl 0x000a9104,lp
ram:0007faa8  cmp r0,r10
ram:0007faaa  bne 0x0007fabe
ram:0007faac  mov 0xf,r6
ram:0007faae  mov 0x1,r7
ram:0007fab0  jarl 0x0002ea78,lp
ram:0007fab4  mov 0xd6e60,r6
ram:0007faba  jarl 0x0002eac0,lp
ram:0007fabe  LAB_ram_0007fabe: ld.w 0x4[sp],lp
ram:0007fac2  ld.w 0x0[sp],r29
ram:0007fac6  add 0x8,sp
ram:0007fac8  jmp [lp]
*/

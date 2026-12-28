// FUN_ram_000a1516 @ ram:000a1516  (126 bytes)

void FUN_ram_000a1516(undefined1 param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  iVar1 = FUN_ram_000a18d0(param_1);
  if (iVar1 == 1) {
    uStack_9 = 5;
    FUN_ram_0003a638(0xe7,&uStack_9,1);
  }
  else if (iVar1 == 3) {
    uStack_9 = 5;
    FUN_ram_0003a638(0xdf,&uStack_9,1);
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414bc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in ExecuteTimeout",param_1);
  }
  FUN_ram_000a1898(param_1,0);
  return;
}


/* ---- disassembly ----
ram:000a1516  add -0xc,sp
ram:000a1518  st.w lp,0x8[sp]
ram:000a151c  st.w r29,0x4[sp]
ram:000a1520  mov r6,r29
ram:000a1522  zxb r29
ram:000a1524  mov r29,r17
ram:000a1526  mov r17,r6
ram:000a1528  jarl 0x000a18d0,lp
ram:000a152c  cmp 0x1,r10
ram:000a152e  be 0x000a1536
ram:000a1530  cmp 0x3,r10
ram:000a1532  be 0x000a154c
ram:000a1534  br 0x000a1562
ram:000a1536  LAB_ram_000a1536: mov 0x5,r16
ram:000a1538  st.b r16,0x3[sp]
ram:000a153c  movea 0xe7,r0,r6
ram:000a1540  movea 0x3,sp,r7
ram:000a1544  mov 0x1,r8
ram:000a1546  jarl 0x0003a638,lp
ram:000a154a  br 0x000a157e
ram:000a154c  LAB_ram_000a154c: mov 0x5,r15
ram:000a154e  st.b r15,0x3[sp]
ram:000a1552  movea 0xdf,r0,r6
ram:000a1556  movea 0x3,sp,r7
ram:000a155a  mov 0x1,r8
ram:000a155c  jarl 0x0003a638,lp
ram:000a1560  br 0x000a157e
ram:000a1562  LAB_ram_000a1562: movhi 0x104,r0,r6
ram:000a1566  ld.w 0x14bc[r6],r6
ram:000a156a  mov 0x1,r7
ram:000a156c  jarl 0x0002ed06,lp
ram:000a1570  mov r29,r14
ram:000a1572  mov r14,r7
ram:000a1574  mov 0xda790,r6
ram:000a157a  jarl 0x0002ed62,lp
ram:000a157e  LAB_ram_000a157e: mov r29,r13
ram:000a1580  mov r13,r6
ram:000a1582  mov 0x0,r7
ram:000a1584  jarl 0x000a1898,lp
ram:000a1588  ld.w 0x8[sp],lp
ram:000a158c  ld.w 0x4[sp],r29
ram:000a1590  add 0xc,sp
ram:000a1592  jmp [lp]
*/

// FUN_ram_000bb552 @ ram:000bb552  (94 bytes)

undefined4 FUN_ram_000bb552(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_ram_010422fc;
  uVar2 = 0;
  if (DAT_ram_01042304 != 0) {
    DAT_ram_01042304 = DAT_ram_01042304 + -1;
    FUN_ram_000bcbf8(DAT_ram_010422fc,DAT_ram_01042300);
    if (DAT_ram_01042300 == 1) {
      FUN_ram_000bb53c(uVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000bb552  add -0xc,sp
ram:000bb554  st.w lp,0x8[sp]
ram:000bb558  st.w r28,0x4[sp]
ram:000bb55c  st.w r29,0x0[sp]
ram:000bb560  movhi 0x104,r0,r17
ram:000bb564  ld.w 0x2304[r17],r17
ram:000bb568  mov 0x0,r10
ram:000bb56a  cmp r0,r17
ram:000bb56c  be 0x000bb5a0
ram:000bb56e  movhi 0x104,r0,r10
ram:000bb572  movhi 0x104,r0,r29
ram:000bb576  ld.w 0x22fc[r29],r28
ram:000bb57a  movea 0x22fc,r29,r29
ram:000bb57e  ld.w 0x4[r29],r7
ram:000bb582  addi -0x1,r17,r16
ram:000bb586  st.w r16,0x2304[r10]
ram:000bb58a  mov r28,r6
ram:000bb58c  jarl 0x000bcbf8,lp
ram:000bb590  ld.w 0x4[r29],r15
ram:000bb594  cmp 0x1,r15
ram:000bb596  bne 0x000bb59e
ram:000bb598  mov r28,r6
ram:000bb59a  jarl 0x000bb53c,lp
ram:000bb59e  LAB_ram_000bb59e: mov 0x1,r10
ram:000bb5a0  LAB_ram_000bb5a0: ld.w 0x4[sp],r28
ram:000bb5a4  ld.w 0x0[sp],r29
ram:000bb5a8  ld.w 0x8[sp],lp
ram:000bb5ac  add 0xc,sp
ram:000bb5ae  jmp [lp]
*/

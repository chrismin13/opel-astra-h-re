// FUN_ram_00050486 @ ram:00050486  (92 bytes)

int FUN_ram_00050486(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xf80), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,0x10,0xf8,FUN_ram_00050454);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xf8;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xf4) = 0;
    } while (uVar2 < 0x10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050486  add -0x8,sp
ram:00050488  st.w lp,0x4[sp]
ram:0005048c  st.w r29,0x0[sp]
ram:00050490  mov r6,r29
ram:00050492  cmp r0,r29
ram:00050494  bne 0x000504a4
ram:00050496  movea 0xf80,r0,r6
ram:0005049a  jarl 0x000b52a6,lp
ram:0005049e  mov r10,r29
ram:000504a0  cmp r0,r29
ram:000504a2  be 0x000504d4
ram:000504a4  LAB_ram_000504a4: mov r29,r6
ram:000504a6  mov 0x50454,r9
ram:000504ac  movea 0x10,r0,r7
ram:000504b0  movea 0xf8,r0,r8
ram:000504b4  jarl 0x000b4f18,lp
ram:000504b8  jarl 0x00008a18,lp
ram:000504bc  mov 0x0,r10
ram:000504be  LAB_ram_000504be: mov r10,r17
ram:000504c0  mul 0xf8,r17,r0
ram:000504c4  add 0x1,r10
ram:000504c6  zxh r10
ram:000504c8  add r29,r17
ram:000504ca  st.b r0,0xf4[r17]
ram:000504ce  addi -0x10,r10,r0
ram:000504d2  bnc 0x000504be
ram:000504d4  LAB_ram_000504d4: mov r29,r10
ram:000504d6  ld.w 0x0[sp],r29
ram:000504da  ld.w 0x4[sp],lp
ram:000504de  add 0x8,sp
ram:000504e0  jmp [lp]
*/

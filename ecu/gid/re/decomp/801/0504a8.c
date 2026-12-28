// FUN_ram_000504a8 @ ram:000504a8  (92 bytes)

int FUN_ram_000504a8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xf80), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,0x10,0xf8,FUN_ram_00050476);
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
ram:000504a8  add -0x8,sp
ram:000504aa  st.w lp,0x4[sp]
ram:000504ae  st.w r29,0x0[sp]
ram:000504b2  mov r6,r29
ram:000504b4  cmp r0,r29
ram:000504b6  bne 0x000504c6
ram:000504b8  movea 0xf80,r0,r6
ram:000504bc  jarl 0x000b6166,lp
ram:000504c0  mov r10,r29
ram:000504c2  cmp r0,r29
ram:000504c4  be 0x000504f6
ram:000504c6  LAB_ram_000504c6: mov r29,r6
ram:000504c8  mov 0x50476,r9
ram:000504ce  movea 0x10,r0,r7
ram:000504d2  movea 0xf8,r0,r8
ram:000504d6  jarl 0x000b5dd8,lp
ram:000504da  jarl 0x00008a18,lp
ram:000504de  mov 0x0,r10
ram:000504e0  LAB_ram_000504e0: mov r10,r17
ram:000504e2  mul 0xf8,r17,r0
ram:000504e6  add 0x1,r10
ram:000504e8  zxh r10
ram:000504ea  add r29,r17
ram:000504ec  st.b r0,0xf4[r17]
ram:000504f0  addi -0x10,r10,r0
ram:000504f4  bnc 0x000504e0
ram:000504f6  LAB_ram_000504f6: mov r29,r10
ram:000504f8  ld.w 0x0[sp],r29
ram:000504fc  ld.w 0x4[sp],lp
ram:00050500  add 0x8,sp
ram:00050502  jmp [lp]
*/

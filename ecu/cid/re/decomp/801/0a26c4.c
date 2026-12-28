// Key_SendGroupTransfer @ ram:000a26c4  (54 bytes)

/* 0x91 */

void Key_SendGroupTransfer(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 0x1c),0x91);
  }
  else {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 8),0x91);
  }
  return;
}


/* ---- disassembly ----
ram:000a26c4  add -0x4,sp
ram:000a26c6  st.w lp,0x0[sp]
ram:000a26ca  mov r6,r10
ram:000a26cc  ld.w 0x4[r10],r17
ram:000a26d0  cmp 0x6,r17
ram:000a26d2  bne 0x000a26e4
ram:000a26d4  mov r10,r6
ram:000a26d6  ld.w 0x1c[r10],r7
ram:000a26da  movea 0x91,r0,r8
ram:000a26de  jarl 0x000a274c,lp
ram:000a26e2  br 0x000a26f2
ram:000a26e4  LAB_ram_000a26e4: mov r10,r6
ram:000a26e6  ld.w 0x8[r10],r7
ram:000a26ea  movea 0x91,r0,r8
ram:000a26ee  jarl 0x000a274c,lp
ram:000a26f2  LAB_ram_000a26f2: ld.w 0x0[sp],lp
ram:000a26f6  add 0x4,sp
ram:000a26f8  jmp [lp]
*/

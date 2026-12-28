// signal_init @ ram:000bb0b8  (104 bytes)

/* Clears the table */

void signal_init(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    param_1 = lib_signal_table();
  }
  iVar2 = 1;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 0;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0x20 || bVar3);
  iVar2 = 0x12;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 1;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x17;
    iVar2 = iVar1;
  } while (iVar1 < 0x18 || bVar3);
  iVar2 = 0x1d;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 1;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0x20 || bVar3);
  return;
}


/* ---- disassembly ----
ram:000bb0b8  add -0x8,sp
ram:000bb0ba  st.w lp,0x4[sp]
ram:000bb0be  st.w r28,0x0[sp]
ram:000bb0c2  mov sp,r28
ram:000bb0c4  mov r6,lp
ram:000bb0c6  cmp r0,lp
ram:000bb0c8  bne 0x000bb0d0
ram:000bb0ca  jarl 0x000bafd6,lp
ram:000bb0ce  mov r10,lp
ram:000bb0d0  LAB_ram_000bb0d0: mov 0x1,r9
ram:000bb0d2  LAB_ram_000bb0d2: mov r9,r10
ram:000bb0d4  shl 0x2,r10
ram:000bb0d6  add lp,r10
ram:000bb0d8  st.w r0,0x0[r10]
ram:000bb0dc  add 0x1,r9
ram:000bb0de  addi -0x20,r9,r0
ram:000bb0e2  ble 0x000bb0d2
ram:000bb0e4  movea 0x12,r0,r9
ram:000bb0e8  LAB_ram_000bb0e8: mov r9,r12
ram:000bb0ea  shl 0x2,r12
ram:000bb0ec  add lp,r12
ram:000bb0ee  mov 0x1,r6
ram:000bb0f0  st.w r6,0x0[r12]
ram:000bb0f4  add 0x1,r9
ram:000bb0f6  addi -0x18,r9,r0
ram:000bb0fa  ble 0x000bb0e8
ram:000bb0fc  movea 0x1d,r0,r9
ram:000bb100  LAB_ram_000bb100: mov r9,r7
ram:000bb102  shl 0x2,r7
ram:000bb104  add lp,r7
ram:000bb106  mov 0x1,r6
ram:000bb108  st.w r6,0x0[r7]
ram:000bb10c  add 0x1,r9
ram:000bb10e  addi -0x20,r9,r0
ram:000bb112  ble 0x000bb100
ram:000bb114  ld.w 0x4[sp],lp
ram:000bb118  ld.w 0x0[sp],r28
ram:000bb11c  add 0x8,sp
ram:000bb11e  jmp [lp]
*/

// FUN_ram_00071282 @ ram:00071282  (98 bytes)

void FUN_ram_00071282(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(uVar1 * 4 + param_1) != 0) {
      FUN_ram_00070962(*(undefined4 *)(uVar1 * 4 + param_1),param_2);
      FUN_ram_00008a18();
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 7);
  return;
}


/* ---- disassembly ----
ram:00071282  add -0x10,sp
ram:00071284  st.w lp,0xc[sp]
ram:00071288  st.w r27,0x8[sp]
ram:0007128c  st.w r28,0x4[sp]
ram:00071290  st.w r29,0x0[sp]
ram:00071294  mov r6,r28
ram:00071296  mov r7,r27
ram:00071298  mov 0x0,r29
ram:0007129a  LAB_ram_0007129a: mov r29,r16
ram:0007129c  shl 0x2,r16
ram:0007129e  mov r16,r17
ram:000712a0  mov r17,r15
ram:000712a2  add r28,r15
ram:000712a4  ld.w 0x0[r15],r14
ram:000712a8  cmp r0,r14
ram:000712aa  be 0x000712c4
ram:000712ac  mov r29,r12
ram:000712ae  shl 0x2,r12
ram:000712b0  mov r12,r13
ram:000712b2  mov r13,r11
ram:000712b4  add r28,r11
ram:000712b6  ld.w 0x0[r11],r6
ram:000712ba  mov r27,r7
ram:000712bc  jarl 0x00070962,lp
ram:000712c0  jarl 0x00008a18,lp
ram:000712c4  LAB_ram_000712c4: add 0x1,r29
ram:000712c6  zxb r29
ram:000712c8  mov r29,r10
ram:000712ca  cmp 0x7,r10
ram:000712cc  bc 0x0007129a
ram:000712ce  ld.w 0xc[sp],lp
ram:000712d2  ld.w 0x0[sp],r29
ram:000712d6  ld.w 0x4[sp],r28
ram:000712da  ld.w 0x8[sp],r27
ram:000712de  addi 0x10,sp,sp
ram:000712e2  jmp [lp]
*/

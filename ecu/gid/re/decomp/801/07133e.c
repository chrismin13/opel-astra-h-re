// FUN_ram_0007133e @ ram:0007133e  (98 bytes)

void FUN_ram_0007133e(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(uVar1 * 4 + param_1) != 0) {
      FUN_ram_00070a1e(*(undefined4 *)(uVar1 * 4 + param_1),param_2);
      FUN_ram_00008a18();
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}


/* ---- disassembly ----
ram:0007133e  add -0x10,sp
ram:00071340  st.w lp,0xc[sp]
ram:00071344  st.w r27,0x8[sp]
ram:00071348  st.w r28,0x4[sp]
ram:0007134c  st.w r29,0x0[sp]
ram:00071350  mov r6,r28
ram:00071352  mov r7,r27
ram:00071354  mov 0x0,r29
ram:00071356  LAB_ram_00071356: mov r29,r16
ram:00071358  shl 0x2,r16
ram:0007135a  mov r16,r17
ram:0007135c  mov r17,r15
ram:0007135e  add r28,r15
ram:00071360  ld.w 0x0[r15],r14
ram:00071364  cmp r0,r14
ram:00071366  be 0x00071380
ram:00071368  mov r29,r12
ram:0007136a  shl 0x2,r12
ram:0007136c  mov r12,r13
ram:0007136e  mov r13,r11
ram:00071370  add r28,r11
ram:00071372  ld.w 0x0[r11],r6
ram:00071376  mov r27,r7
ram:00071378  jarl 0x00070a1e,lp
ram:0007137c  jarl 0x00008a18,lp
ram:00071380  LAB_ram_00071380: add 0x1,r29
ram:00071382  zxb r29
ram:00071384  mov r29,r10
ram:00071386  cmp 0x8,r10
ram:00071388  bc 0x00071356
ram:0007138a  ld.w 0xc[sp],lp
ram:0007138e  ld.w 0x0[sp],r29
ram:00071392  ld.w 0x4[sp],r28
ram:00071396  ld.w 0x8[sp],r27
ram:0007139a  addi 0x10,sp,sp
ram:0007139e  jmp [lp]
*/

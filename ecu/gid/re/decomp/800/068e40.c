// FUN_ram_00068e40 @ ram:00068e40  (32 bytes)

undefined4 * FUN_ram_00068e40(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 0x10);
  return param_1;
}


/* ---- disassembly ----
ram:00068e40  ld.h 0x12[r7],r14
ram:00068e44  ld.h 0x10[r7],r17
ram:00068e48  movhi -0x1,r0,r18
ram:00068e4c  and r18,r10
ram:00068e4e  shl 0x10,r14
ram:00068e50  or r17,r10
ram:00068e52  andi 0xffff,r10,r13
ram:00068e56  or r14,r13
ram:00068e58  st.w r13,0x0[r6]
ram:00068e5c  mov r6,r10
ram:00068e5e  jmp [lp]
*/

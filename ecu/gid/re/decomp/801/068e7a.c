// FUN_ram_00068e7a @ ram:00068e7a  (32 bytes)

undefined4 * FUN_ram_00068e7a(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 0x10);
  return param_1;
}


/* ---- disassembly ----
ram:00068e7a  ld.h 0x12[r7],r14
ram:00068e7e  ld.h 0x10[r7],r17
ram:00068e82  movhi -0x1,r0,r18
ram:00068e86  and r18,r10
ram:00068e88  shl 0x10,r14
ram:00068e8a  or r17,r10
ram:00068e8c  andi 0xffff,r10,r13
ram:00068e90  or r14,r13
ram:00068e92  st.w r13,0x0[r6]
ram:00068e96  mov r6,r10
ram:00068e98  jmp [lp]
*/

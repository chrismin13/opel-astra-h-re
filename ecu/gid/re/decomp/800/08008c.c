// FUN_ram_0008008c @ ram:0008008c  (84 bytes)

void FUN_ram_0008008c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b4ccc(param_1 + 0x4cc,3,0x18,FUN_ram_0008006a,0,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008008c  addi -0x14,sp,sp
ram:00080090  st.w lp,0x10[sp]
ram:00080094  st.w r28,0xc[sp]
ram:00080098  st.w r29,0x8[sp]
ram:0008009c  mov r6,r29
ram:0008009e  mov r7,r28
ram:000800a0  cmp r0,r29
ram:000800a2  be 0x000800ce
ram:000800a4  movea 0x4cc,r29,r6
ram:000800a8  mov 0x8006a,r9
ram:000800ae  st.w r0,0x0[sp]
ram:000800b2  st.w r0,0x4[sp]
ram:000800b6  mov 0x3,r7
ram:000800b8  movea 0x18,r0,r8
ram:000800bc  jarl 0x000b4ccc,lp
ram:000800c0  andi 0x1,r28,r17
ram:000800c4  cmp r0,r17
ram:000800c6  be 0x000800ce
ram:000800c8  mov r29,r6
ram:000800ca  jarl 0x000b5428,lp
ram:000800ce  LAB_ram_000800ce: ld.w 0x10[sp],lp
ram:000800d2  ld.w 0x8[sp],r29
ram:000800d6  ld.w 0xc[sp],r28
ram:000800da  addi 0x14,sp,sp
ram:000800de  jmp [lp]
*/

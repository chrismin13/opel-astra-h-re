// FUN_ram_00008eb4 @ ram:00008eb4  (74 bytes)

void FUN_ram_00008eb4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000089f6(param_1);
  if (iVar1 != 3) {
    (&DAT_ram_010455c8)[param_1 * 4] = 0;
    (&DAT_ram_010455cc)[param_1 * 8] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00008eb4  add -0x8,sp
ram:00008eb6  st.w lp,0x4[sp]
ram:00008eba  st.w r29,0x0[sp]
ram:00008ebe  mov r6,r29
ram:00008ec0  mov r29,r6
ram:00008ec2  jarl 0x000089f6,lp
ram:00008ec6  cmp 0x3,r10
ram:00008ec8  be 0x00008ef2
ram:00008eca  mov r29,r16
ram:00008ecc  shl 0x4,r16
ram:00008ece  mov r16,r17
ram:00008ed0  mov 0x10455c0,r14
ram:00008ed6  mov r17,r15
ram:00008ed8  add r14,r15
ram:00008eda  st.w r0,0x8[r15]
ram:00008ede  mov r29,r12
ram:00008ee0  shl 0x4,r12
ram:00008ee2  mov r12,r13
ram:00008ee4  mov 0x10455c0,r10
ram:00008eea  mov r13,r11
ram:00008eec  add r10,r11
ram:00008eee  st.h r0,0xc[r11]
ram:00008ef2  LAB_ram_00008ef2: ld.w 0x4[sp],lp
ram:00008ef6  ld.w 0x0[sp],r29
ram:00008efa  add 0x8,sp
ram:00008efc  jmp [lp]
*/

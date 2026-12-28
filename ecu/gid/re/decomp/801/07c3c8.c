// FUN_ram_0007c3c8 @ ram:0007c3c8  (62 bytes)

uint FUN_ram_0007c3c8(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  if (param_3 == '\0') {
    uVar1 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 100 >> 6;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 100 & 0x3f;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007c3c8  zxh r7
ram:0007c3ca  zxb r8
ram:0007c3cc  mov r8,r17
ram:0007c3ce  cmp r0,r17
ram:0007c3d0  bne 0x0007c3fc
ram:0007c3d2  mov r7,r14
ram:0007c3d4  mulu 0x64,r14,r0
ram:0007c3d8  mov r14,r16
ram:0007c3da  ld.w 0x14[r6],r13
ram:0007c3de  add r16,r13
ram:0007c3e0  mov r13,r11
ram:0007c3e2  shr 0x6,r11
ram:0007c3e4  mov r7,r10
ram:0007c3e6  mulu 0x64,r10,r0
ram:0007c3ea  mov r10,r12
ram:0007c3ec  ld.w 0x14[r6],r17
ram:0007c3f0  add r12,r17
ram:0007c3f2  andi 0x3f,r17,r16
ram:0007c3f6  st.w r16,0x14[r6]
ram:0007c3fa  br 0x0007c402
ram:0007c3fc  LAB_ram_0007c3fc: mov 0x0,r11
ram:0007c3fe  st.w r0,0x14[r6]
ram:0007c402  LAB_ram_0007c402: mov r11,r10
ram:0007c404  jmp [lp]
*/

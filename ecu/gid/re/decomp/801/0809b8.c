// FUN_ram_000809b8 @ ram:000809b8  (72 bytes)

undefined4 FUN_ram_000809b8(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    FUN_ram_00083266(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:000809b8  add -0x8,sp
ram:000809ba  st.w lp,0x4[sp]
ram:000809be  st.w r29,0x0[sp]
ram:000809c2  mov r6,r29
ram:000809c4  ld.w 0x64[r29],r10
ram:000809c8  addi 0x38,r10,r10
ram:000809cc  ld.h 0x0[r10],r16
ram:000809d0  mov r16,r17
ram:000809d2  add r29,r17
ram:000809d4  mov r17,r6
ram:000809d6  ld.w 0x4[r10],r15
ram:000809da  mov 0x809e2,lp
ram:000809e0  jmp [r15]
ram:000809e2  mov r10,r11
ram:000809e4  cmp r0,r11
ram:000809e6  bne 0x000809ee
ram:000809e8  mov r29,r6
ram:000809ea  jarl 0x00083266,lp
ram:000809ee  LAB_ram_000809ee: ld.w 0x58[r29],r11
ram:000809f2  mov r11,r10
ram:000809f4  ld.w 0x4[sp],lp
ram:000809f8  ld.w 0x0[sp],r29
ram:000809fc  add 0x8,sp
ram:000809fe  jmp [lp]
*/

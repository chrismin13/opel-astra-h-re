// FUN_ram_00075b66 @ ram:00075b66  (72 bytes)

undefined4 FUN_ram_00075b66(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    FUN_ram_000766c4(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:00075b66  add -0x8,sp
ram:00075b68  st.w lp,0x4[sp]
ram:00075b6c  st.w r29,0x0[sp]
ram:00075b70  mov r6,r29
ram:00075b72  ld.w 0x64[r29],r10
ram:00075b76  addi 0x38,r10,r10
ram:00075b7a  ld.h 0x0[r10],r16
ram:00075b7e  mov r16,r17
ram:00075b80  add r29,r17
ram:00075b82  mov r17,r6
ram:00075b84  ld.w 0x4[r10],r15
ram:00075b88  mov 0x75b90,lp
ram:00075b8e  jmp [r15]
ram:00075b90  mov r10,r11
ram:00075b92  cmp r0,r11
ram:00075b94  bne 0x00075b9c
ram:00075b96  mov r29,r6
ram:00075b98  jarl 0x000766c4,lp
ram:00075b9c  LAB_ram_00075b9c: ld.w 0x58[r29],r11
ram:00075ba0  mov r11,r10
ram:00075ba2  ld.w 0x4[sp],lp
ram:00075ba6  ld.w 0x0[sp],r29
ram:00075baa  add 0x8,sp
ram:00075bac  jmp [lp]
*/

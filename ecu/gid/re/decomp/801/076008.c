// FUN_ram_00076008 @ ram:00076008  (72 bytes)

undefined4 FUN_ram_00076008(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    FUN_ram_00076b66(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:00076008  add -0x8,sp
ram:0007600a  st.w lp,0x4[sp]
ram:0007600e  st.w r29,0x0[sp]
ram:00076012  mov r6,r29
ram:00076014  ld.w 0x64[r29],r10
ram:00076018  addi 0x38,r10,r10
ram:0007601c  ld.h 0x0[r10],r16
ram:00076020  mov r16,r17
ram:00076022  add r29,r17
ram:00076024  mov r17,r6
ram:00076026  ld.w 0x4[r10],r15
ram:0007602a  mov 0x76032,lp
ram:00076030  jmp [r15]
ram:00076032  mov r10,r11
ram:00076034  cmp r0,r11
ram:00076036  bne 0x0007603e
ram:00076038  mov r29,r6
ram:0007603a  jarl 0x00076b66,lp
ram:0007603e  LAB_ram_0007603e: ld.w 0x58[r29],r11
ram:00076042  mov r11,r10
ram:00076044  ld.w 0x4[sp],lp
ram:00076048  ld.w 0x0[sp],r29
ram:0007604c  add 0x8,sp
ram:0007604e  jmp [lp]
*/

// FUN_ram_000792f8 @ ram:000792f8  (90 bytes)

void FUN_ram_000792f8(int param_1)

{
  int iVar1;
  ushort uStack_a;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_read(*(undefined2 *)(iVar1 + 6),&uStack_a,2);
  *(uint *)(param_1 + 0xd4) = (uint)uStack_a * 500;
  return;
}


/* ---- disassembly ----
ram:000792f8  add -0xc,sp
ram:000792fa  st.w lp,0x8[sp]
ram:000792fe  st.w r29,0x4[sp]
ram:00079302  mov r6,r29
ram:00079304  ld.w 0x64[r29],r10
ram:00079308  addi 0x60,r10,r10
ram:0007930c  ld.h 0x0[r10],r16
ram:00079310  mov r16,r17
ram:00079312  add r29,r17
ram:00079314  mov r17,r6
ram:00079316  ld.w 0x8[r29],r7
ram:0007931a  ld.w 0x4[r10],r15
ram:0007931e  mov 0x79326,lp
ram:00079324  jmp [r15]
ram:00079326  ld.hu 0x6[r10],r14
ram:0007932a  mov r14,r6
ram:0007932c  movea 0x2,sp,r7
ram:00079330  mov 0x2,r8
ram:00079332  jarl 0x0006aab0,lp
ram:00079336  ld.hu 0x2[sp],r10
ram:0007933a  mov r10,r11
ram:0007933c  mulu 0x1f4,r11,r0
ram:00079340  mov r11,r13
ram:00079342  st.w r13,0xd4[r29]
ram:00079346  ld.w 0x8[sp],lp
ram:0007934a  ld.w 0x4[sp],r29
ram:0007934e  add 0xc,sp
ram:00079350  jmp [lp]
*/

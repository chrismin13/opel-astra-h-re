// FUN_ram_00080516 @ ram:00080516  (72 bytes)

undefined4 FUN_ram_00080516(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    FUN_ram_00082dc4(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:00080516  add -0x8,sp
ram:00080518  st.w lp,0x4[sp]
ram:0008051c  st.w r29,0x0[sp]
ram:00080520  mov r6,r29
ram:00080522  ld.w 0x64[r29],r10
ram:00080526  addi 0x38,r10,r10
ram:0008052a  ld.h 0x0[r10],r16
ram:0008052e  mov r16,r17
ram:00080530  add r29,r17
ram:00080532  mov r17,r6
ram:00080534  ld.w 0x4[r10],r15
ram:00080538  mov 0x80540,lp
ram:0008053e  jmp [r15]
ram:00080540  mov r10,r11
ram:00080542  cmp r0,r11
ram:00080544  bne 0x0008054c
ram:00080546  mov r29,r6
ram:00080548  jarl 0x00082dc4,lp
ram:0008054c  LAB_ram_0008054c: ld.w 0x58[r29],r11
ram:00080550  mov r11,r10
ram:00080552  ld.w 0x4[sp],lp
ram:00080556  ld.w 0x0[sp],r29
ram:0008055a  add 0x8,sp
ram:0008055c  jmp [lp]
*/

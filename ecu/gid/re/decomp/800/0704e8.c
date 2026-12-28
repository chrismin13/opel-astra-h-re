// FUN_ram_000704e8 @ ram:000704e8  (134 bytes)

void FUN_ram_000704e8(int param_1)

{
  FUN_ram_00070962(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_ram_000710d4(param_1,6);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  *(int *)(param_1 + 0x50) = DAT_ram_01044de0 + 0xb86;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:000704e8  add -0x8,sp
ram:000704ea  st.w lp,0x4[sp]
ram:000704ee  st.w r29,0x0[sp]
ram:000704f2  mov r6,r29
ram:000704f4  mov r29,r6
ram:000704f6  ld.w 0x34[r29],r7
ram:000704fa  jarl 0x00070962,lp
ram:000704fe  mov r29,r6
ram:00070500  mov 0x6,r7
ram:00070502  jarl 0x000710d4,lp
ram:00070506  st.w r0,0x68[r29]
ram:0007050a  st.w r0,0x70[r29]
ram:0007050e  st.w r0,0x6c[r29]
ram:00070512  st.w r0,0x74[r29]
ram:00070516  ld.w 0x64[r29],r10
ram:0007051a  addi 0x58,r10,r10
ram:0007051e  ld.h 0x0[r10],r16
ram:00070522  mov r16,r17
ram:00070524  add r29,r17
ram:00070526  mov r17,r6
ram:00070528  ld.w 0x4[r10],r15
ram:0007052c  mov 0x70534,lp
ram:00070532  jmp [r15]
ram:00070534  movhi 0x104,r0,r13
ram:00070538  ld.w 0x4de0[r13],r13
ram:0007053c  addi 0xb86,r13,r14
ram:00070540  st.w r14,0x50[r29]
ram:00070544  ld.w 0x64[r29],r10
ram:00070548  addi 0x68,r10,r10
ram:0007054c  ld.h 0x0[r10],r11
ram:00070550  mov r11,r12
ram:00070552  add r29,r12
ram:00070554  mov r12,r6
ram:00070556  ld.w 0x4[r10],r10
ram:0007055a  mov 0x70562,lp
ram:00070560  jmp [r10]
ram:00070562  ld.w 0x4[sp],lp
ram:00070566  ld.w 0x0[sp],r29
ram:0007056a  add 0x8,sp
ram:0007056c  jmp [lp]
*/

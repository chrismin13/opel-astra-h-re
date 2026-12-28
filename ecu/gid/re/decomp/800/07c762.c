// FUN_ram_0007c762 @ ram:0007c762  (268 bytes)

void FUN_ram_0007c762(int *param_1)

{
  (**(code **)(*param_1 + 0x7c))((int)*(short *)(*param_1 + 0x78) + (int)param_1);
  (**(code **)(*param_1 + 0x54))((int)*(short *)(*param_1 + 0x50) + (int)param_1,param_1 + 0x62);
  (**(code **)(*param_1 + 0x5c))((int)*(short *)(*param_1 + 0x58) + (int)param_1,param_1 + 0xa6);
  (**(code **)(*param_1 + 100))((int)*(short *)(*param_1 + 0x60) + (int)param_1,param_1 + 0xea);
  (**(code **)(*param_1 + 0x6c))((int)*(short *)(*param_1 + 0x68) + (int)param_1,param_1 + 0x12e);
  (**(code **)(*param_1 + 0x74))((int)*(short *)(*param_1 + 0x70) + (int)param_1,param_1 + 0x172);
  FUN_ram_0007c706(param_1,param_1 + 0x1d9);
  FUN_ram_0007c678(param_1,param_1 + 0x25d);
  return;
}


/* ---- disassembly ----
ram:0007c762  add -0x8,sp
ram:0007c764  st.w lp,0x4[sp]
ram:0007c768  st.w r29,0x0[sp]
ram:0007c76c  mov r6,r29
ram:0007c76e  ld.w 0x0[r29],r9
ram:0007c772  addi 0x78,r9,r9
ram:0007c776  ld.h 0x0[r9],r16
ram:0007c77a  mov r16,r17
ram:0007c77c  add r29,r17
ram:0007c77e  mov r17,r6
ram:0007c780  ld.w 0x4[r9],r15
ram:0007c784  mov 0x7c78c,lp
ram:0007c78a  jmp [r15]
ram:0007c78c  ld.w 0x0[r29],r9
ram:0007c790  addi 0x50,r9,r9
ram:0007c794  ld.h 0x0[r9],r13
ram:0007c798  mov r13,r14
ram:0007c79a  add r29,r14
ram:0007c79c  mov r14,r6
ram:0007c79e  movea 0x188,r29,r7
ram:0007c7a2  ld.w 0x4[r9],r12
ram:0007c7a6  mov 0x7c7ae,lp
ram:0007c7ac  jmp [r12]
ram:0007c7ae  ld.w 0x0[r29],r9
ram:0007c7b2  addi 0x58,r9,r9
ram:0007c7b6  ld.h 0x0[r9],r10
ram:0007c7ba  mov r10,r11
ram:0007c7bc  add r29,r11
ram:0007c7be  mov r11,r6
ram:0007c7c0  movea 0x188,r29,r16
ram:0007c7c4  addi 0x110,r16,r17
ram:0007c7c8  mov r17,r7
ram:0007c7ca  ld.w 0x4[r9],r15
ram:0007c7ce  mov 0x7c7d6,lp
ram:0007c7d4  jmp [r15]
ram:0007c7d6  ld.w 0x0[r29],r9
ram:0007c7da  addi 0x60,r9,r9
ram:0007c7de  ld.h 0x0[r9],r13
ram:0007c7e2  mov r13,r14
ram:0007c7e4  add r29,r14
ram:0007c7e6  mov r14,r6
ram:0007c7e8  movea 0x188,r29,r11
ram:0007c7ec  addi 0x220,r11,r12
ram:0007c7f0  mov r12,r7
ram:0007c7f2  ld.w 0x4[r9],r10
ram:0007c7f6  mov 0x7c7fe,lp
ram:0007c7fc  jmp [r10]
ram:0007c7fe  ld.w 0x0[r29],r9
ram:0007c802  addi 0x68,r9,r9
ram:0007c806  ld.h 0x0[r9],r16
ram:0007c80a  mov r16,r17
ram:0007c80c  add r29,r17
ram:0007c80e  mov r17,r6
ram:0007c810  movea 0x188,r29,r14
ram:0007c814  addi 0x330,r14,r15
ram:0007c818  mov r15,r7
ram:0007c81a  ld.w 0x4[r9],r13
ram:0007c81e  mov 0x7c826,lp
ram:0007c824  jmp [r13]
ram:0007c826  ld.w 0x0[r29],r9
ram:0007c82a  addi 0x70,r9,r9
ram:0007c82e  ld.h 0x0[r9],r11
ram:0007c832  mov r11,r12
ram:0007c834  add r29,r12
ram:0007c836  mov r12,r6
ram:0007c838  movea 0x188,r29,r17
ram:0007c83c  addi 0x440,r17,r10
ram:0007c840  mov r10,r7
ram:0007c842  ld.w 0x4[r9],r16
ram:0007c846  mov 0x7c84e,lp
ram:0007c84c  jmp [r16]
ram:0007c84e  mov r29,r6
ram:0007c850  movea 0x764,r29,r7
ram:0007c854  jarl 0x0007c706,lp
ram:0007c858  mov r29,r6
ram:0007c85a  movea 0x974,r29,r7
ram:0007c85e  jarl 0x0007c678,lp
ram:0007c862  ld.w 0x4[sp],lp
ram:0007c866  ld.w 0x0[sp],r29
ram:0007c86a  add 0x8,sp
ram:0007c86c  jmp [lp]
*/

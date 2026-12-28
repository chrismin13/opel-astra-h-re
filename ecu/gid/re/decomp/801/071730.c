// FUN_ram_00071730 @ ram:00071730  (158 bytes)

void FUN_ram_00071730(undefined2 *param_1)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  (**(code **)(*(int *)(param_1 + 8) + 0x1c))
            (&uStack_a,(int)*(short *)(*(int *)(param_1 + 8) + 0x18) + (int)param_1,param_1 + 2);
  *(undefined1 *)((int)param_1 + 0xd) = uStack_a;
  param_1[1] = param_1[2];
  *param_1 = param_1[2];
  (**(code **)(*(int *)(param_1 + 8) + 0x24))
            (&uStack_9,(int)*(short *)(*(int *)(param_1 + 8) + 0x20) + (int)param_1,param_1 + 6);
  *(undefined4 *)(param_1 + 4) = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0x14))
            ((int)*(short *)(*(int *)(param_1 + 8) + 0x10) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:00071730  add -0xc,sp
ram:00071732  st.w lp,0x8[sp]
ram:00071736  st.w r29,0x4[sp]
ram:0007173a  mov r6,r29
ram:0007173c  ld.w 0x10[r29],r12
ram:00071740  addi 0x18,r12,r12
ram:00071744  ld.h 0x0[r12],r16
ram:00071748  mov r16,r17
ram:0007174a  add r29,r17
ram:0007174c  mov r17,r7
ram:0007174e  movea 0x4,r29,r8
ram:00071752  movea 0x2,sp,r6
ram:00071756  ld.w 0x4[r12],r15
ram:0007175a  mov 0x71762,lp
ram:00071760  jmp [r15]
ram:00071762  ld.bu 0x2[sp],r14
ram:00071766  st.b r14,0xd[r29]
ram:0007176a  ld.hu 0x4[r29],r13
ram:0007176e  st.h r13,0x2[r29]
ram:00071772  ld.hu 0x4[r29],r12
ram:00071776  st.h r12,0x0[r29]
ram:0007177a  ld.w 0x10[r29],r12
ram:0007177e  addi 0x20,r12,r12
ram:00071782  ld.h 0x0[r12],r10
ram:00071786  mov r10,r11
ram:00071788  add r29,r11
ram:0007178a  mov r11,r7
ram:0007178c  movea 0xc,r29,r8
ram:00071790  movea 0x3,sp,r6
ram:00071794  ld.w 0x4[r12],r17
ram:00071798  mov 0x717a0,lp
ram:0007179e  jmp [r17]
ram:000717a0  st.w r0,0x8[r29]
ram:000717a4  ld.w 0x10[r29],r12
ram:000717a8  addi 0x10,r12,r12
ram:000717ac  ld.h 0x0[r12],r15
ram:000717b0  mov r15,r16
ram:000717b2  add r29,r16
ram:000717b4  mov r16,r6
ram:000717b6  ld.w 0x4[r12],r14
ram:000717ba  mov 0x717c2,lp
ram:000717c0  jmp [r14]
ram:000717c2  ld.w 0x8[sp],lp
ram:000717c6  ld.w 0x4[sp],r29
ram:000717ca  add 0xc,sp
ram:000717cc  jmp [lp]
*/

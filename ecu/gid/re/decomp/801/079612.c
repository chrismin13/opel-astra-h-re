// FUN_ram_00079612 @ ram:00079612  (126 bytes)

void FUN_ram_00079612(int param_1)

{
  int iVar1;
  undefined2 uStack_a;
  
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  uStack_a = (undefined2)(*(uint *)(param_1 + 0xac) / 1000);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  FUN_ram_0006a756(*(undefined2 *)(iVar1 + 4),&uStack_a,2);
  return;
}


/* ---- disassembly ----
ram:00079612  add -0xc,sp
ram:00079614  st.w lp,0x8[sp]
ram:00079618  st.w r29,0x4[sp]
ram:0007961c  mov r6,r29
ram:0007961e  ld.w 0x64[r29],r11
ram:00079622  addi 0xa8,r11,r11
ram:00079626  ld.h 0x0[r11],r16
ram:0007962a  mov r16,r17
ram:0007962c  add r29,r17
ram:0007962e  mov r17,r6
ram:00079630  ld.w 0x4[r11],r15
ram:00079634  mov 0x7963c,lp
ram:0007963a  jmp [r15]
ram:0007963c  ld.w 0xac[r29],r13
ram:00079640  mov r13,r14
ram:00079642  movea 0x3e8,r0,r12
ram:00079646  divu r12,r14,r0
ram:0007964a  mov r14,r11
ram:0007964c  zxh r11
ram:0007964e  st.h r11,0x2[sp]
ram:00079652  ld.w 0x64[r29],r11
ram:00079656  addi 0x60,r11,r11
ram:0007965a  ld.h 0x0[r11],r17
ram:0007965e  mov r17,r10
ram:00079660  add r29,r10
ram:00079662  mov r10,r6
ram:00079664  ld.w 0x8[r29],r7
ram:00079668  ld.w 0x4[r11],r16
ram:0007966c  mov 0x79674,lp
ram:00079672  jmp [r16]
ram:00079674  ld.hu 0x4[r10],r15
ram:00079678  mov r15,r6
ram:0007967a  movea 0x2,sp,r7
ram:0007967e  mov 0x2,r8
ram:00079680  jarl 0x0006a756,lp
ram:00079684  ld.w 0x8[sp],lp
ram:00079688  ld.w 0x4[sp],r29
ram:0007968c  add 0xc,sp
ram:0007968e  jmp [lp]
*/

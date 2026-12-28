// FUN_ram_000790ca @ ram:000790ca  (166 bytes)

void FUN_ram_000790ca(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  FUN_ram_0006a756(*(undefined2 *)(iVar1 + 6),param_1 + 0xd4,2);
  FUN_ram_0006a756(*(undefined2 *)(iVar1 + 4),param_1 + 0xac,2);
  FUN_ram_00070a1e(param_1,*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x30) = 6;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  FUN_ram_0007c310(param_1 + 0x68);
  return;
}


/* ---- disassembly ----
ram:000790ca  add -0xc,sp
ram:000790cc  st.w lp,0x8[sp]
ram:000790d0  st.w r28,0x4[sp]
ram:000790d4  st.w r29,0x0[sp]
ram:000790d8  mov r6,r29
ram:000790da  st.w r0,0xd4[r29]
ram:000790de  st.w r0,0xac[r29]
ram:000790e2  st.w r0,0xb0[r29]
ram:000790e6  ld.w 0x64[r29],r12
ram:000790ea  addi 0x60,r12,r12
ram:000790ee  ld.h 0x0[r12],r16
ram:000790f2  mov r16,r17
ram:000790f4  add r29,r17
ram:000790f6  mov r17,r6
ram:000790f8  ld.w 0x8[r29],r7
ram:000790fc  ld.w 0x4[r12],r15
ram:00079100  mov 0x79108,lp
ram:00079106  jmp [r15]
ram:00079108  mov r10,r28
ram:0007910a  ld.hu 0x6[r28],r14
ram:0007910e  mov r14,r6
ram:00079110  movea 0xd4,r29,r7
ram:00079114  mov 0x2,r8
ram:00079116  jarl 0x0006a756,lp
ram:0007911a  ld.hu 0x4[r28],r13
ram:0007911e  mov r13,r6
ram:00079120  movea 0xac,r29,r7
ram:00079124  mov 0x2,r8
ram:00079126  jarl 0x0006a756,lp
ram:0007912a  mov r29,r6
ram:0007912c  ld.w 0x34[r29],r7
ram:00079130  jarl 0x00070a1e,lp
ram:00079134  mov 0x6,r12
ram:00079136  st.w r12,0x30[r29]
ram:0007913a  ld.w 0x64[r29],r12
ram:0007913e  addi 0x68,r12,r12
ram:00079142  ld.h 0x0[r12],r10
ram:00079146  mov r10,r11
ram:00079148  add r29,r11
ram:0007914a  mov r11,r6
ram:0007914c  ld.w 0x4[r12],r17
ram:00079150  mov 0x79158,lp
ram:00079156  jmp [r17]
ram:00079158  movea 0x68,r29,r6
ram:0007915c  jarl 0x0007c310,lp
ram:00079160  ld.w 0x8[sp],lp
ram:00079164  ld.w 0x0[sp],r29
ram:00079168  ld.w 0x4[sp],r28
ram:0007916c  add 0xc,sp
ram:0007916e  jmp [lp]
*/

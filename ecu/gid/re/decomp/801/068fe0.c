// FUN_ram_00068fe0 @ ram:00068fe0  (102 bytes)

void FUN_ram_00068fe0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != param_2) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x2c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x28) + param_1);
    *(int *)(param_1 + 8) = param_2;
    if (param_2 != 0) {
      (**(code **)(*(int *)(param_2 + 0x2c) + 0xb4))
                (*(short *)(*(int *)(param_2 + 0x2c) + 0xb0) + param_2,param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00068fe0  add -0xc,sp
ram:00068fe2  st.w lp,0x8[sp]
ram:00068fe6  st.w r28,0x4[sp]
ram:00068fea  st.w r29,0x0[sp]
ram:00068fee  mov r6,r29
ram:00068ff0  ld.w 0x8[r29],r17
ram:00068ff4  mov r7,r28
ram:00068ff6  cmp r28,r17
ram:00068ff8  be 0x00069036
ram:00068ffa  ld.w 0x2c[r29],r10
ram:00068ffe  ld.h 0x28[r10],r15
ram:00069002  ld.w 0x2c[r10],r14
ram:00069006  mov 0x69012,lp
ram:0006900c  mov r15,r6
ram:0006900e  add r29,r6
ram:00069010  jmp [r14]
ram:00069012  st.w r28,0x8[r29]
ram:00069016  mov r28,r7
ram:00069018  cmp r0,r7
ram:0006901a  be 0x00069036
ram:0006901c  ld.w 0x2c[r7],r10
ram:00069020  ld.h 0xb0[r10],r12
ram:00069024  ld.w 0xb4[r10],r11
ram:00069028  mov 0x69036,lp
ram:0006902e  mov r12,r6
ram:00069030  add r7,r6
ram:00069032  mov r29,r7
ram:00069034  jmp [r11]
ram:00069036  LAB_ram_00069036: ld.w 0x4[sp],r28
ram:0006903a  ld.w 0x0[sp],r29
ram:0006903e  ld.w 0x8[sp],lp
ram:00069042  add 0xc,sp
ram:00069044  jmp [lp]
*/

// CWnd_SetParent @ ram:000678be  (102 bytes)

void CWnd_SetParent(int param_1,int param_2)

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
ram:000678be  add -0xc,sp
ram:000678c0  st.w lp,0x8[sp]
ram:000678c4  st.w r28,0x4[sp]
ram:000678c8  st.w r29,0x0[sp]
ram:000678cc  mov r6,r29
ram:000678ce  ld.w 0x8[r29],r17
ram:000678d2  mov r7,r28
ram:000678d4  cmp r28,r17
ram:000678d6  be 0x00067914
ram:000678d8  ld.w 0x2c[r29],r10
ram:000678dc  ld.h 0x28[r10],r15
ram:000678e0  ld.w 0x2c[r10],r14
ram:000678e4  mov 0x678f0,lp
ram:000678ea  mov r15,r6
ram:000678ec  add r29,r6
ram:000678ee  jmp [r14]
ram:000678f0  st.w r28,0x8[r29]
ram:000678f4  mov r28,r7
ram:000678f6  cmp r0,r7
ram:000678f8  be 0x00067914
ram:000678fa  ld.w 0x2c[r7],r10
ram:000678fe  ld.h 0xb0[r10],r12
ram:00067902  ld.w 0xb4[r10],r11
ram:00067906  mov 0x67914,lp
ram:0006790c  mov r12,r6
ram:0006790e  add r7,r6
ram:00067910  mov r29,r7
ram:00067912  jmp [r11]
ram:00067914  LAB_ram_00067914: ld.w 0x4[sp],r28
ram:00067918  ld.w 0x0[sp],r29
ram:0006791c  ld.w 0x8[sp],lp
ram:00067920  add 0xc,sp
ram:00067922  jmp [lp]
*/

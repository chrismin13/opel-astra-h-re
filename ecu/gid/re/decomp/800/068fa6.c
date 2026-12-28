// FUN_ram_00068fa6 @ ram:00068fa6  (102 bytes)

void FUN_ram_00068fa6(int param_1,int param_2)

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
ram:00068fa6  add -0xc,sp
ram:00068fa8  st.w lp,0x8[sp]
ram:00068fac  st.w r28,0x4[sp]
ram:00068fb0  st.w r29,0x0[sp]
ram:00068fb4  mov r6,r29
ram:00068fb6  ld.w 0x8[r29],r17
ram:00068fba  mov r7,r28
ram:00068fbc  cmp r28,r17
ram:00068fbe  be 0x00068ffc
ram:00068fc0  ld.w 0x2c[r29],r10
ram:00068fc4  ld.h 0x28[r10],r15
ram:00068fc8  ld.w 0x2c[r10],r14
ram:00068fcc  mov 0x68fd8,lp
ram:00068fd2  mov r15,r6
ram:00068fd4  add r29,r6
ram:00068fd6  jmp [r14]
ram:00068fd8  st.w r28,0x8[r29]
ram:00068fdc  mov r28,r7
ram:00068fde  cmp r0,r7
ram:00068fe0  be 0x00068ffc
ram:00068fe2  ld.w 0x2c[r7],r10
ram:00068fe6  ld.h 0xb0[r10],r12
ram:00068fea  ld.w 0xb4[r10],r11
ram:00068fee  mov 0x68ffc,lp
ram:00068ff4  mov r12,r6
ram:00068ff6  add r7,r6
ram:00068ff8  mov r29,r7
ram:00068ffa  jmp [r11]
ram:00068ffc  LAB_ram_00068ffc: ld.w 0x4[sp],r28
ram:00069000  ld.w 0x0[sp],r29
ram:00069004  ld.w 0x8[sp],lp
ram:00069008  add 0xc,sp
ram:0006900a  jmp [lp]
*/

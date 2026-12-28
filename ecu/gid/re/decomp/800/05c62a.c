// FUN_ram_0005c62a @ ram:0005c62a  (164 bytes)

void FUN_ram_0005c62a(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  uVar2 = FUN_ram_0004cd80();
  *(undefined1 *)(param_1 + 0x11a) = uVar2;
  uVar2 = FUN_ram_0004cd80(param_1);
  cVar1 = *(char *)(param_1 + 0x69);
  *(undefined1 *)(param_1 + 0x1e6) = uVar2;
  *(char *)(param_1 + 0x1e5) = cVar1;
  *(char *)(param_1 + 0x119) = cVar1;
  if (cVar1 == '\0') {
    (**(code **)(*(int *)(param_1 + 0xdc) + 0x14))
              ((int)*(short *)(*(int *)(param_1 + 0xdc) + 0x10) + param_1 + 0xb0);
    (**(code **)(*(int *)(param_1 + 0x1a8) + 0x14))
              (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x10));
  }
  else {
    (**(code **)(*(int *)(param_1 + 0xdc) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0xdc) + 0x18) + param_1 + 0xb0);
    (**(code **)(*(int *)(param_1 + 0x1a8) + 0x1c))
              (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x18));
  }
  return;
}


/* ---- disassembly ----
ram:0005c62a  add -0x8,sp
ram:0005c62c  st.w lp,0x4[sp]
ram:0005c630  st.w r29,0x0[sp]
ram:0005c634  mov r6,r29
ram:0005c636  jarl 0x0004cd80,lp
ram:0005c63a  st.b r10,0x11a[r29]
ram:0005c63e  mov r29,r6
ram:0005c640  jarl 0x0004cd80,lp
ram:0005c644  ld.bu 0x69[r29],r17
ram:0005c648  st.b r10,0x1e6[r29]
ram:0005c64c  movea 0xb0,r29,r14
ram:0005c650  st.b r17,0x1e5[r29]
ram:0005c654  st.b r17,0x119[r29]
ram:0005c658  cmp r0,r17
ram:0005c65a  be 0x0005c690
ram:0005c65c  ld.w 0xdc[r29],r12
ram:0005c660  ld.h 0x18[r12],r15
ram:0005c664  ld.w 0x1c[r12],r13
ram:0005c668  mov 0x5c674,lp
ram:0005c66e  mov r15,r6
ram:0005c670  add r14,r6
ram:0005c672  jmp [r13]
ram:0005c674  ld.w 0x1a8[r29],r12
ram:0005c678  ld.h 0x18[r12],r11
ram:0005c67c  ld.w 0x1c[r12],r17
ram:0005c680  movea 0x17c,r29,r6
ram:0005c684  mov 0x5c68e,lp
ram:0005c68a  add r11,r6
ram:0005c68c  jmp [r17]
ram:0005c68e  br 0x0005c6c2
ram:0005c690  LAB_ram_0005c690: ld.w 0xdc[r29],r12
ram:0005c694  ld.h 0x10[r12],r15
ram:0005c698  ld.w 0x14[r12],r13
ram:0005c69c  mov 0x5c6a8,lp
ram:0005c6a2  mov r15,r6
ram:0005c6a4  add r14,r6
ram:0005c6a6  jmp [r13]
ram:0005c6a8  ld.w 0x1a8[r29],r12
ram:0005c6ac  ld.h 0x10[r12],r11
ram:0005c6b0  ld.w 0x14[r12],r17
ram:0005c6b4  movea 0x17c,r29,r6
ram:0005c6b8  mov 0x5c6c2,lp
ram:0005c6be  add r11,r6
ram:0005c6c0  jmp [r17]
ram:0005c6c2  LAB_ram_0005c6c2: ld.w 0x0[sp],r29
ram:0005c6c6  ld.w 0x4[sp],lp
ram:0005c6ca  add 0x8,sp
ram:0005c6cc  jmp [lp]
*/

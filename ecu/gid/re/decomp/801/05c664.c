// FUN_ram_0005c664 @ ram:0005c664  (164 bytes)

void FUN_ram_0005c664(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  uVar2 = FUN_ram_0004cda2();
  *(undefined1 *)(param_1 + 0x11a) = uVar2;
  uVar2 = FUN_ram_0004cda2(param_1);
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
ram:0005c664  add -0x8,sp
ram:0005c666  st.w lp,0x4[sp]
ram:0005c66a  st.w r29,0x0[sp]
ram:0005c66e  mov r6,r29
ram:0005c670  jarl 0x0004cda2,lp
ram:0005c674  st.b r10,0x11a[r29]
ram:0005c678  mov r29,r6
ram:0005c67a  jarl 0x0004cda2,lp
ram:0005c67e  ld.bu 0x69[r29],r17
ram:0005c682  st.b r10,0x1e6[r29]
ram:0005c686  movea 0xb0,r29,r14
ram:0005c68a  st.b r17,0x1e5[r29]
ram:0005c68e  st.b r17,0x119[r29]
ram:0005c692  cmp r0,r17
ram:0005c694  be 0x0005c6ca
ram:0005c696  ld.w 0xdc[r29],r12
ram:0005c69a  ld.h 0x18[r12],r15
ram:0005c69e  ld.w 0x1c[r12],r13
ram:0005c6a2  mov 0x5c6ae,lp
ram:0005c6a8  mov r15,r6
ram:0005c6aa  add r14,r6
ram:0005c6ac  jmp [r13]
ram:0005c6ae  ld.w 0x1a8[r29],r12
ram:0005c6b2  ld.h 0x18[r12],r11
ram:0005c6b6  ld.w 0x1c[r12],r17
ram:0005c6ba  movea 0x17c,r29,r6
ram:0005c6be  mov 0x5c6c8,lp
ram:0005c6c4  add r11,r6
ram:0005c6c6  jmp [r17]
ram:0005c6c8  br 0x0005c6fc
ram:0005c6ca  LAB_ram_0005c6ca: ld.w 0xdc[r29],r12
ram:0005c6ce  ld.h 0x10[r12],r15
ram:0005c6d2  ld.w 0x14[r12],r13
ram:0005c6d6  mov 0x5c6e2,lp
ram:0005c6dc  mov r15,r6
ram:0005c6de  add r14,r6
ram:0005c6e0  jmp [r13]
ram:0005c6e2  ld.w 0x1a8[r29],r12
ram:0005c6e6  ld.h 0x10[r12],r11
ram:0005c6ea  ld.w 0x14[r12],r17
ram:0005c6ee  movea 0x17c,r29,r6
ram:0005c6f2  mov 0x5c6fc,lp
ram:0005c6f8  add r11,r6
ram:0005c6fa  jmp [r17]
ram:0005c6fc  LAB_ram_0005c6fc: ld.w 0x0[sp],r29
ram:0005c700  ld.w 0x4[sp],lp
ram:0005c704  add 0x8,sp
ram:0005c706  jmp [lp]
*/

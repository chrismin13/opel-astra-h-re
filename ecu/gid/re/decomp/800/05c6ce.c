// FUN_ram_0005c6ce @ ram:0005c6ce  (104 bytes)

void FUN_ram_0005c6ce(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0005c62a();
  uVar1 = FUN_ram_0004cd80(param_1);
  *(undefined1 *)(param_1 + 0x2b6) = uVar1;
  *(char *)(param_1 + 0x2b5) = *(char *)(param_1 + 0x69);
  if (*(char *)(param_1 + 0x69) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x278) + 0x14))
              (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0x10));
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x278) + 0x1c))
              (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0x18));
  }
  return;
}


/* ---- disassembly ----
ram:0005c6ce  add -0x8,sp
ram:0005c6d0  st.w lp,0x4[sp]
ram:0005c6d4  st.w r29,0x0[sp]
ram:0005c6d8  mov r6,r29
ram:0005c6da  jarl 0x0005c62a,lp
ram:0005c6de  mov r29,r6
ram:0005c6e0  jarl 0x0004cd80,lp
ram:0005c6e4  ld.bu 0x69[r29],r17
ram:0005c6e8  st.b r10,0x2b6[r29]
ram:0005c6ec  cmp r0,r17
ram:0005c6ee  st.b r17,0x2b5[r29]
ram:0005c6f2  be 0x0005c710
ram:0005c6f4  ld.w 0x278[r29],r10
ram:0005c6f8  ld.h 0x18[r10],r15
ram:0005c6fc  ld.w 0x1c[r10],r13
ram:0005c700  movea 0x24c,r29,r6
ram:0005c704  mov 0x5c70e,lp
ram:0005c70a  add r15,r6
ram:0005c70c  jmp [r13]
ram:0005c70e  br 0x0005c72a
ram:0005c710  LAB_ram_0005c710: ld.w 0x278[r29],r12
ram:0005c714  ld.h 0x10[r12],r11
ram:0005c718  ld.w 0x14[r12],r17
ram:0005c71c  movea 0x24c,r29,r6
ram:0005c720  mov 0x5c72a,lp
ram:0005c726  add r11,r6
ram:0005c728  jmp [r17]
ram:0005c72a  LAB_ram_0005c72a: ld.w 0x0[sp],r29
ram:0005c72e  ld.w 0x4[sp],lp
ram:0005c732  add 0x8,sp
ram:0005c734  jmp [lp]
*/

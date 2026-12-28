// FUN_ram_0005c708 @ ram:0005c708  (104 bytes)

void FUN_ram_0005c708(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0005c664();
  uVar1 = FUN_ram_0004cda2(param_1);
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
ram:0005c708  add -0x8,sp
ram:0005c70a  st.w lp,0x4[sp]
ram:0005c70e  st.w r29,0x0[sp]
ram:0005c712  mov r6,r29
ram:0005c714  jarl 0x0005c664,lp
ram:0005c718  mov r29,r6
ram:0005c71a  jarl 0x0004cda2,lp
ram:0005c71e  ld.bu 0x69[r29],r17
ram:0005c722  st.b r10,0x2b6[r29]
ram:0005c726  cmp r0,r17
ram:0005c728  st.b r17,0x2b5[r29]
ram:0005c72c  be 0x0005c74a
ram:0005c72e  ld.w 0x278[r29],r10
ram:0005c732  ld.h 0x18[r10],r15
ram:0005c736  ld.w 0x1c[r10],r13
ram:0005c73a  movea 0x24c,r29,r6
ram:0005c73e  mov 0x5c748,lp
ram:0005c744  add r15,r6
ram:0005c746  jmp [r13]
ram:0005c748  br 0x0005c764
ram:0005c74a  LAB_ram_0005c74a: ld.w 0x278[r29],r12
ram:0005c74e  ld.h 0x10[r12],r11
ram:0005c752  ld.w 0x14[r12],r17
ram:0005c756  movea 0x24c,r29,r6
ram:0005c75a  mov 0x5c764,lp
ram:0005c760  add r11,r6
ram:0005c762  jmp [r17]
ram:0005c764  LAB_ram_0005c764: ld.w 0x0[sp],r29
ram:0005c768  ld.w 0x4[sp],lp
ram:0005c76c  add 0x8,sp
ram:0005c76e  jmp [lp]
*/

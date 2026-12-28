// FUN_ram_00078eb0 @ ram:00078eb0  (88 bytes)

void FUN_ram_00078eb0(int param_1)

{
  int iVar1;
  undefined2 uStack_6;
  
  uStack_6 = (undefined2)(*(uint *)(param_1 + 0xd4) / 500);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  FUN_ram_0006a736(*(undefined2 *)(iVar1 + 6),&uStack_6,2);
  return;
}


/* ---- disassembly ----
ram:00078eb0  add -0x8,sp
ram:00078eb2  st.w lp,0x4[sp]
ram:00078eb6  mov r6,r11
ram:00078eb8  ld.w 0xd4[r11],r16
ram:00078ebc  mov r16,r17
ram:00078ebe  movea 0x1f4,r0,r15
ram:00078ec2  divu r15,r17,r0
ram:00078ec6  mov r17,r14
ram:00078ec8  zxh r14
ram:00078eca  st.h r14,0x2[sp]
ram:00078ece  ld.w 0x64[r11],r10
ram:00078ed2  addi 0x60,r10,r10
ram:00078ed6  ld.h 0x0[r10],r12
ram:00078eda  mov r12,r13
ram:00078edc  add r11,r13
ram:00078ede  mov r13,r6
ram:00078ee0  ld.w 0x8[r11],r7
ram:00078ee4  ld.w 0x4[r10],r11
ram:00078ee8  mov 0x78ef0,lp
ram:00078eee  jmp [r11]
ram:00078ef0  ld.hu 0x6[r10],r10
ram:00078ef4  mov r10,r6
ram:00078ef6  movea 0x2,sp,r7
ram:00078efa  mov 0x2,r8
ram:00078efc  jarl 0x0006a736,lp
ram:00078f00  ld.w 0x4[sp],lp
ram:00078f04  add 0x8,sp
ram:00078f06  jmp [lp]
*/

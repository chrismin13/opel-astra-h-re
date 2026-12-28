// FUN_ram_00063500 @ ram:00063500  (100 bytes)

void FUN_ram_00063500(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xdc + param_1 + 0x2cd0;
    *(undefined4 *)(iVar1 + 0x8c) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x40) + 0xfc))
              (iVar1 + 0x14 + (int)*(short *)(*(int *)(iVar1 + 0x40) + 0xf8),param_2);
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00063500  add -0x10,sp
ram:00063502  st.w lp,0xc[sp]
ram:00063506  st.w r27,0x8[sp]
ram:0006350a  st.w r28,0x4[sp]
ram:0006350e  st.w r29,0x0[sp]
ram:00063512  mov r6,r27
ram:00063514  mov r7,r28
ram:00063516  mov 0x0,r29
ram:00063518  LAB_ram_00063518: mov r29,r15
ram:0006351a  mul 0xdc,r15,r0
ram:0006351e  movea 0x2cd0,r27,r14
ram:00063522  add r14,r15
ram:00063524  ld.w 0x40[r15],r10
ram:00063528  st.w r28,0x8c[r15]
ram:0006352c  mov r28,r7
ram:0006352e  ld.h 0xf8[r10],r12
ram:00063532  ld.w 0xfc[r10],r11
ram:00063536  movea 0x14,r15,r6
ram:0006353a  mov 0x63544,lp
ram:00063540  add r12,r6
ram:00063542  jmp [r11]
ram:00063544  add 0x1,r29
ram:00063546  zxh r29
ram:00063548  addi -0x20,r29,r0
ram:0006354c  bnc 0x00063518
ram:0006354e  ld.w 0x8[sp],r27
ram:00063552  ld.w 0x4[sp],r28
ram:00063556  ld.w 0x0[sp],r29
ram:0006355a  ld.w 0xc[sp],lp
ram:0006355e  addi 0x10,sp,sp
ram:00063562  jmp [lp]
*/

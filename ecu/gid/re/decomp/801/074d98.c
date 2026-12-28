// FUN_ram_00074d98 @ ram:00074d98  (162 bytes)

void FUN_ram_00074d98(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x74),0xe,param_1);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x78),0xe,param_1);
    iVar1 = FUN_ram_00073590();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c4) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c4),0xe,param_1)
    ;
    iVar1 = FUN_ram_00073590();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x7c),0xe,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074d98  add -0x8,sp
ram:00074d9a  st.w lp,0x4[sp]
ram:00074d9e  st.w r29,0x0[sp]
ram:00074da2  mov r6,r29
ram:00074da4  cmp r0,r29
ram:00074da6  be 0x00074e2e
ram:00074da8  mov r29,r6
ram:00074daa  mov 0x0,r7
ram:00074dac  mov 0x7,r8
ram:00074dae  jarl 0x000acc18,lp
ram:00074db2  jarl 0x00073590,lp
ram:00074db6  ld.w 0x74[r10],r6
ram:00074dba  mov r29,r8
ram:00074dbc  mov 0xe,r7
ram:00074dbe  jarl 0x000714ec,lp
ram:00074dc2  jarl 0x00073590,lp
ram:00074dc6  movea 0x74,r10,r10
ram:00074dca  addi 0x4,r10,r10
ram:00074dce  ld.w 0x0[r10],r6
ram:00074dd2  mov r29,r8
ram:00074dd4  mov 0xe,r7
ram:00074dd6  jarl 0x000714ec,lp
ram:00074dda  jarl 0x00073590,lp
ram:00074dde  ld.w 0x2c4[r10],r11
ram:00074de2  ld.w 0x64[r11],r10
ram:00074de6  addi 0x30,r10,r10
ram:00074dea  ld.h 0x0[r10],r16
ram:00074dee  mov r16,r17
ram:00074df0  add r11,r17
ram:00074df2  mov r17,r6
ram:00074df4  mov r29,r8
ram:00074df6  mov 0xe,r7
ram:00074df8  ld.w 0x4[r10],r15
ram:00074dfc  mov 0x74e04,lp
ram:00074e02  jmp [r15]
ram:00074e04  jarl 0x00073590,lp
ram:00074e08  ld.w 0x7c[r10],r11
ram:00074e0c  ld.w 0x64[r11],r10
ram:00074e10  addi 0x30,r10,r10
ram:00074e14  ld.h 0x0[r10],r13
ram:00074e18  mov r13,r14
ram:00074e1a  add r11,r14
ram:00074e1c  mov r14,r6
ram:00074e1e  mov r29,r8
ram:00074e20  mov 0xe,r7
ram:00074e22  ld.w 0x4[r10],r12
ram:00074e26  mov 0x74e2e,lp
ram:00074e2c  jmp [r12]
ram:00074e2e  LAB_ram_00074e2e: ld.w 0x4[sp],lp
ram:00074e32  ld.w 0x0[sp],r29
ram:00074e36  add 0x8,sp
ram:00074e38  jmp [lp]
*/

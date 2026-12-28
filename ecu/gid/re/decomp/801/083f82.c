// FUN_ram_00083f82 @ ram:00083f82  (100 bytes)

void FUN_ram_00083f82(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_ram_00070f86(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_00070ee4(param_1), iVar1 == 0)) {
    local_c = FUN_ram_0007bda8(param_1 + 0x68);
    FUN_ram_00037f74(param_1 + 0x90,&local_c,4);
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00083f82  add -0xc,sp
ram:00083f84  st.w lp,0x8[sp]
ram:00083f88  st.w r29,0x4[sp]
ram:00083f8c  mov r6,r29
ram:00083f8e  mov r29,r6
ram:00083f90  jarl 0x00070f86,lp
ram:00083f94  cmp r0,r10
ram:00083f96  be 0x00083fbc
ram:00083f98  mov r29,r6
ram:00083f9a  jarl 0x00070ee4,lp
ram:00083f9e  cmp r0,r10
ram:00083fa0  bne 0x00083fbc
ram:00083fa2  movea 0x68,r29,r6
ram:00083fa6  jarl 0x0007bda8,lp
ram:00083faa  st.w r10,0x0[sp]
ram:00083fae  movea 0x90,r29,r6
ram:00083fb2  movea 0x0,sp,r7
ram:00083fb6  mov 0x4,r8
ram:00083fb8  jarl 0x00037f74,lp
ram:00083fbc  LAB_ram_00083fbc: ld.w 0x64[r29],r10
ram:00083fc0  addi 0xa0,r10,r10
ram:00083fc4  ld.h 0x0[r10],r16
ram:00083fc8  mov r16,r17
ram:00083fca  add r29,r17
ram:00083fcc  mov r17,r6
ram:00083fce  ld.w 0x4[r10],r15
ram:00083fd2  mov 0x83fda,lp
ram:00083fd8  jmp [r15]
ram:00083fda  ld.w 0x8[sp],lp
ram:00083fde  ld.w 0x4[sp],r29
ram:00083fe2  add 0xc,sp
ram:00083fe4  jmp [lp]
*/

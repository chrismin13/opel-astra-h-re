// FUN_ram_00074a20 @ ram:00074a20  (162 bytes)

void FUN_ram_00074a20(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x74),0xe,param_1);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x78),0xe,param_1);
    iVar1 = FUN_ram_000732d2();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a0) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a0),0xe,param_1)
    ;
    iVar1 = FUN_ram_000732d2();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x7c),0xe,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074a20  add -0x8,sp
ram:00074a22  st.w lp,0x4[sp]
ram:00074a26  st.w r29,0x0[sp]
ram:00074a2a  mov r6,r29
ram:00074a2c  cmp r0,r29
ram:00074a2e  be 0x00074ab6
ram:00074a30  mov r29,r6
ram:00074a32  mov 0x0,r7
ram:00074a34  mov 0x7,r8
ram:00074a36  jarl 0x000abd58,lp
ram:00074a3a  jarl 0x000732d2,lp
ram:00074a3e  ld.w 0x74[r10],r6
ram:00074a42  mov r29,r8
ram:00074a44  mov 0xe,r7
ram:00074a46  jarl 0x00071430,lp
ram:00074a4a  jarl 0x000732d2,lp
ram:00074a4e  movea 0x74,r10,r10
ram:00074a52  addi 0x4,r10,r10
ram:00074a56  ld.w 0x0[r10],r6
ram:00074a5a  mov r29,r8
ram:00074a5c  mov 0xe,r7
ram:00074a5e  jarl 0x00071430,lp
ram:00074a62  jarl 0x000732d2,lp
ram:00074a66  ld.w 0x1a0[r10],r11
ram:00074a6a  ld.w 0x64[r11],r10
ram:00074a6e  addi 0x30,r10,r10
ram:00074a72  ld.h 0x0[r10],r16
ram:00074a76  mov r16,r17
ram:00074a78  add r11,r17
ram:00074a7a  mov r17,r6
ram:00074a7c  mov r29,r8
ram:00074a7e  mov 0xe,r7
ram:00074a80  ld.w 0x4[r10],r15
ram:00074a84  mov 0x74a8c,lp
ram:00074a8a  jmp [r15]
ram:00074a8c  jarl 0x000732d2,lp
ram:00074a90  ld.w 0x7c[r10],r11
ram:00074a94  ld.w 0x64[r11],r10
ram:00074a98  addi 0x30,r10,r10
ram:00074a9c  ld.h 0x0[r10],r13
ram:00074aa0  mov r13,r14
ram:00074aa2  add r11,r14
ram:00074aa4  mov r14,r6
ram:00074aa6  mov r29,r8
ram:00074aa8  mov 0xe,r7
ram:00074aaa  ld.w 0x4[r10],r12
ram:00074aae  mov 0x74ab6,lp
ram:00074ab4  jmp [r12]
ram:00074ab6  LAB_ram_00074ab6: ld.w 0x4[sp],lp
ram:00074aba  ld.w 0x0[sp],r29
ram:00074abe  add 0x8,sp
ram:00074ac0  jmp [lp]
*/

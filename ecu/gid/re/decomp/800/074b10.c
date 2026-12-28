// dpid_10 @ ram:00074b10  (126 bytes)

/* DPID 10 builder */

void dpid_10(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x74),0x10,param_1);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x78),0x10,param_1);
    iVar1 = FUN_ram_000732d2();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x7c),0x10,param_1)
    ;
  }
  return;
}


/* ---- disassembly ----
ram:00074b10  add -0x8,sp
ram:00074b12  st.w lp,0x4[sp]
ram:00074b16  st.w r29,0x0[sp]
ram:00074b1a  mov r6,r29
ram:00074b1c  cmp r0,r29
ram:00074b1e  be 0x00074b82
ram:00074b20  mov r29,r6
ram:00074b22  mov 0x0,r7
ram:00074b24  mov 0x7,r8
ram:00074b26  jarl 0x000abd58,lp
ram:00074b2a  jarl 0x000732d2,lp
ram:00074b2e  ld.w 0x74[r10],r6
ram:00074b32  mov r29,r8
ram:00074b34  movea 0x10,r0,r7
ram:00074b38  jarl 0x00071430,lp
ram:00074b3c  jarl 0x000732d2,lp
ram:00074b40  movea 0x74,r10,r10
ram:00074b44  addi 0x4,r10,r10
ram:00074b48  ld.w 0x0[r10],r6
ram:00074b4c  mov r29,r8
ram:00074b4e  movea 0x10,r0,r7
ram:00074b52  jarl 0x00071430,lp
ram:00074b56  jarl 0x000732d2,lp
ram:00074b5a  ld.w 0x7c[r10],r11
ram:00074b5e  ld.w 0x64[r11],r10
ram:00074b62  addi 0x30,r10,r10
ram:00074b66  ld.h 0x0[r10],r16
ram:00074b6a  mov r16,r17
ram:00074b6c  add r11,r17
ram:00074b6e  mov r17,r6
ram:00074b70  mov r29,r8
ram:00074b72  movea 0x10,r0,r7
ram:00074b76  ld.w 0x4[r10],r15
ram:00074b7a  mov 0x74b82,lp
ram:00074b80  jmp [r15]
ram:00074b82  LAB_ram_00074b82: ld.w 0x4[sp],lp
ram:00074b86  ld.w 0x0[sp],r29
ram:00074b8a  add 0x8,sp
ram:00074b8c  jmp [lp]
*/

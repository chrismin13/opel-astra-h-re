// dpid_12 @ ram:00074be0  (82 bytes)

/* DPID 12 builder */

void dpid_12(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = FUN_ram_000732d2();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a4) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a4),0x12,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074be0  add -0x8,sp
ram:00074be2  st.w lp,0x4[sp]
ram:00074be6  st.w r29,0x0[sp]
ram:00074bea  mov r6,r29
ram:00074bec  cmp r0,r29
ram:00074bee  be 0x00074c26
ram:00074bf0  mov r29,r6
ram:00074bf2  mov 0x0,r7
ram:00074bf4  mov 0x7,r8
ram:00074bf6  jarl 0x000abd58,lp
ram:00074bfa  jarl 0x000732d2,lp
ram:00074bfe  ld.w 0x1a4[r10],r11
ram:00074c02  ld.w 0x64[r11],r10
ram:00074c06  addi 0x30,r10,r10
ram:00074c0a  ld.h 0x0[r10],r16
ram:00074c0e  mov r16,r17
ram:00074c10  add r11,r17
ram:00074c12  mov r17,r6
ram:00074c14  mov r29,r8
ram:00074c16  movea 0x12,r0,r7
ram:00074c1a  ld.w 0x4[r10],r15
ram:00074c1e  mov 0x74c26,lp
ram:00074c24  jmp [r15]
ram:00074c26  LAB_ram_00074c26: ld.w 0x4[sp],lp
ram:00074c2a  ld.w 0x0[sp],r29
ram:00074c2e  add 0x8,sp
ram:00074c30  jmp [lp]
*/

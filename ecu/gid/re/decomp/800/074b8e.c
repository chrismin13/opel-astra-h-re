// dpid_11 @ ram:00074b8e  (82 bytes)

/* DPID 11 builder */

void dpid_11(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = FUN_ram_000732d2();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a4) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a4),0x11,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074b8e  add -0x8,sp
ram:00074b90  st.w lp,0x4[sp]
ram:00074b94  st.w r29,0x0[sp]
ram:00074b98  mov r6,r29
ram:00074b9a  cmp r0,r29
ram:00074b9c  be 0x00074bd4
ram:00074b9e  mov r29,r6
ram:00074ba0  mov 0x0,r7
ram:00074ba2  mov 0x7,r8
ram:00074ba4  jarl 0x000abd58,lp
ram:00074ba8  jarl 0x000732d2,lp
ram:00074bac  ld.w 0x1a4[r10],r11
ram:00074bb0  ld.w 0x64[r11],r10
ram:00074bb4  addi 0x30,r10,r10
ram:00074bb8  ld.h 0x0[r10],r16
ram:00074bbc  mov r16,r17
ram:00074bbe  add r11,r17
ram:00074bc0  mov r17,r6
ram:00074bc2  mov r29,r8
ram:00074bc4  movea 0x11,r0,r7
ram:00074bc8  ld.w 0x4[r10],r15
ram:00074bcc  mov 0x74bd4,lp
ram:00074bd2  jmp [r15]
ram:00074bd4  LAB_ram_00074bd4: ld.w 0x4[sp],lp
ram:00074bd8  ld.w 0x0[sp],r29
ram:00074bdc  add 0x8,sp
ram:00074bde  jmp [lp]
*/

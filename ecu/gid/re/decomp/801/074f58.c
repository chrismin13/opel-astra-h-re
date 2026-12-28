// dpid_12 @ ram:00074f58  (82 bytes)

/* DPID 12 builder */

void dpid_12(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = FUN_ram_00073590();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c8) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c8),0x12,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074f58  add -0x8,sp
ram:00074f5a  st.w lp,0x4[sp]
ram:00074f5e  st.w r29,0x0[sp]
ram:00074f62  mov r6,r29
ram:00074f64  cmp r0,r29
ram:00074f66  be 0x00074f9e
ram:00074f68  mov r29,r6
ram:00074f6a  mov 0x0,r7
ram:00074f6c  mov 0x7,r8
ram:00074f6e  jarl 0x000acc18,lp
ram:00074f72  jarl 0x00073590,lp
ram:00074f76  ld.w 0x2c8[r10],r11
ram:00074f7a  ld.w 0x64[r11],r10
ram:00074f7e  addi 0x30,r10,r10
ram:00074f82  ld.h 0x0[r10],r16
ram:00074f86  mov r16,r17
ram:00074f88  add r11,r17
ram:00074f8a  mov r17,r6
ram:00074f8c  mov r29,r8
ram:00074f8e  movea 0x12,r0,r7
ram:00074f92  ld.w 0x4[r10],r15
ram:00074f96  mov 0x74f9e,lp
ram:00074f9c  jmp [r15]
ram:00074f9e  LAB_ram_00074f9e: ld.w 0x4[sp],lp
ram:00074fa2  ld.w 0x0[sp],r29
ram:00074fa6  add 0x8,sp
ram:00074fa8  jmp [lp]
*/

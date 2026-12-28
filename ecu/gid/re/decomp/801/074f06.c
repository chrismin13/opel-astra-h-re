// dpid_11 @ ram:00074f06  (82 bytes)

/* DPID 11 builder */

void dpid_11(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = FUN_ram_00073590();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c8) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c8),0x11,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074f06  add -0x8,sp
ram:00074f08  st.w lp,0x4[sp]
ram:00074f0c  st.w r29,0x0[sp]
ram:00074f10  mov r6,r29
ram:00074f12  cmp r0,r29
ram:00074f14  be 0x00074f4c
ram:00074f16  mov r29,r6
ram:00074f18  mov 0x0,r7
ram:00074f1a  mov 0x7,r8
ram:00074f1c  jarl 0x000acc18,lp
ram:00074f20  jarl 0x00073590,lp
ram:00074f24  ld.w 0x2c8[r10],r11
ram:00074f28  ld.w 0x64[r11],r10
ram:00074f2c  addi 0x30,r10,r10
ram:00074f30  ld.h 0x0[r10],r16
ram:00074f34  mov r16,r17
ram:00074f36  add r11,r17
ram:00074f38  mov r17,r6
ram:00074f3a  mov r29,r8
ram:00074f3c  movea 0x11,r0,r7
ram:00074f40  ld.w 0x4[r10],r15
ram:00074f44  mov 0x74f4c,lp
ram:00074f4a  jmp [r15]
ram:00074f4c  LAB_ram_00074f4c: ld.w 0x4[sp],lp
ram:00074f50  ld.w 0x0[sp],r29
ram:00074f54  add 0x8,sp
ram:00074f56  jmp [lp]
*/

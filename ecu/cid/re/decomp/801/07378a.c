// dpid_12 @ ram:0007378a  (82 bytes)

/* Range */

void dpid_12(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c8) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c8),0x12,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007378a  add -0x8,sp
ram:0007378c  st.w lp,0x4[sp]
ram:00073790  st.w r29,0x0[sp]
ram:00073794  mov r6,r29
ram:00073796  cmp r0,r29
ram:00073798  be 0x000737d0
ram:0007379a  mov r29,r6
ram:0007379c  mov 0x0,r7
ram:0007379e  mov 0x7,r8
ram:000737a0  jarl 0x000aad42,lp
ram:000737a4  jarl 0x00071dc2,lp
ram:000737a8  ld.w 0x2c8[r10],r11
ram:000737ac  ld.w 0x64[r11],r10
ram:000737b0  addi 0x30,r10,r10
ram:000737b4  ld.h 0x0[r10],r16
ram:000737b8  mov r16,r17
ram:000737ba  add r11,r17
ram:000737bc  mov r17,r6
ram:000737be  mov r29,r8
ram:000737c0  movea 0x12,r0,r7
ram:000737c4  ld.w 0x4[r10],r15
ram:000737c8  mov 0x737d0,lp
ram:000737ce  jmp [r15]
ram:000737d0  LAB_ram_000737d0: ld.w 0x4[sp],lp
ram:000737d4  ld.w 0x0[sp],r29
ram:000737d8  add 0x8,sp
ram:000737da  jmp [lp]
*/

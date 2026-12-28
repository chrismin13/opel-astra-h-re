// dpid_12 @ ram:0007332a  (82 bytes)

/* Range */

void dpid_12(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a4) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a4),0x12,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007332a  add -0x8,sp
ram:0007332c  st.w lp,0x4[sp]
ram:00073330  st.w r29,0x0[sp]
ram:00073334  mov r6,r29
ram:00073336  cmp r0,r29
ram:00073338  be 0x00073370
ram:0007333a  mov r29,r6
ram:0007333c  mov 0x0,r7
ram:0007333e  mov 0x7,r8
ram:00073340  jarl 0x000a9e92,lp
ram:00073344  jarl 0x00071a1c,lp
ram:00073348  ld.w 0x1a4[r10],r11
ram:0007334c  ld.w 0x64[r11],r10
ram:00073350  addi 0x30,r10,r10
ram:00073354  ld.h 0x0[r10],r16
ram:00073358  mov r16,r17
ram:0007335a  add r11,r17
ram:0007335c  mov r17,r6
ram:0007335e  mov r29,r8
ram:00073360  movea 0x12,r0,r7
ram:00073364  ld.w 0x4[r10],r15
ram:00073368  mov 0x73370,lp
ram:0007336e  jmp [r15]
ram:00073370  LAB_ram_00073370: ld.w 0x4[sp],lp
ram:00073374  ld.w 0x0[sp],r29
ram:00073378  add 0x8,sp
ram:0007337a  jmp [lp]
*/

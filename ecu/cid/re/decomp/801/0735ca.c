// dpid_0E @ ram:000735ca  (162 bytes)

/* Speed and average speeds */

void dpid_0E(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x74),0xe,param_1);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x78),0xe,param_1);
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c4) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c4),0xe,param_1)
    ;
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x7c),0xe,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000735ca  add -0x8,sp
ram:000735cc  st.w lp,0x4[sp]
ram:000735d0  st.w r29,0x0[sp]
ram:000735d4  mov r6,r29
ram:000735d6  cmp r0,r29
ram:000735d8  be 0x00073660
ram:000735da  mov r29,r6
ram:000735dc  mov 0x0,r7
ram:000735de  mov 0x7,r8
ram:000735e0  jarl 0x000aad42,lp
ram:000735e4  jarl 0x00071dc2,lp
ram:000735e8  ld.w 0x74[r10],r6
ram:000735ec  mov r29,r8
ram:000735ee  mov 0xe,r7
ram:000735f0  jarl 0x0006fd1e,lp
ram:000735f4  jarl 0x00071dc2,lp
ram:000735f8  movea 0x74,r10,r10
ram:000735fc  addi 0x4,r10,r10
ram:00073600  ld.w 0x0[r10],r6
ram:00073604  mov r29,r8
ram:00073606  mov 0xe,r7
ram:00073608  jarl 0x0006fd1e,lp
ram:0007360c  jarl 0x00071dc2,lp
ram:00073610  ld.w 0x2c4[r10],r11
ram:00073614  ld.w 0x64[r11],r10
ram:00073618  addi 0x30,r10,r10
ram:0007361c  ld.h 0x0[r10],r16
ram:00073620  mov r16,r17
ram:00073622  add r11,r17
ram:00073624  mov r17,r6
ram:00073626  mov r29,r8
ram:00073628  mov 0xe,r7
ram:0007362a  ld.w 0x4[r10],r15
ram:0007362e  mov 0x73636,lp
ram:00073634  jmp [r15]
ram:00073636  jarl 0x00071dc2,lp
ram:0007363a  ld.w 0x7c[r10],r11
ram:0007363e  ld.w 0x64[r11],r10
ram:00073642  addi 0x30,r10,r10
ram:00073646  ld.h 0x0[r10],r13
ram:0007364a  mov r13,r14
ram:0007364c  add r11,r14
ram:0007364e  mov r14,r6
ram:00073650  mov r29,r8
ram:00073652  mov 0xe,r7
ram:00073654  ld.w 0x4[r10],r12
ram:00073658  mov 0x73660,lp
ram:0007365e  jmp [r12]
ram:00073660  LAB_ram_00073660: ld.w 0x4[sp],lp
ram:00073664  ld.w 0x0[sp],r29
ram:00073668  add 0x8,sp
ram:0007366a  jmp [lp]
*/

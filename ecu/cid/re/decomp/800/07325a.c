// dpid_10 @ ram:0007325a  (126 bytes)

/* Consumption values */

void dpid_10(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x74),0x10,param_1);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x78),0x10,param_1);
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x7c),0x10,param_1)
    ;
  }
  return;
}


/* ---- disassembly ----
ram:0007325a  add -0x8,sp
ram:0007325c  st.w lp,0x4[sp]
ram:00073260  st.w r29,0x0[sp]
ram:00073264  mov r6,r29
ram:00073266  cmp r0,r29
ram:00073268  be 0x000732cc
ram:0007326a  mov r29,r6
ram:0007326c  mov 0x0,r7
ram:0007326e  mov 0x7,r8
ram:00073270  jarl 0x000a9e92,lp
ram:00073274  jarl 0x00071a1c,lp
ram:00073278  ld.w 0x74[r10],r6
ram:0007327c  mov r29,r8
ram:0007327e  movea 0x10,r0,r7
ram:00073282  jarl 0x0006fb7a,lp
ram:00073286  jarl 0x00071a1c,lp
ram:0007328a  movea 0x74,r10,r10
ram:0007328e  addi 0x4,r10,r10
ram:00073292  ld.w 0x0[r10],r6
ram:00073296  mov r29,r8
ram:00073298  movea 0x10,r0,r7
ram:0007329c  jarl 0x0006fb7a,lp
ram:000732a0  jarl 0x00071a1c,lp
ram:000732a4  ld.w 0x7c[r10],r11
ram:000732a8  ld.w 0x64[r11],r10
ram:000732ac  addi 0x30,r10,r10
ram:000732b0  ld.h 0x0[r10],r16
ram:000732b4  mov r16,r17
ram:000732b6  add r11,r17
ram:000732b8  mov r17,r6
ram:000732ba  mov r29,r8
ram:000732bc  movea 0x10,r0,r7
ram:000732c0  ld.w 0x4[r10],r15
ram:000732c4  mov 0x732cc,lp
ram:000732ca  jmp [r15]
ram:000732cc  LAB_ram_000732cc: ld.w 0x4[sp],lp
ram:000732d0  ld.w 0x0[sp],r29
ram:000732d4  add 0x8,sp
ram:000732d6  jmp [lp]
*/

// dpid_10 @ ram:000736ba  (126 bytes)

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
ram:000736ba  add -0x8,sp
ram:000736bc  st.w lp,0x4[sp]
ram:000736c0  st.w r29,0x0[sp]
ram:000736c4  mov r6,r29
ram:000736c6  cmp r0,r29
ram:000736c8  be 0x0007372c
ram:000736ca  mov r29,r6
ram:000736cc  mov 0x0,r7
ram:000736ce  mov 0x7,r8
ram:000736d0  jarl 0x000aad42,lp
ram:000736d4  jarl 0x00071dc2,lp
ram:000736d8  ld.w 0x74[r10],r6
ram:000736dc  mov r29,r8
ram:000736de  movea 0x10,r0,r7
ram:000736e2  jarl 0x0006fd1e,lp
ram:000736e6  jarl 0x00071dc2,lp
ram:000736ea  movea 0x74,r10,r10
ram:000736ee  addi 0x4,r10,r10
ram:000736f2  ld.w 0x0[r10],r6
ram:000736f6  mov r29,r8
ram:000736f8  movea 0x10,r0,r7
ram:000736fc  jarl 0x0006fd1e,lp
ram:00073700  jarl 0x00071dc2,lp
ram:00073704  ld.w 0x7c[r10],r11
ram:00073708  ld.w 0x64[r11],r10
ram:0007370c  addi 0x30,r10,r10
ram:00073710  ld.h 0x0[r10],r16
ram:00073714  mov r16,r17
ram:00073716  add r11,r17
ram:00073718  mov r17,r6
ram:0007371a  mov r29,r8
ram:0007371c  movea 0x10,r0,r7
ram:00073720  ld.w 0x4[r10],r15
ram:00073724  mov 0x7372c,lp
ram:0007372a  jmp [r15]
ram:0007372c  LAB_ram_0007372c: ld.w 0x4[sp],lp
ram:00073730  ld.w 0x0[sp],r29
ram:00073734  add 0x8,sp
ram:00073736  jmp [lp]
*/

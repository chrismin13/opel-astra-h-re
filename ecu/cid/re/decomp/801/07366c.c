// dpid_0F @ ram:0007366c  (78 bytes)

/* Fuel used of BC1 / BC2 */

void dpid_0F(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x74),0xf,param_1);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x78),0xf,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007366c  add -0x8,sp
ram:0007366e  st.w lp,0x4[sp]
ram:00073672  st.w r29,0x0[sp]
ram:00073676  mov r6,r29
ram:00073678  cmp r0,r29
ram:0007367a  be 0x000736ae
ram:0007367c  mov r29,r6
ram:0007367e  mov 0x0,r7
ram:00073680  mov 0x7,r8
ram:00073682  jarl 0x000aad42,lp
ram:00073686  jarl 0x00071dc2,lp
ram:0007368a  ld.w 0x74[r10],r6
ram:0007368e  mov r29,r8
ram:00073690  mov 0xf,r7
ram:00073692  jarl 0x0006fd1e,lp
ram:00073696  jarl 0x00071dc2,lp
ram:0007369a  movea 0x74,r10,r10
ram:0007369e  addi 0x4,r10,r10
ram:000736a2  ld.w 0x0[r10],r6
ram:000736a6  mov r29,r8
ram:000736a8  mov 0xf,r7
ram:000736aa  jarl 0x0006fd1e,lp
ram:000736ae  LAB_ram_000736ae: ld.w 0x4[sp],lp
ram:000736b2  ld.w 0x0[sp],r29
ram:000736b6  add 0x8,sp
ram:000736b8  jmp [lp]
*/

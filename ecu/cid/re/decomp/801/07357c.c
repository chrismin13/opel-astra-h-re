// dpid_0D @ ram:0007357c  (78 bytes)

/* Distances of BC1 / BC2 */

void dpid_0D(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x74),0xd,param_1);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x78),0xd,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007357c  add -0x8,sp
ram:0007357e  st.w lp,0x4[sp]
ram:00073582  st.w r29,0x0[sp]
ram:00073586  mov r6,r29
ram:00073588  cmp r0,r29
ram:0007358a  be 0x000735be
ram:0007358c  mov r29,r6
ram:0007358e  mov 0x0,r7
ram:00073590  mov 0x7,r8
ram:00073592  jarl 0x000aad42,lp
ram:00073596  jarl 0x00071dc2,lp
ram:0007359a  ld.w 0x74[r10],r6
ram:0007359e  mov r29,r8
ram:000735a0  mov 0xd,r7
ram:000735a2  jarl 0x0006fd1e,lp
ram:000735a6  jarl 0x00071dc2,lp
ram:000735aa  movea 0x74,r10,r10
ram:000735ae  addi 0x4,r10,r10
ram:000735b2  ld.w 0x0[r10],r6
ram:000735b6  mov r29,r8
ram:000735b8  mov 0xd,r7
ram:000735ba  jarl 0x0006fd1e,lp
ram:000735be  LAB_ram_000735be: ld.w 0x4[sp],lp
ram:000735c2  ld.w 0x0[sp],r29
ram:000735c6  add 0x8,sp
ram:000735c8  jmp [lp]
*/

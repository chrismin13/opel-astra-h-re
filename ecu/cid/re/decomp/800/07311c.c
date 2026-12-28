// dpid_0D @ ram:0007311c  (78 bytes)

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
ram:0007311c  add -0x8,sp
ram:0007311e  st.w lp,0x4[sp]
ram:00073122  st.w r29,0x0[sp]
ram:00073126  mov r6,r29
ram:00073128  cmp r0,r29
ram:0007312a  be 0x0007315e
ram:0007312c  mov r29,r6
ram:0007312e  mov 0x0,r7
ram:00073130  mov 0x7,r8
ram:00073132  jarl 0x000a9e92,lp
ram:00073136  jarl 0x00071a1c,lp
ram:0007313a  ld.w 0x74[r10],r6
ram:0007313e  mov r29,r8
ram:00073140  mov 0xd,r7
ram:00073142  jarl 0x0006fb7a,lp
ram:00073146  jarl 0x00071a1c,lp
ram:0007314a  movea 0x74,r10,r10
ram:0007314e  addi 0x4,r10,r10
ram:00073152  ld.w 0x0[r10],r6
ram:00073156  mov r29,r8
ram:00073158  mov 0xd,r7
ram:0007315a  jarl 0x0006fb7a,lp
ram:0007315e  LAB_ram_0007315e: ld.w 0x4[sp],lp
ram:00073162  ld.w 0x0[sp],r29
ram:00073166  add 0x8,sp
ram:00073168  jmp [lp]
*/

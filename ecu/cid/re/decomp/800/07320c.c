// dpid_0F @ ram:0007320c  (78 bytes)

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
ram:0007320c  add -0x8,sp
ram:0007320e  st.w lp,0x4[sp]
ram:00073212  st.w r29,0x0[sp]
ram:00073216  mov r6,r29
ram:00073218  cmp r0,r29
ram:0007321a  be 0x0007324e
ram:0007321c  mov r29,r6
ram:0007321e  mov 0x0,r7
ram:00073220  mov 0x7,r8
ram:00073222  jarl 0x000a9e92,lp
ram:00073226  jarl 0x00071a1c,lp
ram:0007322a  ld.w 0x74[r10],r6
ram:0007322e  mov r29,r8
ram:00073230  mov 0xf,r7
ram:00073232  jarl 0x0006fb7a,lp
ram:00073236  jarl 0x00071a1c,lp
ram:0007323a  movea 0x74,r10,r10
ram:0007323e  addi 0x4,r10,r10
ram:00073242  ld.w 0x0[r10],r6
ram:00073246  mov r29,r8
ram:00073248  mov 0xf,r7
ram:0007324a  jarl 0x0006fb7a,lp
ram:0007324e  LAB_ram_0007324e: ld.w 0x4[sp],lp
ram:00073252  ld.w 0x0[sp],r29
ram:00073256  add 0x8,sp
ram:00073258  jmp [lp]
*/

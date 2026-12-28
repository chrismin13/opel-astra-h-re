// dpid_0C @ ram:00073546  (54 bytes)

/* Rolling counters */

void dpid_0C(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x74),0xc,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00073546  add -0x8,sp
ram:00073548  st.w lp,0x4[sp]
ram:0007354c  st.w r29,0x0[sp]
ram:00073550  mov r6,r29
ram:00073552  cmp r0,r29
ram:00073554  be 0x00073570
ram:00073556  mov r29,r6
ram:00073558  mov 0x0,r7
ram:0007355a  mov 0x7,r8
ram:0007355c  jarl 0x000aad42,lp
ram:00073560  jarl 0x00071dc2,lp
ram:00073564  ld.w 0x74[r10],r6
ram:00073568  mov r29,r8
ram:0007356a  mov 0xc,r7
ram:0007356c  jarl 0x0006fd1e,lp
ram:00073570  LAB_ram_00073570: ld.w 0x4[sp],lp
ram:00073574  ld.w 0x0[sp],r29
ram:00073578  add 0x8,sp
ram:0007357a  jmp [lp]
*/

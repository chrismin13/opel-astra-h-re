// dpid_0C @ ram:000730e6  (54 bytes)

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
ram:000730e6  add -0x8,sp
ram:000730e8  st.w lp,0x4[sp]
ram:000730ec  st.w r29,0x0[sp]
ram:000730f0  mov r6,r29
ram:000730f2  cmp r0,r29
ram:000730f4  be 0x00073110
ram:000730f6  mov r29,r6
ram:000730f8  mov 0x0,r7
ram:000730fa  mov 0x7,r8
ram:000730fc  jarl 0x000a9e92,lp
ram:00073100  jarl 0x00071a1c,lp
ram:00073104  ld.w 0x74[r10],r6
ram:00073108  mov r29,r8
ram:0007310a  mov 0xc,r7
ram:0007310c  jarl 0x0006fb7a,lp
ram:00073110  LAB_ram_00073110: ld.w 0x4[sp],lp
ram:00073114  ld.w 0x0[sp],r29
ram:00073118  add 0x8,sp
ram:0007311a  jmp [lp]
*/

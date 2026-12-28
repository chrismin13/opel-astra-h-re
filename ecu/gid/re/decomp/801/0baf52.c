// FUN_ram_000baf52 @ ram:000baf52  (64 bytes)

void FUN_ram_000baf52(short param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = FUN_ram_000baf0a((int)param_1), iVar1 != 0)) {
    *(short *)(param_2 + 6) = param_1;
    FUN_ram_000b9ab6(iVar1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000baf52  add -0xc,sp
ram:000baf54  st.w lp,0x8[sp]
ram:000baf58  st.w r28,0x4[sp]
ram:000baf5c  st.w r29,0x0[sp]
ram:000baf60  mov r6,r28
ram:000baf62  shl 0x10,r28
ram:000baf64  sar 0x10,r28
ram:000baf66  mov r7,r29
ram:000baf68  cmp r0,r29
ram:000baf6a  be 0x000baf82
ram:000baf6c  mov r28,r6
ram:000baf6e  jarl 0x000baf0a,lp
ram:000baf72  mov r10,r6
ram:000baf74  cmp r0,r6
ram:000baf76  be 0x000baf82
ram:000baf78  st.h r28,0x6[r29]
ram:000baf7c  mov r29,r7
ram:000baf7e  jarl 0x000b9ab6,lp
ram:000baf82  LAB_ram_000baf82: ld.w 0x4[sp],r28
ram:000baf86  ld.w 0x0[sp],r29
ram:000baf8a  ld.w 0x8[sp],lp
ram:000baf8e  add 0xc,sp
ram:000baf90  jmp [lp]
*/

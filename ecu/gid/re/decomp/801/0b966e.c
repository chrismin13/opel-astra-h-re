// FUN_ram_000b966e @ ram:000b966e  (54 bytes)

void FUN_ram_000b966e(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_000bb8f4();
  iVar2 = (*(short *)(iVar1 + 0xc) + -1) * 0x10000;
  *(short *)(iVar1 + 0xc) = (short)((uint)iVar2 >> 0x10);
  if (iVar2 >> 0x10 == 0) {
    FUN_ram_000bb7be((int)param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b966e  add -0x8,sp
ram:000b9670  st.w lp,0x4[sp]
ram:000b9674  st.w r29,0x0[sp]
ram:000b9678  shl 0x10,r6
ram:000b967a  sar 0x10,r6
ram:000b967c  mov r6,r29
ram:000b967e  jarl 0x000bb8f4,lp
ram:000b9682  ld.h 0xc[r10],r16
ram:000b9686  add -0x1,r16
ram:000b9688  shl 0x10,r16
ram:000b968a  sar 0x10,r16
ram:000b968c  st.h r16,0xc[r10]
ram:000b9690  bne 0x000b9698
ram:000b9692  mov r29,r6
ram:000b9694  jarl 0x000bb7be,lp
ram:000b9698  LAB_ram_000b9698: ld.w 0x0[sp],r29
ram:000b969c  ld.w 0x4[sp],lp
ram:000b96a0  add 0x8,sp
ram:000b96a2  jmp [lp]
*/

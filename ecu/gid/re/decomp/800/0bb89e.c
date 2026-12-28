// FUN_ram_000bb89e @ ram:000bb89e  (58 bytes)

void FUN_ram_000bb89e(short param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) || (DAT_ram_010454ec != 0)) &&
     (iVar1 = FUN_ram_000baa34(), param_2 < *(short *)(iVar1 + 6))) {
    *(short *)(iVar1 + 6) = (short)param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000bb89e  add -0x8,sp
ram:000bb8a0  st.w lp,0x4[sp]
ram:000bb8a4  st.w r29,0x0[sp]
ram:000bb8a8  shl 0x10,r6
ram:000bb8aa  sar 0x10,r6
ram:000bb8ac  mov r7,r29
ram:000bb8ae  bne 0x000bb8bc
ram:000bb8b0  movhi 0x104,r0,r6
ram:000bb8b4  ld.h 0x54ec[r6],r6
ram:000bb8b8  cmp r0,r6
ram:000bb8ba  be 0x000bb8cc
ram:000bb8bc  LAB_ram_000bb8bc: jarl 0x000baa34,lp
ram:000bb8c0  ld.h 0x6[r10],r14
ram:000bb8c4  cmp r14,r29
ram:000bb8c6  bge 0x000bb8cc
ram:000bb8c8  st.h r29,0x6[r10]
ram:000bb8cc  LAB_ram_000bb8cc: ld.w 0x0[sp],r29
ram:000bb8d0  ld.w 0x4[sp],lp
ram:000bb8d4  add 0x8,sp
ram:000bb8d6  jmp [lp]
*/

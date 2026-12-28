// WM_IsWindow @ ram:000b461c  (60 bytes)

/* True when in the list */

undefined4 WM_IsWindow(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010d4b3a;
  while( true ) {
    iVar2 = (int)sVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == param_1) break;
    iVar2 = GUI_ALLOC_h2p(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return 1;
}


/* ---- disassembly ----
ram:000b461c  add -0x8,sp
ram:000b461e  st.w lp,0x4[sp]
ram:000b4622  st.w r29,0x0[sp]
ram:000b4626  mov r6,r29
ram:000b4628  shl 0x10,r29
ram:000b462a  sar 0x10,r29
ram:000b462c  movhi 0x10d,r0,r10
ram:000b4630  ld.h 0x4b3a[r10],r10
ram:000b4634  br 0x000b4648
ram:000b4636  LAB_ram_000b4636: cmp r29,r10
ram:000b4638  bne 0x000b463e
ram:000b463a  mov 0x1,r10
ram:000b463c  br 0x000b464c
ram:000b463e  LAB_ram_000b463e: mov r10,r6
ram:000b4640  jarl 0x000b54a4,lp
ram:000b4644  ld.h 0x14[r10],r10
ram:000b4648  LAB_ram_000b4648: cmp r0,r10
ram:000b464a  bne 0x000b4636
ram:000b464c  LAB_ram_000b464c: ld.w 0x0[sp],r29
ram:000b4650  ld.w 0x4[sp],lp
ram:000b4654  add 0x8,sp
ram:000b4656  jmp [lp]
*/

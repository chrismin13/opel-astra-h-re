// FUN_ram_000bac20 @ ram:000bac20  (60 bytes)

void FUN_ram_000bac20(short param_1)

{
  int iVar1;
  int iVar2;
  
  while (iVar2 = (int)param_1, iVar2 != 0) {
    iVar1 = FUN_ram_000bb8f4(iVar2);
    param_1 = *(short *)(iVar1 + 0x1a);
    FUN_ram_000bad60(iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000bac20  add -0xc,sp
ram:000bac22  st.w lp,0x8[sp]
ram:000bac26  st.w r28,0x4[sp]
ram:000bac2a  st.w r29,0x0[sp]
ram:000bac2e  mov r6,r29
ram:000bac30  shl 0x10,r29
ram:000bac32  sar 0x10,r29
ram:000bac34  br 0x000bac48
ram:000bac36  LAB_ram_000bac36: mov r29,r6
ram:000bac38  jarl 0x000bb8f4,lp
ram:000bac3c  ld.h 0x1a[r10],r28
ram:000bac40  mov r29,r6
ram:000bac42  jarl 0x000bad60,lp
ram:000bac46  mov r28,r29
ram:000bac48  LAB_ram_000bac48: cmp r0,r29
ram:000bac4a  bne 0x000bac36
ram:000bac4c  ld.w 0x4[sp],r28
ram:000bac50  ld.w 0x0[sp],r29
ram:000bac54  ld.w 0x8[sp],lp
ram:000bac58  add 0xc,sp
ram:000bac5a  jmp [lp]
*/

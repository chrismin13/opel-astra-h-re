// FUN_ram_000bbc50 @ ram:000bbc50  (78 bytes)

int FUN_ram_000bbc50(short param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_ram_000bbfe6();
  do {
    iVar3 = iVar1;
    if (iVar3 == 0) break;
    if (iVar3 == param_1) {
      iVar3 = 0;
      break;
    }
    iVar2 = FUN_ram_000baa34(iVar3);
    iVar1 = (int)*(short *)(iVar2 + 0x1a);
  } while ((int)*(short *)(iVar2 + 0x1a) != (int)param_1);
  return (int)(short)iVar3;
}


/* ---- disassembly ----
ram:000bbc50  add -0xc,sp
ram:000bbc52  st.w lp,0x8[sp]
ram:000bbc56  st.w r28,0x4[sp]
ram:000bbc5a  st.w r29,0x0[sp]
ram:000bbc5e  shl 0x10,r6
ram:000bbc60  sar 0x10,r6
ram:000bbc62  mov r6,r28
ram:000bbc64  jarl 0x000bbfe6,lp
ram:000bbc68  mov r10,r29
ram:000bbc6a  br 0x000bbc84
ram:000bbc6c  LAB_ram_000bbc6c: cmp r28,r29
ram:000bbc6e  bne 0x000bbc74
ram:000bbc70  mov 0x0,r29
ram:000bbc72  br 0x000bbc88
ram:000bbc74  LAB_ram_000bbc74: mov r29,r6
ram:000bbc76  jarl 0x000baa34,lp
ram:000bbc7a  ld.h 0x1a[r10],r10
ram:000bbc7e  cmp r28,r10
ram:000bbc80  be 0x000bbc88
ram:000bbc82  mov r10,r29
ram:000bbc84  LAB_ram_000bbc84: cmp r0,r29
ram:000bbc86  bne 0x000bbc6c
ram:000bbc88  LAB_ram_000bbc88: mov r29,r10
ram:000bbc8a  ld.w 0x0[sp],r29
ram:000bbc8e  ld.w 0x8[sp],lp
ram:000bbc92  ld.w 0x4[sp],r28
ram:000bbc96  shl 0x10,r10
ram:000bbc98  sar 0x10,r10
ram:000bbc9a  add 0xc,sp
ram:000bbc9c  jmp [lp]
*/

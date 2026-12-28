// FUN_ram_000b880c @ ram:000b880c  (82 bytes)

void FUN_ram_000b880c(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = param_1;
  if (DAT_ram_01045926 != 0) {
    iVar2 = FUN_ram_000baa34();
    iVar3 = FUN_ram_000baa34((int)param_1);
    *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
    *(short *)(iVar2 + 0x14) = param_1;
    sVar1 = DAT_ram_01045926;
  }
  DAT_ram_01045926 = sVar1;
  return;
}


/* ---- disassembly ----
ram:000b880c  add -0xc,sp
ram:000b880e  st.w lp,0x8[sp]
ram:000b8812  st.w r28,0x4[sp]
ram:000b8816  st.w r29,0x0[sp]
ram:000b881a  mov r6,r29
ram:000b881c  movhi 0x104,r0,r6
ram:000b8820  ld.h 0x5926[r6],r6
ram:000b8824  shl 0x10,r29
ram:000b8826  sar 0x10,r29
ram:000b8828  cmp r0,r6
ram:000b882a  be 0x000b8846
ram:000b882c  jarl 0x000baa34,lp
ram:000b8830  mov r10,r28
ram:000b8832  mov r29,r6
ram:000b8834  jarl 0x000baa34,lp
ram:000b8838  ld.h 0x14[r28],r14
ram:000b883c  st.h r14,0x14[r10]
ram:000b8840  st.h r29,0x14[r28]
ram:000b8844  br 0x000b884e
ram:000b8846  LAB_ram_000b8846: movhi 0x104,r0,r1
ram:000b884a  st.h r29,0x5926[r1]
ram:000b884e  LAB_ram_000b884e: ld.w 0x4[sp],r28
ram:000b8852  ld.w 0x0[sp],r29
ram:000b8856  ld.w 0x8[sp],lp
ram:000b885a  add 0xc,sp
ram:000b885c  jmp [lp]
*/

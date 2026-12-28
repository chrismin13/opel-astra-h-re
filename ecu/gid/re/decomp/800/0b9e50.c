// FUN_ram_000b9e50 @ ram:000b9e50  (80 bytes)

void FUN_ram_000b9e50(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)DAT_ram_01045926;
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_ram_000baa34();
    iVar1 = (int)*(short *)(iVar2 + 0x14);
  } while (iVar1 != param_1);
  iVar1 = FUN_ram_000baa34((int)param_1);
  *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(iVar1 + 0x14);
  return;
}


/* ---- disassembly ----
ram:000b9e50  add -0xc,sp
ram:000b9e52  st.w lp,0x8[sp]
ram:000b9e56  st.w r28,0x4[sp]
ram:000b9e5a  mov r6,r28
ram:000b9e5c  shl 0x10,r28
ram:000b9e5e  sar 0x10,r28
ram:000b9e60  st.w r29,0x0[sp]
ram:000b9e64  movhi 0x104,r0,r6
ram:000b9e68  ld.h 0x5926[r6],r6
ram:000b9e6c  br 0x000b9e8c
ram:000b9e6e  LAB_ram_000b9e6e: jarl 0x000baa34,lp
ram:000b9e72  mov r10,r29
ram:000b9e74  ld.h 0x14[r29],r6
ram:000b9e78  cmp r28,r6
ram:000b9e7a  bne 0x000b9e8c
ram:000b9e7c  mov r28,r6
ram:000b9e7e  jarl 0x000baa34,lp
ram:000b9e82  ld.h 0x14[r10],r10
ram:000b9e86  st.h r10,0x14[r29]
ram:000b9e8a  br 0x000b9e90
ram:000b9e8c  LAB_ram_000b9e8c: cmp r0,r6
ram:000b9e8e  bne 0x000b9e6e
ram:000b9e90  LAB_ram_000b9e90: ld.w 0x4[sp],r28
ram:000b9e94  ld.w 0x0[sp],r29
ram:000b9e98  ld.w 0x8[sp],lp
ram:000b9e9c  add 0xc,sp
ram:000b9e9e  jmp [lp]
*/

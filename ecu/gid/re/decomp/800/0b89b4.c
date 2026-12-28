// FUN_ram_000b89b4 @ ram:000b89b4  (98 bytes)

bool FUN_ram_000b89b4(undefined4 param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2;
  do {
    iVar3 = iVar2;
    iVar1 = FUN_ram_000baa34(iVar3);
    if ((*(ushort *)(iVar1 + 0x1c) & 2) == 0) {
      return false;
    }
    FUN_ram_000ba424(param_1,iVar1);
    iVar2 = (int)*(short *)(iVar1 + 0x16);
  } while (*(short *)(iVar1 + 0x16) != 0);
  iVar2 = FUN_ram_000b899e(iVar3);
  return -1 < iVar2;
}


/* ---- disassembly ----
ram:000b89b4  add -0x10,sp
ram:000b89b6  st.w lp,0xc[sp]
ram:000b89ba  st.w r27,0x8[sp]
ram:000b89be  st.w r28,0x4[sp]
ram:000b89c2  st.w r29,0x0[sp]
ram:000b89c6  mov r6,r27
ram:000b89c8  mov r7,r28
ram:000b89ca  shl 0x10,r28
ram:000b89cc  sar 0x10,r28
ram:000b89ce  LAB_ram_000b89ce: mov r28,r6
ram:000b89d0  jarl 0x000baa34,lp
ram:000b89d4  mov r10,r29
ram:000b89d6  ld.h 0x1c[r29],r16
ram:000b89da  andi 0x2,r16,r10
ram:000b89de  be 0x000b8a00
ram:000b89e0  mov r27,r6
ram:000b89e2  mov r29,r7
ram:000b89e4  jarl 0x000ba424,lp
ram:000b89e8  ld.h 0x16[r29],r10
ram:000b89ec  cmp r0,r10
ram:000b89ee  be 0x000b89f4
ram:000b89f0  mov r10,r28
ram:000b89f2  br 0x000b89ce
ram:000b89f4  LAB_ram_000b89f4: mov r28,r6
ram:000b89f6  jarl 0x000b899e,lp
ram:000b89fa  cmp r0,r10
ram:000b89fc  setfge r10
ram:000b8a00  LAB_ram_000b8a00: ld.w 0x8[sp],r27
ram:000b8a04  ld.w 0x4[sp],r28
ram:000b8a08  ld.w 0x0[sp],r29
ram:000b8a0c  ld.w 0xc[sp],lp
ram:000b8a10  addi 0x10,sp,sp
ram:000b8a14  jmp [lp]
*/

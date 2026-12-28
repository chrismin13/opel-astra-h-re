// FUN_ram_000a6760 @ ram:000a6760  (92 bytes)

void FUN_ram_000a6760(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  do {
    uVar2 = 0;
    do {
      if ((&DAT_ram_01042210)[uVar2 + (short)iVar1 * 0xc] == '\x01') {
        FUN_ram_000a665e(uVar2,iVar1);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0xc);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:000a6760  add -0xc,sp
ram:000a6762  st.w lp,0x8[sp]
ram:000a6766  st.w r28,0x4[sp]
ram:000a676a  st.w r29,0x0[sp]
ram:000a676e  mov 0x0,r28
ram:000a6770  LAB_ram_000a6770: mov 0x0,r29
ram:000a6772  LAB_ram_000a6772: mov r28,r17
ram:000a6774  sxh r17
ram:000a6776  mulhi 0xc,r17,r16
ram:000a677a  mov r29,r14
ram:000a677c  add r16,r14
ram:000a677e  mov r14,r15
ram:000a6780  mov 0x1042210,r12
ram:000a6786  mov r15,r13
ram:000a6788  add r12,r13
ram:000a678a  ld.bu 0x0[r13],r11
ram:000a678e  cmp 0x1,r11
ram:000a6790  bne 0x000a679c
ram:000a6792  mov r29,r10
ram:000a6794  mov r10,r6
ram:000a6796  mov r28,r7
ram:000a6798  jarl 0x000a665e,lp
ram:000a679c  LAB_ram_000a679c: add 0x1,r29
ram:000a679e  zxb r29
ram:000a67a0  mov r29,r17
ram:000a67a2  cmp 0xc,r17
ram:000a67a4  bc 0x000a6772
ram:000a67a6  add 0x1,r28
ram:000a67a8  cmp 0x3,r28
ram:000a67aa  blt 0x000a6770
ram:000a67ac  ld.w 0x8[sp],lp
ram:000a67b0  ld.w 0x0[sp],r29
ram:000a67b4  ld.w 0x4[sp],r28
ram:000a67b8  add 0xc,sp
ram:000a67ba  jmp [lp]
*/

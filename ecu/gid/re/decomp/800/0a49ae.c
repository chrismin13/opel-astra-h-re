// FUN_ram_000a49ae @ ram:000a49ae  (102 bytes)

byte FUN_ram_000a49ae(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  short *psVar4;
  
  uVar1 = FUN_ram_0009e864();
  iVar2 = FUN_ram_0009e938(uVar1);
  psVar4 = *(short **)(param_2 * 4 + *(int *)(&DAT_ram_01002534 + iVar2 * 4));
  bVar3 = 0;
  do {
    if (*psVar4 == 0) {
      return bVar3;
    }
    psVar4 = psVar4 + 1;
    bVar3 = bVar3 + 1;
  } while (bVar3 < 0x80);
  return bVar3;
}


/* ---- disassembly ----
ram:000a49ae  add -0x8,sp
ram:000a49b0  st.w lp,0x4[sp]
ram:000a49b4  st.w r29,0x0[sp]
ram:000a49b8  mov r7,r29
ram:000a49ba  jarl 0x0009e864,lp
ram:000a49be  mov r10,r6
ram:000a49c0  jarl 0x0009e938,lp
ram:000a49c4  mov r10,r11
ram:000a49c6  shl 0x2,r11
ram:000a49c8  mov 0x1002534,r12
ram:000a49ce  add r12,r11
ram:000a49d0  mov r29,r12
ram:000a49d2  shl 0x2,r12
ram:000a49d4  ld.w 0x0[r11],r13
ram:000a49d8  mov r12,r11
ram:000a49da  add r13,r11
ram:000a49dc  ld.w 0x0[r11],r12
ram:000a49e0  mov 0x0,r11
ram:000a49e2  LAB_ram_000a49e2: ld.hu 0x0[r12],r17
ram:000a49e6  cmp r0,r17
ram:000a49e8  bne 0x000a49f2
ram:000a49ea  mov r11,r16
ram:000a49ec  mov r16,r11
ram:000a49ee  zxb r11
ram:000a49f0  br 0x000a4a06
ram:000a49f2  LAB_ram_000a49f2: add 0x2,r12
ram:000a49f4  add 0x1,r11
ram:000a49f6  zxb r11
ram:000a49f8  mov r11,r15
ram:000a49fa  addi -0x80,r15,r0
ram:000a49fe  bnc 0x000a49e2
ram:000a4a00  mov r11,r14
ram:000a4a02  mov r14,r11
ram:000a4a04  zxb r11
ram:000a4a06  LAB_ram_000a4a06: mov r11,r10
ram:000a4a08  ld.w 0x4[sp],lp
ram:000a4a0c  ld.w 0x0[sp],r29
ram:000a4a10  add 0x8,sp
ram:000a4a12  jmp [lp]
*/

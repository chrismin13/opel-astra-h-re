// FUN_ram_0005799c @ ram:0005799c  (90 bytes)

void FUN_ram_0005799c(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(ushort *)(param_1 + 0x69e) < 0x401)) {
    sVar1 = *(short *)(param_1 + 0x17e);
    iVar2 = FUN_ram_00057918(param_1);
    if ((iVar2 == sVar1) || (iVar2 = FUN_ram_00057924(param_1), iVar2 == sVar1)) {
      FUN_ram_00038fe2(param_1 + 0x6a0);
    }
    else {
      FUN_ram_00057966(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005799c  add -0xc,sp
ram:0005799e  st.w lp,0x8[sp]
ram:000579a2  st.w r28,0x4[sp]
ram:000579a6  st.w r29,0x0[sp]
ram:000579aa  mov r6,r29
ram:000579ac  ld.bu 0xc[r29],r17
ram:000579b0  cmp r0,r17
ram:000579b2  be 0x000579e6
ram:000579b4  ld.hu 0x69e[r29],r16
ram:000579b8  addi -0x401,r16,r0
ram:000579bc  bc 0x000579e6
ram:000579be  ld.h 0x17e[r29],r28
ram:000579c2  mov r29,r6
ram:000579c4  jarl 0x00057918,lp
ram:000579c8  cmp r28,r10
ram:000579ca  be 0x000579d6
ram:000579cc  mov r29,r6
ram:000579ce  jarl 0x00057924,lp
ram:000579d2  cmp r28,r10
ram:000579d4  bne 0x000579e0
ram:000579d6  LAB_ram_000579d6: movea 0x6a0,r29,r6
ram:000579da  jarl 0x00038fe2,lp
ram:000579de  br 0x000579e6
ram:000579e0  LAB_ram_000579e0: mov r29,r6
ram:000579e2  jarl 0x00057966,lp
ram:000579e6  LAB_ram_000579e6: ld.w 0x4[sp],r28
ram:000579ea  ld.w 0x0[sp],r29
ram:000579ee  ld.w 0x8[sp],lp
ram:000579f2  add 0xc,sp
ram:000579f4  jmp [lp]
*/

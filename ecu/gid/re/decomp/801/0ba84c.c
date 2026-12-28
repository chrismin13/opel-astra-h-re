// FUN_ram_000ba84c @ ram:000ba84c  (110 bytes)

void FUN_ram_000ba84c(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = *(short *)(param_2 + 0x1a);
  sVar1 = *(short *)(param_2 + 0x16);
  while (sVar1 != 0) {
    while (iVar4 = (int)sVar2, iVar4 != 0) {
      iVar3 = FUN_ram_000bb8f4(iVar4);
      if ((*(ushort *)(iVar3 + 0x1c) & 3) == 3) {
        FUN_ram_000ba6e4(iVar4,iVar3);
      }
      FUN_ram_000ba796(iVar3);
      sVar2 = *(short *)(iVar3 + 0x1a);
    }
    iVar4 = FUN_ram_000bb8f4((int)sVar1);
    sVar2 = *(short *)(iVar4 + 0x1a);
    sVar1 = *(short *)(iVar4 + 0x16);
  }
  return;
}


/* ---- disassembly ----
ram:000ba84c  add -0x10,sp
ram:000ba84e  st.w lp,0xc[sp]
ram:000ba852  st.w r27,0x8[sp]
ram:000ba856  st.w r28,0x4[sp]
ram:000ba85a  st.w r29,0x0[sp]
ram:000ba85e  ld.h 0x16[r7],r27
ram:000ba862  ld.h 0x1a[r7],r28
ram:000ba866  br 0x000ba8a0
ram:000ba868  LAB_ram_000ba868: mov r28,r6
ram:000ba86a  jarl 0x000bb8f4,lp
ram:000ba86e  mov r10,r29
ram:000ba870  ld.h 0x1c[r29],r16
ram:000ba874  andi 0x3,r16,r14
ram:000ba878  cmp 0x3,r14
ram:000ba87a  bne 0x000ba884
ram:000ba87c  mov r28,r6
ram:000ba87e  mov r29,r7
ram:000ba880  jarl 0x000ba6e4,lp
ram:000ba884  LAB_ram_000ba884: mov r29,r6
ram:000ba886  jarl 0x000ba796,lp
ram:000ba88a  ld.h 0x1a[r29],r28
ram:000ba88e  LAB_ram_000ba88e: cmp r0,r28
ram:000ba890  bne 0x000ba868
ram:000ba892  mov r27,r6
ram:000ba894  jarl 0x000bb8f4,lp
ram:000ba898  ld.h 0x1a[r10],r28
ram:000ba89c  ld.h 0x16[r10],r27
ram:000ba8a0  LAB_ram_000ba8a0: cmp r0,r27
ram:000ba8a2  bne 0x000ba88e
ram:000ba8a4  ld.w 0x8[sp],r27
ram:000ba8a8  ld.w 0x4[sp],r28
ram:000ba8ac  ld.w 0x0[sp],r29
ram:000ba8b0  ld.w 0xc[sp],lp
ram:000ba8b4  addi 0x10,sp,sp
ram:000ba8b8  jmp [lp]
*/

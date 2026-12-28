// FUN_ram_000ba8ba @ ram:000ba8ba  (84 bytes)

void FUN_ram_000ba8ba(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 2);
  sVar1 = *param_1;
  if ((*(ushort *)(iVar2 + 0x1c) & 0x801) != 1) {
    FUN_ram_000ba632((int)sVar1,iVar2);
  }
  if (DAT_ram_01046090 != 0) {
    FUN_ram_000ba796(iVar2);
    FUN_ram_000ba84c((int)sVar1,iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000ba8ba  add -0xc,sp
ram:000ba8bc  st.w lp,0x8[sp]
ram:000ba8c0  st.w r28,0x4[sp]
ram:000ba8c4  st.w r29,0x0[sp]
ram:000ba8c8  ld.w 0x4[r6],r29
ram:000ba8cc  ld.h 0x1c[r29],r17
ram:000ba8d0  ld.h 0x0[r6],r28
ram:000ba8d4  andi 0x801,r17,r15
ram:000ba8d8  cmp 0x1,r15
ram:000ba8da  be 0x000ba8e4
ram:000ba8dc  mov r28,r6
ram:000ba8de  mov r29,r7
ram:000ba8e0  jarl 0x000ba632,lp
ram:000ba8e4  LAB_ram_000ba8e4: movhi 0x104,r0,r12
ram:000ba8e8  ld.w 0x6090[r12],r12
ram:000ba8ec  cmp r0,r12
ram:000ba8ee  be 0x000ba8fe
ram:000ba8f0  mov r29,r6
ram:000ba8f2  jarl 0x000ba796,lp
ram:000ba8f6  mov r28,r6
ram:000ba8f8  mov r29,r7
ram:000ba8fa  jarl 0x000ba84c,lp
ram:000ba8fe  LAB_ram_000ba8fe: ld.w 0x4[sp],r28
ram:000ba902  ld.w 0x0[sp],r29
ram:000ba906  ld.w 0x8[sp],lp
ram:000ba90a  add 0xc,sp
ram:000ba90c  jmp [lp]
*/

// FUN_ram_000ba53e @ ram:000ba53e  (64 bytes)

int FUN_ram_000ba53e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_000bacb2();
  if (iVar1 != 0) {
    uVar2 = FUN_ram_000baa34(iVar1);
    FUN_ram_000ba4d4(uVar2,0,param_1);
  }
  return (int)(short)iVar1;
}


/* ---- disassembly ----
ram:000ba53e  add -0xc,sp
ram:000ba540  st.w lp,0x8[sp]
ram:000ba544  st.w r28,0x4[sp]
ram:000ba548  st.w r29,0x0[sp]
ram:000ba54c  mov r6,r28
ram:000ba54e  jarl 0x000bacb2,lp
ram:000ba552  mov r10,r29
ram:000ba554  cmp r0,r29
ram:000ba556  be 0x000ba568
ram:000ba558  mov r29,r6
ram:000ba55a  jarl 0x000baa34,lp
ram:000ba55e  mov r10,r6
ram:000ba560  mov r28,r8
ram:000ba562  mov 0x0,r7
ram:000ba564  jarl 0x000ba4d4,lp
ram:000ba568  LAB_ram_000ba568: mov r29,r10
ram:000ba56a  ld.w 0x0[sp],r29
ram:000ba56e  ld.w 0x8[sp],lp
ram:000ba572  ld.w 0x4[sp],r28
ram:000ba576  shl 0x10,r10
ram:000ba578  sar 0x10,r10
ram:000ba57a  add 0xc,sp
ram:000ba57c  jmp [lp]
*/

// FUN_ram_000ba04a @ ram:000ba04a  (34 bytes)

int FUN_ram_000ba04a(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_ram_000baa34();
    sVar1 = *(short *)(iVar2 + 0x16);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000ba04a  add -0x4,sp
ram:000ba04c  st.w lp,0x0[sp]
ram:000ba050  shl 0x10,r6
ram:000ba052  sar 0x10,r6
ram:000ba054  be 0x000ba05e
ram:000ba056  jarl 0x000baa34,lp
ram:000ba05a  ld.h 0x16[r10],r6
ram:000ba05e  LAB_ram_000ba05e: ld.w 0x0[sp],lp
ram:000ba062  mov r6,r10
ram:000ba064  shl 0x10,r10
ram:000ba066  sar 0x10,r10
ram:000ba068  add 0x4,sp
ram:000ba06a  jmp [lp]
*/

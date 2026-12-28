// FUN_ram_000b96cc @ ram:000b96cc  (82 bytes)

void FUN_ram_000b96cc(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = param_1;
  if (DAT_ram_01046252 != 0) {
    iVar2 = FUN_ram_000bb8f4();
    iVar3 = FUN_ram_000bb8f4((int)param_1);
    *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
    *(short *)(iVar2 + 0x14) = param_1;
    sVar1 = DAT_ram_01046252;
  }
  DAT_ram_01046252 = sVar1;
  return;
}


/* ---- disassembly ----
ram:000b96cc  add -0xc,sp
ram:000b96ce  st.w lp,0x8[sp]
ram:000b96d2  st.w r28,0x4[sp]
ram:000b96d6  st.w r29,0x0[sp]
ram:000b96da  mov r6,r29
ram:000b96dc  movhi 0x104,r0,r6
ram:000b96e0  ld.h 0x6252[r6],r6
ram:000b96e4  shl 0x10,r29
ram:000b96e6  sar 0x10,r29
ram:000b96e8  cmp r0,r6
ram:000b96ea  be 0x000b9706
ram:000b96ec  jarl 0x000bb8f4,lp
ram:000b96f0  mov r10,r28
ram:000b96f2  mov r29,r6
ram:000b96f4  jarl 0x000bb8f4,lp
ram:000b96f8  ld.h 0x14[r28],r14
ram:000b96fc  st.h r14,0x14[r10]
ram:000b9700  st.h r29,0x14[r28]
ram:000b9704  br 0x000b970e
ram:000b9706  LAB_ram_000b9706: movhi 0x104,r0,r1
ram:000b970a  st.h r29,0x6252[r1]
ram:000b970e  LAB_ram_000b970e: ld.w 0x4[sp],r28
ram:000b9712  ld.w 0x0[sp],r29
ram:000b9716  ld.w 0x8[sp],lp
ram:000b971a  add 0xc,sp
ram:000b971c  jmp [lp]
*/

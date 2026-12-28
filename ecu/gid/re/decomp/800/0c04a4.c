// FUN_ram_000c04a4 @ ram:000c04a4  (72 bytes)

int FUN_ram_000c04a4(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (int)(param_2 ^ param_1) >> 0x1f;
  uVar1 = FUN_ram_000c0372(((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f),
                           ((int)param_2 >> 0x1f ^ param_2) - ((int)param_2 >> 0x1f));
  return (uVar1 ^ uVar2) - uVar2;
}


/* ---- disassembly ----
ram:000c04a4  add -0xc,sp
ram:000c04a6  st.w lp,0x8[sp]
ram:000c04aa  st.w r28,0x4[sp]
ram:000c04ae  addi 0x4,sp,r28
ram:000c04b2  st.w r29,0x0[sp]
ram:000c04b6  mov r7,r10
ram:000c04b8  mov r10,r8
ram:000c04ba  sar 0x1f,r8
ram:000c04bc  mov r8,r29
ram:000c04be  mov r6,r9
ram:000c04c0  mov r9,r7
ram:000c04c2  sar 0x1f,r7
ram:000c04c4  xor r7,r29
ram:000c04c6  mov r7,r6
ram:000c04c8  xor r9,r6
ram:000c04ca  sub r7,r6
ram:000c04cc  mov r8,r9
ram:000c04ce  xor r10,r9
ram:000c04d0  sub r8,r9
ram:000c04d2  mov r9,r7
ram:000c04d4  jarl 0x000c0372,lp
ram:000c04d8  xor r29,r10
ram:000c04da  sub r29,r10
ram:000c04dc  ld.w 0x0[sp],r29
ram:000c04e0  ld.w 0x4[sp],r28
ram:000c04e4  ld.w 0x8[sp],lp
ram:000c04e8  add 0xc,sp
ram:000c04ea  jmp [lp]
*/

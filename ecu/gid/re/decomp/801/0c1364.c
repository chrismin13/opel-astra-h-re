// FUN_ram_000c1364 @ ram:000c1364  (72 bytes)

int FUN_ram_000c1364(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (int)(param_2 ^ param_1) >> 0x1f;
  uVar1 = FUN_ram_000c1232(((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f),
                           ((int)param_2 >> 0x1f ^ param_2) - ((int)param_2 >> 0x1f));
  return (uVar1 ^ uVar2) - uVar2;
}


/* ---- disassembly ----
ram:000c1364  add -0xc,sp
ram:000c1366  st.w lp,0x8[sp]
ram:000c136a  st.w r28,0x4[sp]
ram:000c136e  addi 0x4,sp,r28
ram:000c1372  st.w r29,0x0[sp]
ram:000c1376  mov r7,r10
ram:000c1378  mov r10,r8
ram:000c137a  sar 0x1f,r8
ram:000c137c  mov r8,r29
ram:000c137e  mov r6,r9
ram:000c1380  mov r9,r7
ram:000c1382  sar 0x1f,r7
ram:000c1384  xor r7,r29
ram:000c1386  mov r7,r6
ram:000c1388  xor r9,r6
ram:000c138a  sub r7,r6
ram:000c138c  mov r8,r9
ram:000c138e  xor r10,r9
ram:000c1390  sub r8,r9
ram:000c1392  mov r9,r7
ram:000c1394  jarl 0x000c1232,lp
ram:000c1398  xor r29,r10
ram:000c139a  sub r29,r10
ram:000c139c  ld.w 0x0[sp],r29
ram:000c13a0  ld.w 0x4[sp],r28
ram:000c13a4  ld.w 0x8[sp],lp
ram:000c13a8  add 0xc,sp
ram:000c13aa  jmp [lp]
*/

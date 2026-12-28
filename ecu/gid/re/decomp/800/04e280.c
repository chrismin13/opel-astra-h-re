// FUN_ram_0004e280 @ ram:0004e280  (100 bytes)

undefined4 FUN_ram_0004e280(int param_1)

{
  int iVar1;
  
  DAT_ram_010090a2 = *(char *)(param_1 + 0x181) == '\0';
  DAT_ram_01008fc2 = *(char *)(param_1 + 0x180) == '\0';
  iVar1 = (int)*(short *)(param_1 + 0x17e);
  DAT_ram_01009034 = param_1;
  DAT_ram_01009114 = param_1;
  if ((-1 < iVar1) && (iVar1 <= (short)(*(byte *)(param_1 + 0x17d) - 1))) {
    FUN_ram_0004cd38(*(undefined4 *)(iVar1 * 4 + param_1 + 0xfc));
  }
  return 1;
}


/* ---- disassembly ----
ram:0004e280  add -0x4,sp
ram:0004e282  st.w lp,0x0[sp]
ram:0004e286  ld.bu 0x181[r6],r17
ram:0004e28a  movhi 0x101,r0,r1
ram:0004e28e  cmp r0,r17
ram:0004e290  setfe r10
ram:0004e294  st.b r10,-0x6f5e[r1]
ram:0004e298  ld.bu 0x180[r6],r16
ram:0004e29c  movhi 0x101,r0,r1
ram:0004e2a0  cmp r0,r16
ram:0004e2a2  setfe r10
ram:0004e2a6  st.b r10,-0x703e[r1]
ram:0004e2aa  movhi 0x101,r0,r1
ram:0004e2ae  st.w r6,-0x6fcc[r1]
ram:0004e2b2  movhi 0x101,r0,r1
ram:0004e2b6  st.w r6,-0x6eec[r1]
ram:0004e2ba  ld.h 0x17e[r6],r17
ram:0004e2be  cmp r0,r17
ram:0004e2c0  blt 0x0004e2da
ram:0004e2c2  ld.bu 0x17d[r6],r13
ram:0004e2c6  add -0x1,r13
ram:0004e2c8  sxh r13
ram:0004e2ca  cmp r13,r17
ram:0004e2cc  bgt 0x0004e2da
ram:0004e2ce  shl 0x2,r17
ram:0004e2d0  add r6,r17
ram:0004e2d2  ld.w 0xfc[r17],r6
ram:0004e2d6  jarl 0x0004cd38,lp
ram:0004e2da  LAB_ram_0004e2da: ld.w 0x0[sp],lp
ram:0004e2de  mov 0x1,r10
ram:0004e2e0  add 0x4,sp
ram:0004e2e2  jmp [lp]
*/

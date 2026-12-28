// FUN_ram_0004e2a2 @ ram:0004e2a2  (100 bytes)

undefined4 FUN_ram_0004e2a2(int param_1)

{
  int iVar1;
  
  DAT_ram_010090a6 = *(char *)(param_1 + 0x181) == '\0';
  DAT_ram_01008fc6 = *(char *)(param_1 + 0x180) == '\0';
  iVar1 = (int)*(short *)(param_1 + 0x17e);
  DAT_ram_01009038 = param_1;
  DAT_ram_01009118 = param_1;
  if ((-1 < iVar1) && (iVar1 <= (short)(*(byte *)(param_1 + 0x17d) - 1))) {
    FUN_ram_0004cd5a(*(undefined4 *)(iVar1 * 4 + param_1 + 0xfc));
  }
  return 1;
}


/* ---- disassembly ----
ram:0004e2a2  add -0x4,sp
ram:0004e2a4  st.w lp,0x0[sp]
ram:0004e2a8  ld.bu 0x181[r6],r17
ram:0004e2ac  movhi 0x101,r0,r1
ram:0004e2b0  cmp r0,r17
ram:0004e2b2  setfe r10
ram:0004e2b6  st.b r10,-0x6f5a[r1]
ram:0004e2ba  ld.bu 0x180[r6],r16
ram:0004e2be  movhi 0x101,r0,r1
ram:0004e2c2  cmp r0,r16
ram:0004e2c4  setfe r10
ram:0004e2c8  st.b r10,-0x703a[r1]
ram:0004e2cc  movhi 0x101,r0,r1
ram:0004e2d0  st.w r6,-0x6fc8[r1]
ram:0004e2d4  movhi 0x101,r0,r1
ram:0004e2d8  st.w r6,-0x6ee8[r1]
ram:0004e2dc  ld.h 0x17e[r6],r17
ram:0004e2e0  cmp r0,r17
ram:0004e2e2  blt 0x0004e2fc
ram:0004e2e4  ld.bu 0x17d[r6],r13
ram:0004e2e8  add -0x1,r13
ram:0004e2ea  sxh r13
ram:0004e2ec  cmp r13,r17
ram:0004e2ee  bgt 0x0004e2fc
ram:0004e2f0  shl 0x2,r17
ram:0004e2f2  add r6,r17
ram:0004e2f4  ld.w 0xfc[r17],r6
ram:0004e2f8  jarl 0x0004cd5a,lp
ram:0004e2fc  LAB_ram_0004e2fc: ld.w 0x0[sp],lp
ram:0004e300  mov 0x1,r10
ram:0004e302  add 0x4,sp
ram:0004e304  jmp [lp]
*/

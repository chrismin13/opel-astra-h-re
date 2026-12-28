// FUN_ram_000b63d0 @ ram:000b63d0  (166 bytes)

bool FUN_ram_000b63d0(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_ram_01045de2 == 0) {
LAB_ram_000b646c:
    bVar1 = false;
  }
  else {
    if (DAT_ram_01045de2 == 1) {
      param_1 = param_1 + 6;
      return (int)(param_1 - ((param_1 >> 0x1f & 0xfU) + param_1 & 0xfffffff0)) < 0xc;
    }
    if (DAT_ram_01045de2 < 3) {
      return (int)(param_1 - ((param_1 >> 0x1f & 3U) + param_1 & 0xfffffffc)) < 2;
    }
    if (DAT_ram_01045de2 == 3) {
      iVar2 = FUN_ram_000c11d6(0x14,param_1);
      if (0xb < iVar2) {
        return iVar2 - 0x10U < 2;
      }
    }
    else {
      if (DAT_ram_01045de2 != 4) goto LAB_ram_000b646c;
      iVar2 = FUN_ram_000c11d6(0x18,param_1);
      if ((0xb < iVar2) && (1 < iVar2 - 0x10U)) {
        return iVar2 - 0x14U < 2;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b63d0  add -0x4,sp
ram:000b63d2  st.w lp,0x0[sp]
ram:000b63d6  movhi 0x104,r0,r10
ram:000b63da  ld.b 0x5de2[r10],r10
ram:000b63de  andi 0xff,r10,r10
ram:000b63e2  cmp 0x1,r10
ram:000b63e4  bc 0x000b646c
ram:000b63e6  be 0x000b63f4
ram:000b63e8  cmp 0x3,r10
ram:000b63ea  bc 0x000b6410
ram:000b63ec  be 0x000b6428
ram:000b63ee  cmp 0x4,r10
ram:000b63f0  be 0x000b6444
ram:000b63f2  br 0x000b646c
ram:000b63f4  LAB_ram_000b63f4: addi 0x6,r6,r10
ram:000b63f8  mov r10,r17
ram:000b63fa  sar 0x1f,r17
ram:000b63fc  andi 0xf,r17,r14
ram:000b6400  add r10,r14
ram:000b6402  mov -0x10,r13
ram:000b6404  and r13,r14
ram:000b6406  sub r14,r10
ram:000b6408  cmp 0xc,r10
ram:000b640a  setflt r10
ram:000b640e  br 0x000b646e
ram:000b6410  LAB_ram_000b6410: mov r6,r10
ram:000b6412  sar 0x1f,r10
ram:000b6414  andi 0x3,r10,r10
ram:000b6418  add r6,r10
ram:000b641a  mov -0x4,r11
ram:000b641c  and r11,r10
ram:000b641e  sub r10,r6
ram:000b6420  cmp 0x2,r6
ram:000b6422  setflt r10
ram:000b6426  br 0x000b646e
ram:000b6428  LAB_ram_000b6428: mov r6,r7
ram:000b642a  movea 0x14,r0,r6
ram:000b642e  jarl 0x000c11d6,lp
ram:000b6432  mov r10,r6
ram:000b6434  cmp 0xc,r6
ram:000b6436  blt 0x000b6468
ram:000b6438  addi -0x10,r6,r12
ram:000b643c  cmp 0x2,r12
ram:000b643e  setfc r10
ram:000b6442  br 0x000b646e
ram:000b6444  LAB_ram_000b6444: mov r6,r7
ram:000b6446  movea 0x18,r0,r6
ram:000b644a  jarl 0x000c11d6,lp
ram:000b644e  mov r10,r6
ram:000b6450  cmp 0xc,r6
ram:000b6452  blt 0x000b6468
ram:000b6454  addi -0x10,r6,r11
ram:000b6458  cmp 0x2,r11
ram:000b645a  bc 0x000b6468
ram:000b645c  addi -0x14,r6,r10
ram:000b6460  cmp 0x2,r10
ram:000b6462  setfc r10
ram:000b6466  br 0x000b646e
ram:000b6468  LAB_ram_000b6468: mov 0x1,r10
ram:000b646a  br 0x000b646e
ram:000b646c  LAB_ram_000b646c: mov 0x0,r10
ram:000b646e  LAB_ram_000b646e: ld.w 0x0[sp],lp
ram:000b6472  add 0x4,sp
ram:000b6474  jmp [lp]
*/

// FUN_ram_000b5510 @ ram:000b5510  (166 bytes)

bool FUN_ram_000b5510(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_ram_010454b6 == 0) {
LAB_ram_000b55ac:
    bVar1 = false;
  }
  else {
    if (DAT_ram_010454b6 == 1) {
      param_1 = param_1 + 6;
      return (int)(param_1 - ((param_1 >> 0x1f & 0xfU) + param_1 & 0xfffffff0)) < 0xc;
    }
    if (DAT_ram_010454b6 < 3) {
      return (int)(param_1 - ((param_1 >> 0x1f & 3U) + param_1 & 0xfffffffc)) < 2;
    }
    if (DAT_ram_010454b6 == 3) {
      iVar2 = FUN_ram_000c0316(0x14,param_1);
      if (0xb < iVar2) {
        return iVar2 - 0x10U < 2;
      }
    }
    else {
      if (DAT_ram_010454b6 != 4) goto LAB_ram_000b55ac;
      iVar2 = FUN_ram_000c0316(0x18,param_1);
      if ((0xb < iVar2) && (1 < iVar2 - 0x10U)) {
        return iVar2 - 0x14U < 2;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b5510  add -0x4,sp
ram:000b5512  st.w lp,0x0[sp]
ram:000b5516  movhi 0x104,r0,r10
ram:000b551a  ld.b 0x54b6[r10],r10
ram:000b551e  andi 0xff,r10,r10
ram:000b5522  cmp 0x1,r10
ram:000b5524  bc 0x000b55ac
ram:000b5526  be 0x000b5534
ram:000b5528  cmp 0x3,r10
ram:000b552a  bc 0x000b5550
ram:000b552c  be 0x000b5568
ram:000b552e  cmp 0x4,r10
ram:000b5530  be 0x000b5584
ram:000b5532  br 0x000b55ac
ram:000b5534  LAB_ram_000b5534: addi 0x6,r6,r10
ram:000b5538  mov r10,r17
ram:000b553a  sar 0x1f,r17
ram:000b553c  andi 0xf,r17,r14
ram:000b5540  add r10,r14
ram:000b5542  mov -0x10,r13
ram:000b5544  and r13,r14
ram:000b5546  sub r14,r10
ram:000b5548  cmp 0xc,r10
ram:000b554a  setflt r10
ram:000b554e  br 0x000b55ae
ram:000b5550  LAB_ram_000b5550: mov r6,r10
ram:000b5552  sar 0x1f,r10
ram:000b5554  andi 0x3,r10,r10
ram:000b5558  add r6,r10
ram:000b555a  mov -0x4,r11
ram:000b555c  and r11,r10
ram:000b555e  sub r10,r6
ram:000b5560  cmp 0x2,r6
ram:000b5562  setflt r10
ram:000b5566  br 0x000b55ae
ram:000b5568  LAB_ram_000b5568: mov r6,r7
ram:000b556a  movea 0x14,r0,r6
ram:000b556e  jarl 0x000c0316,lp
ram:000b5572  mov r10,r6
ram:000b5574  cmp 0xc,r6
ram:000b5576  blt 0x000b55a8
ram:000b5578  addi -0x10,r6,r12
ram:000b557c  cmp 0x2,r12
ram:000b557e  setfc r10
ram:000b5582  br 0x000b55ae
ram:000b5584  LAB_ram_000b5584: mov r6,r7
ram:000b5586  movea 0x18,r0,r6
ram:000b558a  jarl 0x000c0316,lp
ram:000b558e  mov r10,r6
ram:000b5590  cmp 0xc,r6
ram:000b5592  blt 0x000b55a8
ram:000b5594  addi -0x10,r6,r11
ram:000b5598  cmp 0x2,r11
ram:000b559a  bc 0x000b55a8
ram:000b559c  addi -0x14,r6,r10
ram:000b55a0  cmp 0x2,r10
ram:000b55a2  setfc r10
ram:000b55a6  br 0x000b55ae
ram:000b55a8  LAB_ram_000b55a8: mov 0x1,r10
ram:000b55aa  br 0x000b55ae
ram:000b55ac  LAB_ram_000b55ac: mov 0x0,r10
ram:000b55ae  LAB_ram_000b55ae: ld.w 0x0[sp],lp
ram:000b55b2  add 0x4,sp
ram:000b55b4  jmp [lp]
*/

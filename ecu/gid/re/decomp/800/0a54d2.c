// FUN_ram_000a54d2 @ ram:000a54d2  (486 bytes)

void FUN_ram_000a54d2(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x19,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x90,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x94,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x9a,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x91,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x93,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x92,0,uVar1);
  DAT_ram_010418bc = 2;
  DAT_ram_010418c0 = 2;
  DAT_ram_010418c8 = 0;
  DAT_ram_010418c4 = 0;
  DAT_ram_010418cc = 0;
  DAT_ram_010418d7 = 0;
  DAT_ram_010418d0 = 0;
  DAT_ram_010418d8 = 0;
  DAT_ram_010418db = 0;
  DAT_ram_010418d9 = 0;
  DAT_ram_010418da = 0;
  DAT_ram_010418d6 = 1;
  DAT_ram_010418dc = 0;
  DAT_ram_010418de = 0;
  DAT_ram_010418e3 = 0;
  DAT_ram_010418e5 = 0;
  DAT_ram_010418e6 = 0;
  uVar2 = 0;
  do {
    (&DAT_ram_0104190c)[uVar2] = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xf);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003aa74(0x94,1000,uVar1);
  FUN_ram_0003aa74(0x91,DAT_ram_010418d2,0x10);
  FUN_ram_0003aa74(0x93,100,0x10);
  DAT_ram_010418b8 = FUN_ram_0002ec72(9);
  DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0x7f;
  DAT_ram_010418e7 = 0;
  if (DAT_ram_03ffa05d != '\0') {
    DAT_ram_010418da = 1;
    FUN_ram_000a5944(DAT_ram_03ffa058);
    DAT_ram_0104502c = DAT_ram_0104502c & 0xf9 | (DAT_ram_03ffa05c & 3) << 1;
    cs_post_message(0x8a,0,0);
    FUN_ram_000a5d24();
    DAT_ram_01002561 = 3;
    DAT_ram_01044eb4 = DAT_ram_01044eb4 | 8;
  }
  return;
}


/* ---- disassembly ----
ram:000a54d2  add -0x4,sp
ram:000a54d4  st.w lp,0x0[sp]
ram:000a54d8  jarl 0x000089ea,lp
ram:000a54dc  mov r10,r8
ram:000a54de  movea 0x19,r0,r6
ram:000a54e2  mov 0x0,r7
ram:000a54e4  jarl 0x0003a088,lp
ram:000a54e8  jarl 0x000089ea,lp
ram:000a54ec  mov r10,r8
ram:000a54ee  movea 0x90,r0,r6
ram:000a54f2  mov 0x0,r7
ram:000a54f4  jarl 0x0003a088,lp
ram:000a54f8  jarl 0x000089ea,lp
ram:000a54fc  mov r10,r8
ram:000a54fe  movea 0x94,r0,r6
ram:000a5502  mov 0x0,r7
ram:000a5504  jarl 0x0003a088,lp
ram:000a5508  jarl 0x000089ea,lp
ram:000a550c  mov r10,r8
ram:000a550e  movea 0x9a,r0,r6
ram:000a5512  mov 0x0,r7
ram:000a5514  jarl 0x0003a088,lp
ram:000a5518  jarl 0x000089ea,lp
ram:000a551c  mov r10,r8
ram:000a551e  movea 0x91,r0,r6
ram:000a5522  mov 0x0,r7
ram:000a5524  jarl 0x0003a088,lp
ram:000a5528  jarl 0x000089ea,lp
ram:000a552c  mov r10,r8
ram:000a552e  movea 0x93,r0,r6
ram:000a5532  mov 0x0,r7
ram:000a5534  jarl 0x0003a088,lp
ram:000a5538  jarl 0x000089ea,lp
ram:000a553c  mov r10,r8
ram:000a553e  movea 0x92,r0,r6
ram:000a5542  mov 0x0,r7
ram:000a5544  jarl 0x0003a088,lp
ram:000a5548  mov 0x2,r17
ram:000a554a  movhi 0x104,r0,r1
ram:000a554e  st.w r17,0x18bc[r1]
ram:000a5552  mov 0x2,r16
ram:000a5554  movhi 0x104,r0,r1
ram:000a5558  st.w r16,0x18c0[r1]
ram:000a555c  movhi 0x104,r0,r1
ram:000a5560  st.w r0,0x18c8[r1]
ram:000a5564  movhi 0x104,r0,r1
ram:000a5568  st.w r0,0x18c4[r1]
ram:000a556c  movhi 0x104,r0,r1
ram:000a5570  st.w r0,0x18cc[r1]
ram:000a5574  movhi 0x104,r0,r1
ram:000a5578  st.b r0,0x18d7[r1]
ram:000a557c  movhi 0x104,r0,r1
ram:000a5580  st.h r0,0x18d0[r1]
ram:000a5584  movhi 0x104,r0,r1
ram:000a5588  st.b r0,0x18d8[r1]
ram:000a558c  movhi 0x104,r0,r1
ram:000a5590  st.b r0,0x18db[r1]
ram:000a5594  movhi 0x104,r0,r1
ram:000a5598  st.b r0,0x18d9[r1]
ram:000a559c  movhi 0x104,r0,r1
ram:000a55a0  st.b r0,0x18da[r1]
ram:000a55a4  mov 0x1,r15
ram:000a55a6  movhi 0x104,r0,r1
ram:000a55aa  st.b r15,0x18d6[r1]
ram:000a55ae  movhi 0x104,r0,r1
ram:000a55b2  st.b r0,0x18dc[r1]
ram:000a55b6  movhi 0x104,r0,r1
ram:000a55ba  st.b r0,0x18de[r1]
ram:000a55be  movhi 0x104,r0,r1
ram:000a55c2  st.b r0,0x18e3[r1]
ram:000a55c6  movhi 0x104,r0,r1
ram:000a55ca  st.b r0,0x18e5[r1]
ram:000a55ce  movhi 0x104,r0,r1
ram:000a55d2  st.b r0,0x18e6[r1]
ram:000a55d6  mov 0x0,r10
ram:000a55d8  LAB_ram_000a55d8: mov 0x104190c,r13
ram:000a55de  mov r10,r14
ram:000a55e0  add r13,r14
ram:000a55e2  st.b r0,0x0[r14]
ram:000a55e6  add 0x1,r10
ram:000a55e8  zxb r10
ram:000a55ea  mov r10,r12
ram:000a55ec  cmp 0xf,r12
ram:000a55ee  bc 0x000a55d8
ram:000a55f0  jarl 0x000089ea,lp
ram:000a55f4  mov r10,r8
ram:000a55f6  movea 0x94,r0,r6
ram:000a55fa  movea 0x3e8,r0,r7
ram:000a55fe  jarl 0x0003aa74,lp
ram:000a5602  movhi 0x104,r0,r11
ram:000a5606  ld.hu 0x18d2[r11],r11
ram:000a560a  mov r11,r7
ram:000a560c  movea 0x91,r0,r6
ram:000a5610  movea 0x10,r0,r8
ram:000a5614  jarl 0x0003aa74,lp
ram:000a5618  movea 0x93,r0,r6
ram:000a561c  movea 0x64,r0,r7
ram:000a5620  movea 0x10,r0,r8
ram:000a5624  jarl 0x0003aa74,lp
ram:000a5628  mov 0x9,r6
ram:000a562a  jarl 0x0002ec72,lp
ram:000a562e  movhi 0x104,r0,r1
ram:000a5632  st.w r10,0x18b8[r1]
ram:000a5636  movhi 0x104,r0,r1
ram:000a563a  clr1 0x7,0x4eb4[r1]
ram:000a563e  movhi 0x104,r0,r1
ram:000a5642  st.b r0,0x18e7[r1]
ram:000a5646  movhi 0x400,r0,r10
ram:000a564a  ld.bu -0x5fa3[r10],r10
ram:000a564e  cmp r0,r10
ram:000a5650  be 0x000a56b0
ram:000a5652  mov 0x1,r17
ram:000a5654  movhi 0x104,r0,r1
ram:000a5658  st.b r17,0x18da[r1]
ram:000a565c  movhi 0x400,r0,r6
ram:000a5660  ld.w -0x5fa8[r6],r6
ram:000a5664  jarl 0x000a5944,lp
ram:000a5668  movhi 0x400,r0,r16
ram:000a566c  ld.bu -0x5fa4[r16],r16
ram:000a5670  movhi 0x104,r0,r15
ram:000a5674  ld.b 0x502c[r15],r15
ram:000a5678  movea 0xf9,r0,r18
ram:000a567c  and r18,r15
ram:000a567e  andi 0x3,r16,r14
ram:000a5682  shl 0x1,r14
ram:000a5684  or r14,r15
ram:000a5686  movhi 0x104,r0,r1
ram:000a568a  st.b r15,0x502c[r1]
ram:000a568e  movea 0x8a,r0,r6
ram:000a5692  mov 0x0,r7
ram:000a5694  mov 0x0,r8
ram:000a5696  jarl 0x0003a4e6,lp
ram:000a569a  jarl 0x000a5d24,lp
ram:000a569e  mov 0x3,r13
ram:000a56a0  movhi 0x100,r0,r1
ram:000a56a4  st.b r13,0x2561[r1]
ram:000a56a8  movhi 0x104,r0,r1
ram:000a56ac  set1 0x3,0x4eb4[r1]
ram:000a56b0  LAB_ram_000a56b0: ld.w 0x0[sp],lp
ram:000a56b4  add 0x4,sp
ram:000a56b6  jmp [lp]
*/

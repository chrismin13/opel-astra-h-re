// FUN_ram_000116b2 @ ram:000116b2  (608 bytes)

undefined4 FUN_ram_000116b2(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  
  if (((&DAT_ram_0104598e)[param_1] & 2) == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    iVar5 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000c0a46)[param_2 & 7] & (&DAT_ram_01045a06)[iVar5]) == 0) {
      uVar4 = 0xfffffffd;
    }
    else {
      uVar1 = (uint)(*(ushort *)(&DAT_ram_000c1538 + param_1 * 2) >> 3);
      uVar2 = (uint)*(ushort *)(&DAT_ram_000c1538 + param_1 * 2);
      while (uVar2 < *(ushort *)(&DAT_ram_000c1538 + (param_1 + 1) * 2)) {
        bVar6 = (&DAT_ram_01045a0c)[uVar1] & (&DAT_ram_000c1980)[uVar1 + (short)param_1 * 3];
        uVar7 = (uint)(byte)(&DAT_ram_000c192d)[param_1];
        while (uVar7 = uVar7 - 1, (int)(uint)(byte)(&DAT_ram_000c192c)[param_1] <= (int)uVar7) {
          if (((param_2 & 0xff) != uVar7) &&
             (((&DAT_ram_000c0a46)[uVar7 & 7] & (&DAT_ram_01045a06)[(int)uVar7 >> 3]) != 0)) {
            bVar6 = bVar6 | (&DAT_ram_000c1958)[uVar1 + (short)uVar7 * 3];
          }
        }
        bVar3 = (&DAT_ram_01045a0c)[uVar1] ^ bVar6 & (&DAT_ram_010459fd)[uVar1];
        (&DAT_ram_01045a0c)[uVar1] = bVar6 & (&DAT_ram_010459fd)[uVar1];
        if (bVar3 != 0) {
          bVar6 = (&DAT_ram_000c0a4e)[uVar2 & 7];
          for (; (bVar6 != 0 && (uVar2 < *(ushort *)(&DAT_ram_000c1538 + (param_1 + 1) * 2)));
              uVar2 = uVar2 + 1) {
            if ((bVar6 & bVar3) != 0) {
              (&DAT_ram_0104595e)[uVar2] = (&DAT_ram_0104595e)[uVar2] & 0x7f;
              (&DAT_ram_010030d5)[uVar2] = (&DAT_ram_000c1b00)[uVar2] + '\x01';
            }
            bVar6 = bVar6 << 1;
          }
        }
        uVar1 = uVar1 + 1;
        uVar2 = uVar1 * 8;
      }
      (&DAT_ram_01045a06)[iVar5] = (&DAT_ram_01045a06)[iVar5] & ~(&DAT_ram_000c0a46)[param_2 & 7];
      uVar4 = 2;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000116b2  add -0x8,sp
ram:000116b4  st.w r28,0x4[sp]
ram:000116b8  st.w r29,0x0[sp]
ram:000116bc  mov r7,r28
ram:000116be  zxb r28
ram:000116c0  mov 0x104598e,r16
ram:000116c6  mov r6,r17
ram:000116c8  add r16,r17
ram:000116ca  ld.bu 0x0[r17],r14
ram:000116ce  andi 0x2,r14,r15
ram:000116d2  cmp r0,r15
ram:000116d4  bne 0x000116dc
ram:000116d6  mov -0x3,r11
ram:000116d8  jr 0x00011904
ram:000116dc  LAB_ram_000116dc: mov r28,r13
ram:000116de  mov r13,r12
ram:000116e0  sar 0x3,r12
ram:000116e2  mov 0x1045a06,r10
ram:000116e8  mov r12,r11
ram:000116ea  add r10,r11
ram:000116ec  ld.bu 0x0[r11],r17
ram:000116f0  mov r28,r16
ram:000116f2  andi 0x7,r16,r15
ram:000116f6  mov 0xc0a46,r13
ram:000116fc  mov r15,r14
ram:000116fe  add r13,r14
ram:00011700  ld.bu 0x0[r14],r12
ram:00011704  mov r12,r11
ram:00011706  and r17,r11
ram:00011708  cmp r0,r11
ram:0001170a  bne 0x00011712
ram:0001170c  mov -0x3,r11
ram:0001170e  jr 0x00011904
ram:00011712  LAB_ram_00011712: mov r6,r17
ram:00011714  shl 0x1,r17
ram:00011716  mov r17,r10
ram:00011718  mov 0xc1538,r15
ram:0001171e  mov r10,r16
ram:00011720  add r15,r16
ram:00011722  ld.hu 0x0[r16],r9
ram:00011726  mov r9,r8
ram:00011728  shr 0x3,r8
ram:0001172a  jr 0x000118aa
ram:0001172e  LAB_ram_0001172e: mov r6,r14
ram:00011730  sxh r14
ram:00011732  mulhi 0x3,r14,r13
ram:00011736  mov r8,r12
ram:00011738  add r13,r12
ram:0001173a  mov 0xc1980,r10
ram:00011740  mov r12,r11
ram:00011742  add r10,r11
ram:00011744  ld.bu 0x0[r11],r17
ram:00011748  mov 0x1045a0c,r15
ram:0001174e  mov r8,r16
ram:00011750  add r15,r16
ram:00011752  ld.bu 0x0[r16],r14
ram:00011756  mov r14,r13
ram:00011758  and r17,r13
ram:0001175a  mov r13,r12
ram:0001175c  zxb r12
ram:0001175e  mov r12,r7
ram:00011760  addi 0x1,r6,r11
ram:00011764  mov 0xc192c,r17
ram:0001176a  mov r11,r10
ram:0001176c  add r17,r10
ram:0001176e  ld.bu 0x0[r10],r16
ram:00011772  addi -0x1,r16,r29
ram:00011776  br 0x000117cc
ram:00011778  LAB_ram_00011778: mov r28,r15
ram:0001177a  cmp r29,r15
ram:0001177c  be 0x000117ca
ram:0001177e  mov r29,r14
ram:00011780  sar 0x3,r14
ram:00011782  mov 0x1045a06,r12
ram:00011788  mov r14,r13
ram:0001178a  add r12,r13
ram:0001178c  ld.bu 0x0[r13],r11
ram:00011790  andi 0x7,r29,r10
ram:00011794  mov 0xc0a46,r16
ram:0001179a  mov r10,r17
ram:0001179c  add r16,r17
ram:0001179e  ld.bu 0x0[r17],r15
ram:000117a2  mov r15,r14
ram:000117a4  and r11,r14
ram:000117a6  cmp r0,r14
ram:000117a8  be 0x000117ca
ram:000117aa  mov r29,r13
ram:000117ac  sxh r13
ram:000117ae  mulhi 0x3,r13,r12
ram:000117b2  mov r8,r11
ram:000117b4  add r12,r11
ram:000117b6  mov 0xc1958,r17
ram:000117bc  mov r11,r10
ram:000117be  add r17,r10
ram:000117c0  ld.bu 0x0[r10],r16
ram:000117c4  mov r16,r15
ram:000117c6  or r15,r7
ram:000117c8  zxb r7
ram:000117ca  LAB_ram_000117ca: add -0x1,r29
ram:000117cc  LAB_ram_000117cc: mov 0xc192c,r13
ram:000117d2  mov r6,r14
ram:000117d4  add r13,r14
ram:000117d6  ld.bu 0x0[r14],r12
ram:000117da  cmp r12,r29
ram:000117dc  bge 0x00011778
ram:000117de  mov 0x10459fd,r10
ram:000117e4  mov r8,r11
ram:000117e6  add r10,r11
ram:000117e8  ld.bu 0x0[r11],r17
ram:000117ec  mov r17,r16
ram:000117ee  and r16,r7
ram:000117f0  zxb r7
ram:000117f2  mov r7,r15
ram:000117f4  mov 0x1045a0c,r13
ram:000117fa  mov r8,r14
ram:000117fc  add r13,r14
ram:000117fe  ld.bu 0x0[r14],r12
ram:00011802  mov r12,r11
ram:00011804  xor r15,r11
ram:00011806  mov r11,r10
ram:00011808  zxb r10
ram:0001180a  mov r10,r29
ram:0001180c  mov 0x1045a0c,r16
ram:00011812  mov r8,r17
ram:00011814  add r16,r17
ram:00011816  st.b r7,0x0[r17]
ram:0001181a  mov r29,r15
ram:0001181c  cmp r0,r15
ram:0001181e  be 0x000118a4
ram:00011820  andi 0x7,r9,r14
ram:00011824  mov 0xc0a4e,r12
ram:0001182a  mov r14,r13
ram:0001182c  add r12,r13
ram:0001182e  ld.bu 0x0[r13],r7
ram:00011832  br 0x00011880
ram:00011834  LAB_ram_00011834: mov r29,r11
ram:00011836  mov r7,r10
ram:00011838  mov r10,r17
ram:0001183a  and r11,r17
ram:0001183c  cmp r0,r17
ram:0001183e  be 0x0001187a
ram:00011840  mov 0x104595e,r15
ram:00011846  mov r9,r16
ram:00011848  add r15,r16
ram:0001184a  ld.bu 0x0[r16],r14
ram:0001184e  andi 0x7f,r14,r14
ram:00011852  st.b r14,0x0[r16]
ram:00011856  mov 0x10030d5,r12
ram:0001185c  mov r9,r13
ram:0001185e  add r12,r13
ram:00011860  mov 0xc1b00,r10
ram:00011866  mov r9,r11
ram:00011868  add r10,r11
ram:0001186a  ld.bu 0x0[r11],r17
ram:0001186e  addi 0x1,r17,r16
ram:00011872  mov r16,r15
ram:00011874  zxb r15
ram:00011876  st.b r15,0x0[r13]
ram:0001187a  LAB_ram_0001187a: add 0x1,r9
ram:0001187c  shl 0x1,r7
ram:0001187e  zxb r7
ram:00011880  LAB_ram_00011880: mov r7,r14
ram:00011882  cmp r0,r14
ram:00011884  bne 0x00011888
ram:00011886  br 0x000118a4
ram:00011888  LAB_ram_00011888: addi 0x1,r6,r13
ram:0001188c  mov r13,r11
ram:0001188e  shl 0x1,r11
ram:00011890  mov r11,r12
ram:00011892  mov 0xc1538,r17
ram:00011898  mov r12,r10
ram:0001189a  add r17,r10
ram:0001189c  ld.hu 0x0[r10],r16
ram:000118a0  cmp r16,r9
ram:000118a2  bc 0x00011834
ram:000118a4  LAB_ram_000118a4: add 0x1,r8
ram:000118a6  mov r8,r9
ram:000118a8  shl 0x3,r9
ram:000118aa  LAB_ram_000118aa: addi 0x1,r6,r15
ram:000118ae  mov r15,r13
ram:000118b0  shl 0x1,r13
ram:000118b2  mov r13,r14
ram:000118b4  mov 0xc1538,r11
ram:000118ba  mov r14,r12
ram:000118bc  add r11,r12
ram:000118be  ld.hu 0x0[r12],r10
ram:000118c2  cmp r10,r9
ram:000118c4  bnc 0x000118ca
ram:000118c6  jr 0x0001172e
ram:000118ca  LAB_ram_000118ca: mov r28,r17
ram:000118cc  andi 0x7,r17,r16
ram:000118d0  mov 0xc0a46,r14
ram:000118d6  mov r16,r15
ram:000118d8  add r14,r15
ram:000118da  ld.bu 0x0[r15],r13
ram:000118de  not r13,r12
ram:000118e0  mov r12,r11
ram:000118e2  zxb r11
ram:000118e4  mov r11,r10
ram:000118e6  mov r10,r17
ram:000118e8  mov r28,r16
ram:000118ea  mov r16,r15
ram:000118ec  sar 0x3,r15
ram:000118ee  mov 0x1045a06,r13
ram:000118f4  mov r15,r14
ram:000118f6  add r13,r14
ram:000118f8  ld.bu 0x0[r14],r12
ram:000118fc  and r17,r12
ram:000118fe  st.b r12,0x0[r14]
ram:00011902  mov 0x2,r11
ram:00011904  LAB_ram_00011904: mov r11,r10
ram:00011906  ld.w 0x0[sp],r29
ram:0001190a  ld.w 0x4[sp],r28
ram:0001190e  add 0x8,sp
ram:00011910  jmp [lp]
*/

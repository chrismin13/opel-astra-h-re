// il_tx_disconnect @ ram:0001175a  (608 bytes)

/* (channel, network) Network ended: frames no other network needs stop */

undefined4 il_tx_disconnect(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  
  if (((&DAT_ram_010d4ba2)[param_1] & 2) == 0) {
    uVar5 = 0xfffffffd;
  }
  else {
    iVar6 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000bb0de)[param_2 & 7] & (&vn_tx_active)[iVar6]) == 0) {
      uVar5 = 0xfffffffd;
    }
    else {
      uVar1 = *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + param_1 * 2);
      uVar2 = (uint)(uVar1 >> 3);
      uVar3 = (uint)uVar1;
      while (uVar3 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (param_1 + 1) * 2)) {
        bVar7 = (&DAT_ram_010d4c20)[uVar2] & (&DAT_ram_000bc018)[uVar2 + (short)param_1 * 3];
        uVar8 = (uint)(byte)(&DAT_ram_000bbfc5)[param_1];
        while (uVar8 = uVar8 - 1, (int)(uint)(byte)(&DAT_ram_000bbfc4)[param_1] <= (int)uVar8) {
          if (((param_2 & 0xff) != uVar8) &&
             (((&DAT_ram_000bb0de)[uVar8 & 7] & (&vn_tx_active)[(int)uVar8 >> 3]) != 0)) {
            bVar7 = bVar7 | (&vn_tx_frames)[uVar2 + (short)uVar8 * 3];
          }
        }
        bVar4 = (&DAT_ram_010d4c20)[uVar2] ^ bVar7 & (&DAT_ram_010d4c11)[uVar2];
        (&DAT_ram_010d4c20)[uVar2] = bVar7 & (&DAT_ram_010d4c11)[uVar2];
        if (bVar4 != 0) {
          bVar7 = (&DAT_ram_000bb0e6)[uVar3 & 7];
          for (; (bVar7 != 0 &&
                 (uVar3 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (param_1 + 1) * 2)))
              ; uVar3 = uVar3 + 1) {
            if ((bVar7 & bVar4) != 0) {
              (&il_tx_flags)[uVar3] = (&il_tx_flags)[uVar3] & 0x7f;
              (&DAT_ram_010838c1)[uVar3] = (&il_tx_pause)[uVar3] + '\x01';
            }
            bVar7 = bVar7 << 1;
          }
        }
        uVar2 = uVar2 + 1;
        uVar3 = uVar2 * 8;
      }
      (&vn_tx_active)[iVar6] = (&vn_tx_active)[iVar6] & ~(&DAT_ram_000bb0de)[param_2 & 7];
      uVar5 = 2;
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:0001175a  add -0x8,sp
ram:0001175c  st.w r28,0x4[sp]
ram:00011760  st.w r29,0x0[sp]
ram:00011764  mov r7,r28
ram:00011766  zxb r28
ram:00011768  mov 0x10d4ba2,r16
ram:0001176e  mov r6,r17
ram:00011770  add r16,r17
ram:00011772  ld.bu 0x0[r17],r14
ram:00011776  andi 0x2,r14,r15
ram:0001177a  cmp r0,r15
ram:0001177c  bne 0x00011784
ram:0001177e  mov -0x3,r11
ram:00011780  jr 0x000119ac
ram:00011784  LAB_ram_00011784: mov r28,r13
ram:00011786  mov r13,r12
ram:00011788  sar 0x3,r12
ram:0001178a  mov 0x10d4c1a,r10
ram:00011790  mov r12,r11
ram:00011792  add r10,r11
ram:00011794  ld.bu 0x0[r11],r17
ram:00011798  mov r28,r16
ram:0001179a  andi 0x7,r16,r15
ram:0001179e  mov 0xbb0de,r13
ram:000117a4  mov r15,r14
ram:000117a6  add r13,r14
ram:000117a8  ld.bu 0x0[r14],r12
ram:000117ac  mov r12,r11
ram:000117ae  and r17,r11
ram:000117b0  cmp r0,r11
ram:000117b2  bne 0x000117ba
ram:000117b4  mov -0x3,r11
ram:000117b6  jr 0x000119ac
ram:000117ba  LAB_ram_000117ba: mov r6,r17
ram:000117bc  shl 0x1,r17
ram:000117be  mov r17,r10
ram:000117c0  mov 0xbbbd0,r15
ram:000117c6  mov r10,r16
ram:000117c8  add r15,r16
ram:000117ca  ld.hu 0x0[r16],r9
ram:000117ce  mov r9,r8
ram:000117d0  shr 0x3,r8
ram:000117d2  jr 0x00011952
ram:000117d6  LAB_ram_000117d6: mov r6,r14
ram:000117d8  sxh r14
ram:000117da  mulhi 0x3,r14,r13
ram:000117de  mov r8,r12
ram:000117e0  add r13,r12
ram:000117e2  mov 0xbc018,r10
ram:000117e8  mov r12,r11
ram:000117ea  add r10,r11
ram:000117ec  ld.bu 0x0[r11],r17
ram:000117f0  mov 0x10d4c20,r15
ram:000117f6  mov r8,r16
ram:000117f8  add r15,r16
ram:000117fa  ld.bu 0x0[r16],r14
ram:000117fe  mov r14,r13
ram:00011800  and r17,r13
ram:00011802  mov r13,r12
ram:00011804  zxb r12
ram:00011806  mov r12,r7
ram:00011808  addi 0x1,r6,r11
ram:0001180c  mov 0xbbfc4,r17
ram:00011812  mov r11,r10
ram:00011814  add r17,r10
ram:00011816  ld.bu 0x0[r10],r16
ram:0001181a  addi -0x1,r16,r29
ram:0001181e  br 0x00011874
ram:00011820  LAB_ram_00011820: mov r28,r15
ram:00011822  cmp r29,r15
ram:00011824  be 0x00011872
ram:00011826  mov r29,r14
ram:00011828  sar 0x3,r14
ram:0001182a  mov 0x10d4c1a,r12
ram:00011830  mov r14,r13
ram:00011832  add r12,r13
ram:00011834  ld.bu 0x0[r13],r11
ram:00011838  andi 0x7,r29,r10
ram:0001183c  mov 0xbb0de,r16
ram:00011842  mov r10,r17
ram:00011844  add r16,r17
ram:00011846  ld.bu 0x0[r17],r15
ram:0001184a  mov r15,r14
ram:0001184c  and r11,r14
ram:0001184e  cmp r0,r14
ram:00011850  be 0x00011872
ram:00011852  mov r29,r13
ram:00011854  sxh r13
ram:00011856  mulhi 0x3,r13,r12
ram:0001185a  mov r8,r11
ram:0001185c  add r12,r11
ram:0001185e  mov 0xbbff0,r17
ram:00011864  mov r11,r10
ram:00011866  add r17,r10
ram:00011868  ld.bu 0x0[r10],r16
ram:0001186c  mov r16,r15
ram:0001186e  or r15,r7
ram:00011870  zxb r7
ram:00011872  LAB_ram_00011872: add -0x1,r29
ram:00011874  LAB_ram_00011874: mov 0xbbfc4,r13
ram:0001187a  mov r6,r14
ram:0001187c  add r13,r14
ram:0001187e  ld.bu 0x0[r14],r12
ram:00011882  cmp r12,r29
ram:00011884  bge 0x00011820
ram:00011886  mov 0x10d4c11,r10
ram:0001188c  mov r8,r11
ram:0001188e  add r10,r11
ram:00011890  ld.bu 0x0[r11],r17
ram:00011894  mov r17,r16
ram:00011896  and r16,r7
ram:00011898  zxb r7
ram:0001189a  mov r7,r15
ram:0001189c  mov 0x10d4c20,r13
ram:000118a2  mov r8,r14
ram:000118a4  add r13,r14
ram:000118a6  ld.bu 0x0[r14],r12
ram:000118aa  mov r12,r11
ram:000118ac  xor r15,r11
ram:000118ae  mov r11,r10
ram:000118b0  zxb r10
ram:000118b2  mov r10,r29
ram:000118b4  mov 0x10d4c20,r16
ram:000118ba  mov r8,r17
ram:000118bc  add r16,r17
ram:000118be  st.b r7,0x0[r17]
ram:000118c2  mov r29,r15
ram:000118c4  cmp r0,r15
ram:000118c6  be 0x0001194c
ram:000118c8  andi 0x7,r9,r14
ram:000118cc  mov 0xbb0e6,r12
ram:000118d2  mov r14,r13
ram:000118d4  add r12,r13
ram:000118d6  ld.bu 0x0[r13],r7
ram:000118da  br 0x00011928
ram:000118dc  LAB_ram_000118dc: mov r29,r11
ram:000118de  mov r7,r10
ram:000118e0  mov r10,r17
ram:000118e2  and r11,r17
ram:000118e4  cmp r0,r17
ram:000118e6  be 0x00011922
ram:000118e8  mov 0x10d4b72,r15
ram:000118ee  mov r9,r16
ram:000118f0  add r15,r16
ram:000118f2  ld.bu 0x0[r16],r14
ram:000118f6  andi 0x7f,r14,r14
ram:000118fa  st.b r14,0x0[r16]
ram:000118fe  mov 0x10838c1,r12
ram:00011904  mov r9,r13
ram:00011906  add r12,r13
ram:00011908  mov 0xbc198,r10
ram:0001190e  mov r9,r11
ram:00011910  add r10,r11
ram:00011912  ld.bu 0x0[r11],r17
ram:00011916  addi 0x1,r17,r16
ram:0001191a  mov r16,r15
ram:0001191c  zxb r15
ram:0001191e  st.b r15,0x0[r13]
ram:00011922  LAB_ram_00011922: add 0x1,r9
ram:00011924  shl 0x1,r7
ram:00011926  zxb r7
ram:00011928  LAB_ram_00011928: mov r7,r14
ram:0001192a  cmp r0,r14
ram:0001192c  bne 0x00011930
ram:0001192e  br 0x0001194c
ram:00011930  LAB_ram_00011930: addi 0x1,r6,r13
ram:00011934  mov r13,r11
ram:00011936  shl 0x1,r11
ram:00011938  mov r11,r12
ram:0001193a  mov 0xbbbd0,r17
ram:00011940  mov r12,r10
ram:00011942  add r17,r10
ram:00011944  ld.hu 0x0[r10],r16
ram:00011948  cmp r16,r9
ram:0001194a  bc 0x000118dc
ram:0001194c  LAB_ram_0001194c: add 0x1,r8
ram:0001194e  mov r8,r9
ram:00011950  shl 0x3,r9
ram:00011952  LAB_ram_00011952: addi 0x1,r6,r15
ram:00011956  mov r15,r13
ram:00011958  shl 0x1,r13
ram:0001195a  mov r13,r14
ram:0001195c  mov 0xbbbd0,r11
ram:00011962  mov r14,r12
ram:00011964  add r11,r12
ram:00011966  ld.hu 0x0[r12],r10
ram:0001196a  cmp r10,r9
ram:0001196c  bnc 0x00011972
ram:0001196e  jr 0x000117d6
ram:00011972  LAB_ram_00011972: mov r28,r17
ram:00011974  andi 0x7,r17,r16
ram:00011978  mov 0xbb0de,r14
ram:0001197e  mov r16,r15
ram:00011980  add r14,r15
ram:00011982  ld.bu 0x0[r15],r13
ram:00011986  not r13,r12
ram:00011988  mov r12,r11
ram:0001198a  zxb r11
ram:0001198c  mov r11,r10
ram:0001198e  mov r10,r17
ram:00011990  mov r28,r16
ram:00011992  mov r16,r15
ram:00011994  sar 0x3,r15
ram:00011996  mov 0x10d4c1a,r13
ram:0001199c  mov r15,r14
ram:0001199e  add r13,r14
ram:000119a0  ld.bu 0x0[r14],r12
ram:000119a4  and r17,r12
ram:000119a6  st.b r12,0x0[r14]
ram:000119aa  mov 0x2,r11
ram:000119ac  LAB_ram_000119ac: mov r11,r10
ram:000119ae  ld.w 0x0[sp],r29
ram:000119b2  ld.w 0x4[sp],r28
ram:000119b6  add 0x8,sp
ram:000119b8  jmp [lp]
*/

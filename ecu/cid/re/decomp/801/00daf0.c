// vn_nmf_received @ ram:0000daf0  (424 bytes)

/* Frame 0x620-0x63F: b0 bit 0 = start / continue, b1 and b2 network bits; restarts each network's 8
   s timer */

undefined4 vn_nmf_received(int *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *param_1;
  if ((((((&DAT_ram_01083869)[iVar7 * 4] & 0x20) == 0) &&
       (((&DAT_ram_01083868)[iVar7 * 4] & 0x40) == 0)) &&
      (((&DAT_ram_01083868)[iVar7 * 4] & 0x80) == 0)) && (7 < *(byte *)(param_1[1] + 4))) {
    uVar5 = 1;
    bVar3 = (&DAT_ram_000bce98)[iVar7];
    uVar6 = (uint)(byte)(&DAT_ram_000bce74)[iVar7];
    do {
      uVar2 = (uint)((&DAT_ram_000bce9b)[bVar3] & *(byte *)(uVar5 + param_1[2]));
      for (uVar4 = 0x80; uVar4 != 0; uVar4 = uVar4 >> 1) {
        if ((uVar4 & uVar2) != 0) {
          uVar2 = uVar2 ^ uVar4;
          if ((((&DAT_ram_010838b4)[uVar6] & 0x10) == 0) &&
             (iVar1 = il_rx_connect(iVar7,uVar6), iVar1 != -3)) {
            (&DAT_ram_010838b4)[uVar6] = (&DAT_ram_010838b4)[uVar6] | 0x10;
          }
          (&DAT_ram_0108386a)[iVar7 * 4] = (&DAT_ram_0108386a)[iVar7 * 4] | 4;
          (&DAT_ram_010838b4)[uVar6] = (&DAT_ram_010838b4)[uVar6] | *(byte *)param_1[2] & 1 | 0x60;
        }
        uVar6 = uVar6 + 1 & 0xff;
      }
      uVar5 = uVar5 + 1 & 0xff;
      bVar3 = bVar3 + 1;
    } while (uVar6 < (byte)(&DAT_ram_000bce75)[iVar7]);
  }
  return 0;
}


/* ---- disassembly ----
ram:0000daf0  addi -0x20,sp,sp
ram:0000daf4  st.w lp,0x1c[sp]
ram:0000daf8  st.w r23,0x18[sp]
ram:0000dafc  st.w r24,0x14[sp]
ram:0000db00  st.w r25,0x10[sp]
ram:0000db04  st.w r26,0xc[sp]
ram:0000db08  st.w r27,0x8[sp]
ram:0000db0c  st.w r28,0x4[sp]
ram:0000db10  st.w r29,0x0[sp]
ram:0000db14  mov r6,r27
ram:0000db16  ld.w 0x0[r27],r29
ram:0000db1a  mov r29,r16
ram:0000db1c  shl 0x2,r16
ram:0000db1e  mov r16,r17
ram:0000db20  mov 0x1083868,r14
ram:0000db26  mov r17,r15
ram:0000db28  add r14,r15
ram:0000db2a  tst1 0x5,0x1[r15]
ram:0000db2e  bne 0x0000db5c
ram:0000db30  mov r29,r12
ram:0000db32  shl 0x2,r12
ram:0000db34  mov r12,r13
ram:0000db36  mov 0x1083868,r10
ram:0000db3c  mov r13,r11
ram:0000db3e  add r10,r11
ram:0000db40  tst1 0x6,0x0[r11]
ram:0000db44  bne 0x0000db5c
ram:0000db46  mov r29,r16
ram:0000db48  shl 0x2,r16
ram:0000db4a  mov r16,r17
ram:0000db4c  mov 0x1083868,r14
ram:0000db52  mov r17,r15
ram:0000db54  add r14,r15
ram:0000db56  tst1 0x7,0x0[r15]
ram:0000db5a  be 0x0000db62
ram:0000db5c  LAB_ram_0000db5c: mov 0x0,r11
ram:0000db5e  jr 0x0000dc70
ram:0000db62  LAB_ram_0000db62: ld.w 0x4[r27],r13
ram:0000db66  ld.bu 0x4[r13],r12
ram:0000db6a  cmp 0x8,r12
ram:0000db6c  bnc 0x0000db74
ram:0000db6e  mov 0x0,r11
ram:0000db70  jr 0x0000dc70
ram:0000db74  LAB_ram_0000db74: mov 0x1,r25
ram:0000db76  mov 0xbce98,r10
ram:0000db7c  mov r29,r11
ram:0000db7e  add r10,r11
ram:0000db80  ld.bu 0x0[r11],r23
ram:0000db84  mov 0xbce74,r16
ram:0000db8a  mov r29,r17
ram:0000db8c  add r16,r17
ram:0000db8e  ld.bu 0x0[r17],r28
ram:0000db92  LAB_ram_0000db92: ld.w 0x8[r27],r14
ram:0000db96  mov r25,r15
ram:0000db98  add r14,r15
ram:0000db9a  ld.bu 0x0[r15],r13
ram:0000db9e  mov 0xbce9b,r11
ram:0000dba4  mov r23,r12
ram:0000dba6  add r11,r12
ram:0000dba8  ld.bu 0x0[r12],r10
ram:0000dbac  mov r10,r17
ram:0000dbae  and r13,r17
ram:0000dbb0  mov r17,r16
ram:0000dbb2  zxb r16
ram:0000dbb4  mov r16,r26
ram:0000dbb6  movea 0x80,r0,r24
ram:0000dbba  br 0x0000dc44
ram:0000dbbc  LAB_ram_0000dbbc: mov r26,r15
ram:0000dbbe  mov r24,r14
ram:0000dbc0  mov r14,r13
ram:0000dbc2  and r15,r13
ram:0000dbc4  cmp r0,r13
ram:0000dbc6  be 0x0000dc3e
ram:0000dbc8  mov r24,r12
ram:0000dbca  mov r12,r11
ram:0000dbcc  xor r11,r26
ram:0000dbce  zxb r26
ram:0000dbd0  mov 0x10838b4,r17
ram:0000dbd6  mov r28,r10
ram:0000dbd8  add r17,r10
ram:0000dbda  ld.bu 0x0[r10],r15
ram:0000dbde  andi 0x10,r15,r16
ram:0000dbe2  cmp r0,r16
ram:0000dbe4  bne 0x0000dc06
ram:0000dbe6  mov r29,r6
ram:0000dbe8  mov r28,r14
ram:0000dbea  mov r14,r7
ram:0000dbec  jarl 0x00011644,lp
ram:0000dbf0  mov r10,r11
ram:0000dbf2  cmp -0x3,r11
ram:0000dbf4  be 0x0000dc06
ram:0000dbf6  mov 0x10838b4,r12
ram:0000dbfc  mov r28,r13
ram:0000dbfe  add r12,r13
ram:0000dc00  mov r13,r11
ram:0000dc02  set1 0x4,0x0[r11]
ram:0000dc06  LAB_ram_0000dc06: mov r29,r17
ram:0000dc08  shl 0x2,r17
ram:0000dc0a  mov r17,r10
ram:0000dc0c  mov 0x1083868,r15
ram:0000dc12  mov r10,r16
ram:0000dc14  add r15,r16
ram:0000dc16  set1 0x2,0x2[r16]
ram:0000dc1a  ld.w 0x8[r27],r14
ram:0000dc1e  ld.bu 0x0[r14],r13
ram:0000dc22  andi 0x1,r13,r12
ram:0000dc26  ori 0x60,r12,r11
ram:0000dc2a  mov 0x10838b4,r17
ram:0000dc30  mov r28,r10
ram:0000dc32  add r17,r10
ram:0000dc34  ld.bu 0x0[r10],r16
ram:0000dc38  or r11,r16
ram:0000dc3a  st.b r16,0x0[r10]
ram:0000dc3e  LAB_ram_0000dc3e: add 0x1,r28
ram:0000dc40  zxb r28
ram:0000dc42  shr 0x1,r24
ram:0000dc44  LAB_ram_0000dc44: mov r24,r15
ram:0000dc46  cmp r0,r15
ram:0000dc48  bne 0x0000dbbc
ram:0000dc4a  add 0x1,r25
ram:0000dc4c  zxb r25
ram:0000dc4e  add 0x1,r23
ram:0000dc50  zxb r23
ram:0000dc52  mov r28,r14
ram:0000dc54  addi 0x1,r29,r13
ram:0000dc58  mov 0xbce74,r11
ram:0000dc5e  mov r13,r12
ram:0000dc60  add r11,r12
ram:0000dc62  ld.bu 0x0[r12],r10
ram:0000dc66  cmp r10,r14
ram:0000dc68  bc 0x0000db92
ram:0000dc6a  mov r27,r6
ram:0000dc6c  mov r6,r27
ram:0000dc6e  mov 0x0,r11
ram:0000dc70  LAB_ram_0000dc70: mov r11,r10
ram:0000dc72  ld.w 0x1c[sp],lp
ram:0000dc76  ld.w 0x0[sp],r29
ram:0000dc7a  ld.w 0x4[sp],r28
ram:0000dc7e  ld.w 0x8[sp],r27
ram:0000dc82  ld.w 0xc[sp],r26
ram:0000dc86  ld.w 0x10[sp],r25
ram:0000dc8a  ld.w 0x14[sp],r24
ram:0000dc8e  ld.w 0x18[sp],r23
ram:0000dc92  addi 0x20,sp,sp
ram:0000dc96  jmp [lp]
*/

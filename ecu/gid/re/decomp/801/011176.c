// FUN_ram_00011176 @ ram:00011176  (538 bytes)

undefined4 FUN_ram_00011176(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (((&DAT_ram_010462ba)[param_1] & 2) == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar4 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000c1906)[param_2 & 7] & (&DAT_ram_01046332)[iVar4]) == 0) {
      uVar6 = (uint)*(ushort *)(&DAT_ram_000c23f8 + param_1 * 2);
      uVar5 = (int)uVar6 >> 3;
      while (uVar5 = uVar5 & 0xffff, uVar6 < *(ushort *)(&DAT_ram_000c23f8 + (param_1 + 1) * 2)) {
        FUN_ram_0000a558();
        bVar2 = (&DAT_ram_01046329)[uVar5] & (&DAT_ram_000c2818)[uVar5 + (param_2 & 0xff) * 3];
        (&DAT_ram_01046338)[uVar5] = (&DAT_ram_01046338)[uVar5] | bVar2;
        FUN_ram_0000a526();
        bVar1 = (&DAT_ram_000c190e)[uVar6 & 7];
        while (bVar2 != 0) {
          if ((bVar1 & bVar2) != 0) {
            bVar2 = bVar2 & ~bVar1;
            if (((&DAT_ram_0104628a)[uVar6] & 0x20) != 0) {
              (&DAT_ram_0104628a)[uVar6] = (&DAT_ram_0104628a)[uVar6] | 0x80;
            }
            if ((byte)(&DAT_ram_000c29c0)[uVar6] + 1 < (uint)(byte)(&DAT_ram_010030d9)[uVar6]) {
              (&DAT_ram_010030d9)[uVar6] = (&DAT_ram_000c29c0)[uVar6] + '\x01';
            }
          }
          uVar6 = uVar6 + 1 & 0xffff;
          bVar1 = bVar1 << 1;
        }
        uVar5 = uVar5 + 1;
        uVar6 = (uVar5 & 0x1fff) << 3;
      }
      (&DAT_ram_01046332)[iVar4] = (&DAT_ram_01046332)[iVar4] | (&DAT_ram_000c1906)[param_2 & 7];
      uVar3 = 1;
    }
    else {
      uVar3 = 0xfffffffc;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00011176  addi -0x18,sp,sp
ram:0001117a  st.w lp,0x14[sp]
ram:0001117e  st.w r25,0x10[sp]
ram:00011182  st.w r26,0xc[sp]
ram:00011186  st.w r27,0x8[sp]
ram:0001118a  st.w r28,0x4[sp]
ram:0001118e  st.w r29,0x0[sp]
ram:00011192  mov r6,r25
ram:00011194  mov r7,r26
ram:00011196  zxb r26
ram:00011198  mov 0x10462ba,r16
ram:0001119e  mov r25,r17
ram:000111a0  add r16,r17
ram:000111a2  ld.bu 0x0[r17],r14
ram:000111a6  andi 0x2,r14,r15
ram:000111aa  cmp r0,r15
ram:000111ac  bne 0x000111b4
ram:000111ae  mov -0x3,r11
ram:000111b0  jr 0x00011370
ram:000111b4  LAB_ram_000111b4: mov r26,r13
ram:000111b6  mov r13,r12
ram:000111b8  sar 0x3,r12
ram:000111ba  mov 0x1046332,r10
ram:000111c0  mov r12,r11
ram:000111c2  add r10,r11
ram:000111c4  ld.bu 0x0[r11],r17
ram:000111c8  mov r26,r16
ram:000111ca  andi 0x7,r16,r15
ram:000111ce  mov 0xc1906,r13
ram:000111d4  mov r15,r14
ram:000111d6  add r13,r14
ram:000111d8  ld.bu 0x0[r14],r12
ram:000111dc  mov r12,r11
ram:000111de  and r17,r11
ram:000111e0  cmp r0,r11
ram:000111e2  be 0x000111ea
ram:000111e4  mov -0x4,r11
ram:000111e6  jr 0x00011370
ram:000111ea  LAB_ram_000111ea: mov r25,r17
ram:000111ec  shl 0x1,r17
ram:000111ee  mov r17,r10
ram:000111f0  mov 0xc23f8,r15
ram:000111f6  mov r10,r16
ram:000111f8  add r15,r16
ram:000111fa  ld.hu 0x0[r16],r29
ram:000111fe  mov r29,r14
ram:00011200  mov r14,r13
ram:00011202  sar 0x3,r13
ram:00011204  mov r13,r12
ram:00011206  zxh r12
ram:00011208  mov r12,r28
ram:0001120a  jr 0x0001131c
ram:0001120e  LAB_ram_0001120e: jarl 0x0000a558,lp
ram:00011212  mulhi 0x3,r26,r11
ram:00011216  mov r28,r17
ram:00011218  add r11,r17
ram:0001121a  mov r17,r10
ram:0001121c  mov 0xc2818,r15
ram:00011222  mov r10,r16
ram:00011224  add r15,r16
ram:00011226  ld.bu 0x0[r16],r14
ram:0001122a  mov 0x1046329,r12
ram:00011230  mov r28,r13
ram:00011232  add r12,r13
ram:00011234  ld.bu 0x0[r13],r11
ram:00011238  mov r11,r10
ram:0001123a  and r14,r10
ram:0001123c  mov r10,r17
ram:0001123e  zxb r17
ram:00011240  mov r17,r27
ram:00011242  mov r27,r16
ram:00011244  mov r16,r15
ram:00011246  mov 0x1046338,r13
ram:0001124c  mov r28,r14
ram:0001124e  add r13,r14
ram:00011250  ld.bu 0x0[r14],r12
ram:00011254  or r15,r12
ram:00011256  st.b r12,0x0[r14]
ram:0001125a  jarl 0x0000a526,lp
ram:0001125e  mov r29,r11
ram:00011260  andi 0x7,r11,r10
ram:00011264  mov 0xc190e,r16
ram:0001126a  mov r10,r17
ram:0001126c  add r16,r17
ram:0001126e  ld.bu 0x0[r17],r9
ram:00011272  br 0x00011306
ram:00011274  LAB_ram_00011274: mov r27,r15
ram:00011276  mov r9,r14
ram:00011278  mov r14,r13
ram:0001127a  and r15,r13
ram:0001127c  cmp r0,r13
ram:0001127e  be 0x000112fe
ram:00011280  mov r9,r12
ram:00011282  not r12,r11
ram:00011284  mov r11,r10
ram:00011286  zxb r10
ram:00011288  mov r10,r17
ram:0001128a  mov r17,r16
ram:0001128c  and r16,r27
ram:0001128e  zxb r27
ram:00011290  mov 0x104628a,r14
ram:00011296  mov r29,r15
ram:00011298  add r14,r15
ram:0001129a  ld.bu 0x0[r15],r12
ram:0001129e  andi 0x20,r12,r13
ram:000112a2  cmp r0,r13
ram:000112a4  be 0x000112b6
ram:000112a6  mov 0x104628a,r10
ram:000112ac  mov r29,r11
ram:000112ae  add r10,r11
ram:000112b0  mov r11,r17
ram:000112b2  set1 0x7,0x0[r17]
ram:000112b6  LAB_ram_000112b6: mov 0x10030d9,r15
ram:000112bc  mov r29,r16
ram:000112be  add r15,r16
ram:000112c0  ld.bu 0x0[r16],r14
ram:000112c4  mov 0xc29c0,r12
ram:000112ca  mov r29,r13
ram:000112cc  add r12,r13
ram:000112ce  ld.bu 0x0[r13],r11
ram:000112d2  addi 0x1,r11,r10
ram:000112d6  cmp r10,r14
ram:000112d8  ble 0x000112fe
ram:000112da  mov 0x10030d9,r16
ram:000112e0  mov r29,r17
ram:000112e2  add r16,r17
ram:000112e4  mov 0xc29c0,r14
ram:000112ea  mov r29,r15
ram:000112ec  add r14,r15
ram:000112ee  ld.bu 0x0[r15],r13
ram:000112f2  addi 0x1,r13,r12
ram:000112f6  mov r12,r11
ram:000112f8  zxb r11
ram:000112fa  st.b r11,0x0[r17]
ram:000112fe  LAB_ram_000112fe: add 0x1,r29
ram:00011300  zxh r29
ram:00011302  shl 0x1,r9
ram:00011304  zxb r9
ram:00011306  LAB_ram_00011306: mov r27,r10
ram:00011308  cmp r0,r10
ram:0001130a  bne 0x00011274
ram:0001130c  add 0x1,r28
ram:0001130e  zxh r28
ram:00011310  mov r28,r17
ram:00011312  mov r17,r16
ram:00011314  shl 0x3,r16
ram:00011316  mov r16,r15
ram:00011318  zxh r15
ram:0001131a  mov r15,r29
ram:0001131c  LAB_ram_0001131c: mov r29,r14
ram:0001131e  addi 0x1,r25,r13
ram:00011322  mov r13,r11
ram:00011324  shl 0x1,r11
ram:00011326  mov r11,r12
ram:00011328  mov 0xc23f8,r17
ram:0001132e  mov r12,r10
ram:00011330  add r17,r10
ram:00011332  ld.hu 0x0[r10],r16
ram:00011336  cmp r16,r14
ram:00011338  bnc 0x0001133e
ram:0001133a  jr 0x0001120e
ram:0001133e  LAB_ram_0001133e: mov r26,r15
ram:00011340  andi 0x7,r15,r14
ram:00011344  mov 0xc1906,r12
ram:0001134a  mov r14,r13
ram:0001134c  add r12,r13
ram:0001134e  ld.bu 0x0[r13],r11
ram:00011352  mov r11,r10
ram:00011354  mov r26,r17
ram:00011356  mov r17,r16
ram:00011358  sar 0x3,r16
ram:0001135a  mov 0x1046332,r14
ram:00011360  mov r16,r15
ram:00011362  add r14,r15
ram:00011364  ld.bu 0x0[r15],r13
ram:00011368  or r10,r13
ram:0001136a  st.b r13,0x0[r15]
ram:0001136e  mov 0x1,r11
ram:00011370  LAB_ram_00011370: mov r11,r10
ram:00011372  ld.w 0x14[sp],lp
ram:00011376  ld.w 0x0[sp],r29
ram:0001137a  ld.w 0x4[sp],r28
ram:0001137e  ld.w 0x8[sp],r27
ram:00011382  ld.w 0xc[sp],r26
ram:00011386  ld.w 0x10[sp],r25
ram:0001138a  addi 0x18,sp,sp
ram:0001138e  jmp [lp]
*/

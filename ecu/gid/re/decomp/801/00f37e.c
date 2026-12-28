// FUN_ram_0000f37e @ ram:0000f37e  (904 bytes)

undefined4 FUN_ram_0000f37e(int param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)(byte)(param_2 + (&DAT_ram_000c27ec)[param_1]);
  if (((&DAT_ram_010030cc)[uVar2] & 0xc) == 0) {
    if ((*(int *)(&DAT_ram_01003088 + param_1 * 4) == 3) && (uVar2 != 0)) {
      uVar1 = 0xfffffffd;
    }
    else if (((&DAT_ram_01003080)[param_1 * 4] & 0x40) == 0) {
      if (((&DAT_ram_000c27d8)[uVar2] & 8) == 0) {
        if (((&DAT_ram_000c27d8)[uVar2] & 4) == 0) {
          uVar1 = 2;
        }
        else {
          FUN_ram_0000a558();
          if (((&DAT_ram_010030cc)[uVar2] & 0x80) == 0) {
            FUN_ram_0000cc38(param_1);
            if (*(ushort *)(&DAT_ram_010030b0 + uVar2 * 2) <
                *(ushort *)(&DAT_ram_000c2360 + param_1 * 2)) {
              if (*(short *)(&DAT_ram_01003090 + param_1 * 2) == 0) {
                (&DAT_ram_010030a6)[param_1] = (&DAT_ram_000c29b0)[param_1 * 2] + '\x01';
                FUN_ram_0000d1ce(param_1);
              }
              if (((&DAT_ram_01003081)[param_1 * 4] & 4) == 0) {
                *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
                     *(undefined2 *)(&DAT_ram_000c29b4 + param_1 * 2);
              }
              if (((&DAT_ram_010030cc)[uVar2] & 0x20) == 0) {
                (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 8;
                (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + uVar2)] =
                     (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + uVar2)]
                     | (&DAT_ram_000c2800)[uVar2];
              }
            }
            else if ((int)(uint)*(ushort *)(&DAT_ram_010030b0 + uVar2 * 2) <
                     (int)((uint)*(ushort *)(&DAT_ram_000c2348 + param_1 * 2) -
                          (uint)*(ushort *)(&DAT_ram_000c29b4 + param_1 * 2))) {
              *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) = 0;
            }
          }
          (&DAT_ram_010030cc)[uVar2] = (&DAT_ram_010030cc)[uVar2] | 0x84;
          (&DAT_ram_010030aa)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + uVar2)] =
               (&DAT_ram_010030aa)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + uVar2)] |
               (&DAT_ram_000c2800)[uVar2];
          (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 4;
          FUN_ram_0000a526();
          uVar1 = 0;
        }
      }
      else {
        FUN_ram_0000cc38(param_1);
        FUN_ram_0000a558();
        (&DAT_ram_010030cc)[uVar2] = (&DAT_ram_010030cc)[uVar2] | 0x28;
        if (((&DAT_ram_010030cc)[uVar2] & 2) == 0) {
          *(ushort *)(&DAT_ram_010030b0 + uVar2 * 2) = (byte)(&DAT_ram_000c29bc)[param_1] + 1;
          (&DAT_ram_010030cc)[uVar2] = (&DAT_ram_010030cc)[uVar2] | 0x80;
        }
        else if (*(ushort *)(&DAT_ram_010030b0 + uVar2 * 2) <=
                 *(ushort *)(&DAT_ram_000c234c + param_1 * 2)) {
          FUN_ram_00011390(param_1,uVar2);
        }
        (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 4;
        FUN_ram_0000a526();
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0000f37e  add -0xc,sp
ram:0000f380  st.w lp,0x8[sp]
ram:0000f384  st.w r28,0x4[sp]
ram:0000f388  st.w r29,0x0[sp]
ram:0000f38c  mov r6,r28
ram:0000f38e  mov r7,r29
ram:0000f390  zxb r29
ram:0000f392  mov 0xc27ec,r16
ram:0000f398  mov r28,r17
ram:0000f39a  add r16,r17
ram:0000f39c  ld.bu 0x0[r17],r15
ram:0000f3a0  mov r29,r14
ram:0000f3a2  mov r14,r13
ram:0000f3a4  add r15,r13
ram:0000f3a6  mov r13,r12
ram:0000f3a8  zxb r12
ram:0000f3aa  mov r12,r7
ram:0000f3ac  mov r7,r29
ram:0000f3ae  mov 0x10030cc,r10
ram:0000f3b4  mov r29,r11
ram:0000f3b6  add r10,r11
ram:0000f3b8  ld.bu 0x0[r11],r16
ram:0000f3bc  andi 0xc,r16,r17
ram:0000f3c0  cmp r0,r17
ram:0000f3c2  be 0x0000f3ca
ram:0000f3c4  mov 0x1,r11
ram:0000f3c6  jr 0x0000f6f4
ram:0000f3ca  LAB_ram_0000f3ca: mov r28,r14
ram:0000f3cc  shl 0x2,r14
ram:0000f3ce  mov r14,r15
ram:0000f3d0  mov 0x1003088,r12
ram:0000f3d6  mov r15,r13
ram:0000f3d8  add r12,r13
ram:0000f3da  ld.w 0x0[r13],r11
ram:0000f3de  cmp 0x3,r11
ram:0000f3e0  bne 0x0000f3ee
ram:0000f3e2  mov r29,r10
ram:0000f3e4  cmp r0,r10
ram:0000f3e6  be 0x0000f3ee
ram:0000f3e8  mov -0x3,r11
ram:0000f3ea  jr 0x0000f6f4
ram:0000f3ee  LAB_ram_0000f3ee: mov r28,r16
ram:0000f3f0  shl 0x2,r16
ram:0000f3f2  mov r16,r17
ram:0000f3f4  mov 0x1003080,r14
ram:0000f3fa  mov r17,r15
ram:0000f3fc  add r14,r15
ram:0000f3fe  tst1 0x6,0x0[r15]
ram:0000f402  be 0x0000f40a
ram:0000f404  mov -0x1,r11
ram:0000f406  jr 0x0000f6f4
ram:0000f40a  LAB_ram_0000f40a: mov 0xc27d8,r12
ram:0000f410  mov r29,r13
ram:0000f412  add r12,r13
ram:0000f414  ld.bu 0x0[r13],r10
ram:0000f418  andi 0x8,r10,r11
ram:0000f41c  cmp r0,r11
ram:0000f41e  be 0x0000f4e6
ram:0000f420  mov r28,r6
ram:0000f422  jarl 0x0000cc38,lp
ram:0000f426  jarl 0x0000a558,lp
ram:0000f42a  mov 0x10030cc,r16
ram:0000f430  mov r29,r17
ram:0000f432  add r16,r17
ram:0000f434  ld.bu 0x0[r17],r15
ram:0000f438  ori 0x28,r15,r15
ram:0000f43c  st.b r15,0x0[r17]
ram:0000f440  mov 0x10030cc,r13
ram:0000f446  mov r29,r14
ram:0000f448  add r13,r14
ram:0000f44a  ld.bu 0x0[r14],r11
ram:0000f44e  andi 0x2,r11,r12
ram:0000f452  cmp r0,r12
ram:0000f454  bne 0x0000f492
ram:0000f456  mov r29,r17
ram:0000f458  shl 0x1,r17
ram:0000f45a  mov r17,r10
ram:0000f45c  mov 0x10030b0,r15
ram:0000f462  mov r10,r16
ram:0000f464  add r15,r16
ram:0000f466  mov 0xc29bc,r13
ram:0000f46c  mov r28,r14
ram:0000f46e  add r13,r14
ram:0000f470  ld.bu 0x0[r14],r12
ram:0000f474  addi 0x1,r12,r11
ram:0000f478  mov r11,r10
ram:0000f47a  zxh r10
ram:0000f47c  st.h r10,0x0[r16]
ram:0000f480  mov 0x10030cc,r16
ram:0000f486  mov r29,r17
ram:0000f488  add r16,r17
ram:0000f48a  mov r17,r15
ram:0000f48c  set1 0x7,0x0[r15]
ram:0000f490  br 0x0000f4c8
ram:0000f492  LAB_ram_0000f492: mov r29,r13
ram:0000f494  shl 0x1,r13
ram:0000f496  mov r13,r14
ram:0000f498  mov 0x10030b0,r11
ram:0000f49e  mov r14,r12
ram:0000f4a0  add r11,r12
ram:0000f4a2  ld.hu 0x0[r12],r10
ram:0000f4a6  mov r28,r16
ram:0000f4a8  shl 0x1,r16
ram:0000f4aa  mov r16,r17
ram:0000f4ac  mov 0xc234c,r14
ram:0000f4b2  mov r17,r15
ram:0000f4b4  add r14,r15
ram:0000f4b6  ld.hu 0x0[r15],r13
ram:0000f4ba  cmp r13,r10
ram:0000f4bc  bh 0x0000f4c8
ram:0000f4be  mov r28,r6
ram:0000f4c0  mov r29,r12
ram:0000f4c2  mov r12,r7
ram:0000f4c4  jarl 0x00011390,lp
ram:0000f4c8  LAB_ram_0000f4c8: mov r28,r10
ram:0000f4ca  shl 0x2,r10
ram:0000f4cc  mov r10,r11
ram:0000f4ce  mov 0x1003080,r16
ram:0000f4d4  mov r11,r17
ram:0000f4d6  add r16,r17
ram:0000f4d8  set1 0x2,0x2[r17]
ram:0000f4dc  jarl 0x0000a526,lp
ram:0000f4e0  mov 0x0,r11
ram:0000f4e2  jr 0x0000f6f4
ram:0000f4e6  LAB_ram_0000f4e6: mov 0xc27d8,r14
ram:0000f4ec  mov r29,r15
ram:0000f4ee  add r14,r15
ram:0000f4f0  ld.bu 0x0[r15],r12
ram:0000f4f4  andi 0x4,r12,r13
ram:0000f4f8  cmp r0,r13
ram:0000f4fa  bne 0x0000f500
ram:0000f4fc  jr 0x0000f6f2
ram:0000f500  LAB_ram_0000f500: jarl 0x0000a558,lp
ram:0000f504  mov 0x10030cc,r10
ram:0000f50a  mov r29,r11
ram:0000f50c  add r10,r11
ram:0000f50e  ld.bu 0x0[r11],r16
ram:0000f512  andi 0x80,r16,r17
ram:0000f516  cmp r0,r17
ram:0000f518  be 0x0000f51e
ram:0000f51a  jr 0x0000f68e
ram:0000f51e  LAB_ram_0000f51e: mov r28,r6
ram:0000f520  jarl 0x0000cc38,lp
ram:0000f524  mov r29,r14
ram:0000f526  shl 0x1,r14
ram:0000f528  mov r14,r15
ram:0000f52a  mov 0x10030b0,r12
ram:0000f530  mov r15,r13
ram:0000f532  add r12,r13
ram:0000f534  ld.hu 0x0[r13],r11
ram:0000f538  mov r28,r17
ram:0000f53a  shl 0x1,r17
ram:0000f53c  mov r17,r10
ram:0000f53e  mov 0xc2360,r15
ram:0000f544  mov r10,r16
ram:0000f546  add r15,r16
ram:0000f548  ld.hu 0x0[r16],r14
ram:0000f54c  cmp r14,r11
ram:0000f54e  bnc 0x0000f636
ram:0000f550  mov r28,r12
ram:0000f552  shl 0x1,r12
ram:0000f554  mov r12,r13
ram:0000f556  mov 0x1003090,r10
ram:0000f55c  mov r13,r11
ram:0000f55e  add r10,r11
ram:0000f560  ld.hu 0x0[r11],r17
ram:0000f564  cmp r0,r17
ram:0000f566  bne 0x0000f59a
ram:0000f568  mov 0x10030a6,r15
ram:0000f56e  mov r28,r16
ram:0000f570  add r15,r16
ram:0000f572  mov r28,r13
ram:0000f574  shl 0x1,r13
ram:0000f576  mov r13,r14
ram:0000f578  mov 0xc29b0,r11
ram:0000f57e  mov r14,r12
ram:0000f580  add r11,r12
ram:0000f582  ld.bu 0x0[r12],r10
ram:0000f586  mov r10,r17
ram:0000f588  addi 0x1,r17,r15
ram:0000f58c  mov r15,r14
ram:0000f58e  zxb r14
ram:0000f590  st.b r14,0x0[r16]
ram:0000f594  mov r28,r6
ram:0000f596  jarl 0x0000d1ce,lp
ram:0000f59a  LAB_ram_0000f59a: mov r28,r12
ram:0000f59c  shl 0x2,r12
ram:0000f59e  mov r12,r13
ram:0000f5a0  mov 0x1003080,r10
ram:0000f5a6  mov r13,r11
ram:0000f5a8  add r10,r11
ram:0000f5aa  tst1 0x2,0x1[r11]
ram:0000f5ae  bne 0x0000f5d8
ram:0000f5b0  mov r28,r16
ram:0000f5b2  shl 0x1,r16
ram:0000f5b4  mov r16,r17
ram:0000f5b6  mov 0x1003098,r14
ram:0000f5bc  mov r17,r15
ram:0000f5be  add r14,r15
ram:0000f5c0  mov r28,r12
ram:0000f5c2  shl 0x1,r12
ram:0000f5c4  mov r12,r13
ram:0000f5c6  mov 0xc29b4,r10
ram:0000f5cc  mov r13,r11
ram:0000f5ce  add r10,r11
ram:0000f5d0  ld.hu 0x0[r11],r17
ram:0000f5d4  st.h r17,0x0[r15]
ram:0000f5d8  LAB_ram_0000f5d8: mov 0x10030cc,r15
ram:0000f5de  mov r29,r16
ram:0000f5e0  add r15,r16
ram:0000f5e2  ld.bu 0x0[r16],r13
ram:0000f5e6  andi 0x20,r13,r14
ram:0000f5ea  cmp r0,r14
ram:0000f5ec  bne 0x0000f68e
ram:0000f5ee  mov r28,r11
ram:0000f5f0  shl 0x2,r11
ram:0000f5f2  mov r11,r12
ram:0000f5f4  mov 0x1003080,r17
ram:0000f5fa  mov r12,r10
ram:0000f5fc  add r17,r10
ram:0000f5fe  set1 0x3,0x2[r10]
ram:0000f602  mov 0xc2800,r15
ram:0000f608  mov r29,r16
ram:0000f60a  add r15,r16
ram:0000f60c  ld.bu 0x0[r16],r14
ram:0000f610  mov r14,r13
ram:0000f612  mov 0xc27f0,r11
ram:0000f618  mov r29,r12
ram:0000f61a  add r11,r12
ram:0000f61c  ld.bu 0x0[r12],r17
ram:0000f620  mov 0x10030ad,r16
ram:0000f626  mov r17,r10
ram:0000f628  add r16,r10
ram:0000f62a  ld.bu 0x0[r10],r15
ram:0000f62e  or r13,r15
ram:0000f630  st.b r15,0x0[r10]
ram:0000f634  br 0x0000f68e
ram:0000f636  LAB_ram_0000f636: mov r29,r13
ram:0000f638  shl 0x1,r13
ram:0000f63a  mov r13,r14
ram:0000f63c  mov 0x10030b0,r11
ram:0000f642  mov r14,r12
ram:0000f644  add r11,r12
ram:0000f646  ld.hu 0x0[r12],r10
ram:0000f64a  mov r28,r16
ram:0000f64c  shl 0x1,r16
ram:0000f64e  mov r16,r17
ram:0000f650  mov 0xc2348,r14
ram:0000f656  mov r17,r15
ram:0000f658  add r14,r15
ram:0000f65a  ld.hu 0x0[r15],r13
ram:0000f65e  mov r28,r11
ram:0000f660  shl 0x1,r11
ram:0000f662  mov r11,r12
ram:0000f664  mov 0xc29b4,r16
ram:0000f66a  mov r12,r17
ram:0000f66c  add r16,r17
ram:0000f66e  ld.hu 0x0[r17],r15
ram:0000f672  mov r13,r14
ram:0000f674  sub r15,r14
ram:0000f676  cmp r14,r10
ram:0000f678  bge 0x0000f68e
ram:0000f67a  mov r28,r12
ram:0000f67c  shl 0x1,r12
ram:0000f67e  mov r12,r13
ram:0000f680  mov 0x1003098,r10
ram:0000f686  mov r13,r11
ram:0000f688  add r10,r11
ram:0000f68a  st.h r0,0x0[r11]
ram:0000f68e  LAB_ram_0000f68e: mov 0x10030cc,r16
ram:0000f694  mov r29,r17
ram:0000f696  add r16,r17
ram:0000f698  ld.bu 0x0[r17],r15
ram:0000f69c  ori 0x84,r15,r15
ram:0000f6a0  st.b r15,0x0[r17]
ram:0000f6a4  mov 0xc2800,r13
ram:0000f6aa  mov r29,r14
ram:0000f6ac  add r13,r14
ram:0000f6ae  ld.bu 0x0[r14],r12
ram:0000f6b2  mov r12,r11
ram:0000f6b4  mov 0xc27f0,r17
ram:0000f6ba  mov r29,r10
ram:0000f6bc  add r17,r10
ram:0000f6be  ld.bu 0x0[r10],r15
ram:0000f6c2  mov 0x10030aa,r14
ram:0000f6c8  mov r15,r16
ram:0000f6ca  add r14,r16
ram:0000f6cc  ld.bu 0x0[r16],r13
ram:0000f6d0  or r11,r13
ram:0000f6d2  st.b r13,0x0[r16]
ram:0000f6d6  mov r28,r11
ram:0000f6d8  shl 0x2,r11
ram:0000f6da  mov r11,r12
ram:0000f6dc  mov 0x1003080,r17
ram:0000f6e2  mov r12,r10
ram:0000f6e4  add r17,r10
ram:0000f6e6  set1 0x2,0x2[r10]
ram:0000f6ea  jarl 0x0000a526,lp
ram:0000f6ee  mov 0x0,r11
ram:0000f6f0  br 0x0000f6f4
ram:0000f6f2  LAB_ram_0000f6f2: mov 0x2,r11
ram:0000f6f4  LAB_ram_0000f6f4: mov r11,r10
ram:0000f6f6  ld.w 0x8[sp],lp
ram:0000f6fa  ld.w 0x0[sp],r29
ram:0000f6fe  ld.w 0x4[sp],r28
ram:0000f702  add 0xc,sp
ram:0000f704  jmp [lp]
*/

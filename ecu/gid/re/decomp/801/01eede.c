// FUN_ram_0001eede @ ram:0001eede  (644 bytes)

undefined4 FUN_ram_0001eede(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  uVar2 = *(ushort *)(DAT_ram_01003334 + 8);
  if (uVar2 < 2) {
    uVar6 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01003334 + 4) + 1);
    uVar3 = (uint)bVar1;
    if ((uVar3 == 0) || (uVar3 == 0xff)) {
      uVar6 = 0x212;
    }
    else {
      bVar7 = (bVar1 & 1) == 0;
      if (bVar7) {
        if (uVar2 != 4) {
          return 0x212;
        }
      }
      else if (uVar2 != 2) {
        return 0x212;
      }
      if (((int)(uVar3 - 1) / 2 & 0xffU) == 0) {
        if (bVar7) {
          if (DAT_ram_01003368 == '\0') {
            uVar6 = 0x222;
          }
          else {
            DAT_ram_01003368 = '\0';
            iVar5 = FUN_ram_000415c6(CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_01003334 + 4) + 2),
                                              *(undefined1 *)(*(int *)(DAT_ram_01003334 + 4) + 3)));
            if (iVar5 == 0) {
              DAT_ram_0100336a = DAT_ram_0100336a + -1;
              if (DAT_ram_0100336a == '\0') {
                DAT_ram_01003350 = 1000;
                DAT_ram_0100336a = '\x01';
                uVar6 = 0x236;
              }
              else {
                uVar6 = 0x235;
              }
            }
            else {
              DAT_ram_01003358 = '\x01';
              DAT_ram_0100336a = '\x02';
              DAT_ram_0100334a = 0x1f9;
              *DAT_ram_01003374 = **(byte **)(DAT_ram_01003334 + 4) | 0x40;
              DAT_ram_01003374[1] = 2;
              DAT_ram_01003378 = 2;
              DAT_ram_0100337f = 1;
              uVar6 = 0x300;
            }
          }
        }
        else if ((DAT_ram_01003350 == 0) || (DAT_ram_01003350 == -1)) {
          DAT_ram_01003368 = '\x01';
          if (DAT_ram_01003358 == '\0') {
            uVar4 = FUN_ram_000415c0();
          }
          else {
            uVar4 = 0;
          }
          *DAT_ram_01003374 = **(byte **)(DAT_ram_01003334 + 4) | 0x40;
          DAT_ram_01003374[1] = 1;
          DAT_ram_01003374[2] = (byte)((ushort)uVar4 >> 8);
          DAT_ram_01003374[3] = (byte)uVar4;
          DAT_ram_01003378 = 4;
          DAT_ram_0100337f = 1;
          uVar6 = 0x300;
        }
        else {
          uVar6 = 0x237;
        }
      }
      else {
        uVar6 = 0x212;
      }
    }
  }
  return uVar6;
}


/* ---- disassembly ----
ram:0001eede  add -0x4,sp
ram:0001eee0  st.w lp,0x0[sp]
ram:0001eee4  movhi 0x100,r0,r17
ram:0001eee8  ld.w 0x3334[r17],r17
ram:0001eeec  ld.hu 0x8[r17],r8
ram:0001eef0  mov r8,r16
ram:0001eef2  cmp 0x2,r16
ram:0001eef4  bnc 0x0001eefe
ram:0001eef6  movea 0x212,r0,r11
ram:0001eefa  jr 0x0001f158
ram:0001eefe  LAB_ram_0001eefe: movhi 0x100,r0,r14
ram:0001ef02  ld.w 0x3334[r14],r14
ram:0001ef06  ld.w 0x4[r14],r15
ram:0001ef0a  add 0x1,r15
ram:0001ef0c  ld.bu 0x0[r15],r9
ram:0001ef10  mov r9,r13
ram:0001ef12  cmp r0,r13
ram:0001ef14  be 0x0001ef1e
ram:0001ef16  mov r9,r12
ram:0001ef18  addi -0xff,r12,r0
ram:0001ef1c  bne 0x0001ef26
ram:0001ef1e  LAB_ram_0001ef1e: movea 0x212,r0,r11
ram:0001ef22  jr 0x0001f158
ram:0001ef26  LAB_ram_0001ef26: andi 0x1,r9,r11
ram:0001ef2a  mov r11,r10
ram:0001ef2c  mov r10,r17
ram:0001ef2e  cmp r0,r17
ram:0001ef30  be 0x0001ef36
ram:0001ef32  mov 0x1,r10
ram:0001ef34  br 0x0001ef38
ram:0001ef36  LAB_ram_0001ef36: mov 0x0,r10
ram:0001ef38  LAB_ram_0001ef38: mov r10,r7
ram:0001ef3a  mov r7,r16
ram:0001ef3c  cmp r0,r16
ram:0001ef3e  be 0x0001ef4e
ram:0001ef40  mov r8,r15
ram:0001ef42  cmp 0x2,r15
ram:0001ef44  be 0x0001ef5c
ram:0001ef46  movea 0x212,r0,r11
ram:0001ef4a  jr 0x0001f158
ram:0001ef4e  LAB_ram_0001ef4e: mov r8,r14
ram:0001ef50  cmp 0x4,r14
ram:0001ef52  be 0x0001ef5c
ram:0001ef54  movea 0x212,r0,r11
ram:0001ef58  jr 0x0001f158
ram:0001ef5c  LAB_ram_0001ef5c: mov r9,r13
ram:0001ef5e  addi -0x1,r13,r10
ram:0001ef62  mov r10,r12
ram:0001ef64  mov r12,r11
ram:0001ef66  shr 0x1f,r11
ram:0001ef68  add r11,r10
ram:0001ef6a  mov r10,r17
ram:0001ef6c  sar 0x1,r17
ram:0001ef6e  mov r17,r16
ram:0001ef70  zxb r16
ram:0001ef72  mov r16,r10
ram:0001ef74  mov r10,r15
ram:0001ef76  cmp r0,r15
ram:0001ef78  be 0x0001ef7e
ram:0001ef7a  jr 0x0001f154
ram:0001ef7e  LAB_ram_0001ef7e: mov r7,r14
ram:0001ef80  cmp r0,r14
ram:0001ef82  be 0x0001f04c
ram:0001ef84  movhi 0x100,r0,r13
ram:0001ef88  ld.hu 0x3350[r13],r13
ram:0001ef8c  cmp r0,r13
ram:0001ef8e  be 0x0001efa6
ram:0001ef90  movhi 0x100,r0,r12
ram:0001ef94  ld.hu 0x3350[r12],r12
ram:0001ef98  xori 0xffff,r12,r0
ram:0001ef9c  be 0x0001efa6
ram:0001ef9e  movea 0x237,r0,r11
ram:0001efa2  jr 0x0001f158
ram:0001efa6  LAB_ram_0001efa6: mov 0x1,r11
ram:0001efa8  movhi 0x100,r0,r1
ram:0001efac  st.b r11,0x3368[r1]
ram:0001efb0  movhi 0x100,r0,r10
ram:0001efb4  ld.bu 0x3358[r10],r10
ram:0001efb8  cmp r0,r10
ram:0001efba  be 0x0001efc0
ram:0001efbc  mov 0x0,r9
ram:0001efbe  br 0x0001efc8
ram:0001efc0  LAB_ram_0001efc0: jarl 0x000415c0,lp
ram:0001efc4  mov r10,r11
ram:0001efc6  mov r11,r9
ram:0001efc8  LAB_ram_0001efc8: movhi 0x100,r0,r17
ram:0001efcc  ld.w 0x3374[r17],r17
ram:0001efd0  movhi 0x100,r0,r16
ram:0001efd4  ld.w 0x3334[r16],r16
ram:0001efd8  ld.w 0x4[r16],r15
ram:0001efdc  ld.bu 0x0[r15],r14
ram:0001efe0  ori 0x40,r14,r13
ram:0001efe4  mov r13,r12
ram:0001efe6  zxb r12
ram:0001efe8  st.b r12,0x0[r17]
ram:0001efec  movhi 0x100,r0,r11
ram:0001eff0  ld.w 0x3374[r11],r11
ram:0001eff4  add 0x1,r11
ram:0001eff6  mov 0x1,r10
ram:0001eff8  st.b r10,0x0[r11]
ram:0001effc  movhi 0x100,r0,r17
ram:0001f000  ld.w 0x3374[r17],r17
ram:0001f004  add 0x2,r17
ram:0001f006  mov r9,r16
ram:0001f008  mov r16,r15
ram:0001f00a  sar 0x8,r15
ram:0001f00c  andi 0xff,r15,r14
ram:0001f010  mov r14,r13
ram:0001f012  zxb r13
ram:0001f014  st.b r13,0x0[r17]
ram:0001f018  movhi 0x100,r0,r12
ram:0001f01c  ld.w 0x3374[r12],r12
ram:0001f020  add 0x3,r12
ram:0001f022  mov r9,r11
ram:0001f024  andi 0xff,r11,r10
ram:0001f028  mov r10,r17
ram:0001f02a  zxb r17
ram:0001f02c  st.b r17,0x0[r12]
ram:0001f030  mov 0x4,r16
ram:0001f032  movhi 0x100,r0,r1
ram:0001f036  st.h r16,0x3378[r1]
ram:0001f03a  mov 0x1,r15
ram:0001f03c  movhi 0x100,r0,r1
ram:0001f040  st.b r15,0x337f[r1]
ram:0001f044  movea 0x300,r0,r11
ram:0001f048  jr 0x0001f158
ram:0001f04c  LAB_ram_0001f04c: movhi 0x100,r0,r14
ram:0001f050  ld.bu 0x3368[r14],r14
ram:0001f054  cmp r0,r14
ram:0001f056  bne 0x0001f05e
ram:0001f058  movea 0x222,r0,r11
ram:0001f05c  br 0x0001f158
ram:0001f05e  LAB_ram_0001f05e: movhi 0x100,r0,r1
ram:0001f062  st.b r0,0x3368[r1]
ram:0001f066  movhi 0x100,r0,r12
ram:0001f06a  ld.w 0x3334[r12],r12
ram:0001f06e  ld.w 0x4[r12],r13
ram:0001f072  add 0x2,r13
ram:0001f074  ld.bu 0x0[r13],r11
ram:0001f078  mov r11,r10
ram:0001f07a  mov r10,r17
ram:0001f07c  shl 0x8,r17
ram:0001f07e  movhi 0x100,r0,r15
ram:0001f082  ld.w 0x3334[r15],r15
ram:0001f086  ld.w 0x4[r15],r16
ram:0001f08a  add 0x3,r16
ram:0001f08c  ld.bu 0x0[r16],r14
ram:0001f090  mov r14,r13
ram:0001f092  or r17,r13
ram:0001f094  mov r13,r12
ram:0001f096  zxh r12
ram:0001f098  mov r12,r10
ram:0001f09a  mov r10,r11
ram:0001f09c  mov r11,r6
ram:0001f09e  jarl 0x000415c6,lp
ram:0001f0a2  mov r10,r11
ram:0001f0a4  cmp r0,r11
ram:0001f0a6  be 0x0001f116
ram:0001f0a8  mov 0x1,r10
ram:0001f0aa  movhi 0x100,r0,r1
ram:0001f0ae  st.b r10,0x3358[r1]
ram:0001f0b2  mov 0x2,r17
ram:0001f0b4  movhi 0x100,r0,r1
ram:0001f0b8  st.b r17,0x336a[r1]
ram:0001f0bc  movea 0x1f9,r0,r16
ram:0001f0c0  movhi 0x100,r0,r1
ram:0001f0c4  st.h r16,0x334a[r1]
ram:0001f0c8  movhi 0x100,r0,r15
ram:0001f0cc  ld.w 0x3374[r15],r15
ram:0001f0d0  movhi 0x100,r0,r14
ram:0001f0d4  ld.w 0x3334[r14],r14
ram:0001f0d8  ld.w 0x4[r14],r13
ram:0001f0dc  ld.bu 0x0[r13],r12
ram:0001f0e0  ori 0x40,r12,r11
ram:0001f0e4  mov r11,r10
ram:0001f0e6  zxb r10
ram:0001f0e8  st.b r10,0x0[r15]
ram:0001f0ec  movhi 0x100,r0,r17
ram:0001f0f0  ld.w 0x3374[r17],r17
ram:0001f0f4  add 0x1,r17
ram:0001f0f6  mov 0x2,r16
ram:0001f0f8  st.b r16,0x0[r17]
ram:0001f0fc  mov 0x2,r15
ram:0001f0fe  movhi 0x100,r0,r1
ram:0001f102  st.h r15,0x3378[r1]
ram:0001f106  mov 0x1,r14
ram:0001f108  movhi 0x100,r0,r1
ram:0001f10c  st.b r14,0x337f[r1]
ram:0001f110  movea 0x300,r0,r11
ram:0001f114  br 0x0001f158
ram:0001f116  LAB_ram_0001f116: mov 0x100336a,r11
ram:0001f11c  ld.bu 0x0[r11],r13
ram:0001f120  add -0x1,r13
ram:0001f122  st.b r13,0x0[r11]
ram:0001f126  movhi 0x100,r0,r12
ram:0001f12a  ld.bu 0x336a[r12],r12
ram:0001f12e  cmp r0,r12
ram:0001f130  bne 0x0001f14e
ram:0001f132  movea 0x3e8,r0,r11
ram:0001f136  movhi 0x100,r0,r1
ram:0001f13a  st.h r11,0x3350[r1]
ram:0001f13e  mov 0x1,r10
ram:0001f140  movhi 0x100,r0,r1
ram:0001f144  st.b r10,0x336a[r1]
ram:0001f148  movea 0x236,r0,r11
ram:0001f14c  br 0x0001f158
ram:0001f14e  LAB_ram_0001f14e: movea 0x235,r0,r11
ram:0001f152  br 0x0001f158
ram:0001f154  LAB_ram_0001f154: movea 0x212,r0,r11
ram:0001f158  LAB_ram_0001f158: mov r11,r10
ram:0001f15a  ld.w 0x0[sp],lp
ram:0001f15e  add 0x4,sp
ram:0001f160  jmp [lp]
*/

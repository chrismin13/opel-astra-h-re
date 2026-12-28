// FUN_ram_0003aed8 @ ram:0003aed8  (794 bytes)

void FUN_ram_0003aed8(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint local_1c;
  int iStack_18;
  
  do {
    while( true ) {
      iVar2 = FUN_ram_00038c16(&local_1c);
      FUN_ram_0003b340();
      if (iVar2 == 0) break;
      iStack_18 = 0;
      uVar5 = 0x110;
      sVar1 = FUN_ram_000089ea();
      pcVar6 = *(code **)(&DAT_ram_01006b88 + sVar1 * 0x144);
      while( true ) {
        uVar4 = FUN_ram_000089ea();
        iVar2 = FUN_ram_00038a8a(uVar4,&iStack_18);
        if ((iVar2 == 2) || (iVar2 == 3)) break;
        uVar7 = 0;
        do {
          sVar1 = FUN_ram_000089ea();
          if (*(int *)(&DAT_ram_01006c7c + uVar7 * 4 + sVar1 * 0x144) == iStack_18) {
            sVar1 = FUN_ram_000089ea();
            uVar5 = *(uint *)(&DAT_ram_01006ca4 + uVar7 * 4 + sVar1 * 0x144);
            if ((uVar5 < 4) || (0x17 < uVar5)) {
              sVar1 = FUN_ram_000089ea();
              (*pcVar6)(uVar5,*(int *)(&DAT_ram_01006c7c + uVar7 * 4 + sVar1 * 0x144) + 0x14,4);
            }
            else {
              uVar5 = 3;
              sVar1 = FUN_ram_000089ea();
              (*pcVar6)(3,*(int *)(&DAT_ram_01006c7c + uVar7 * 4 + sVar1 * 0x144) + 0x14,4);
            }
          }
          uVar7 = uVar7 + 1 & 0xffff;
        } while (uVar7 < 10);
      }
      FUN_ram_0003b58e(uVar5);
    }
    uVar4 = 0x110;
    sVar1 = FUN_ram_000089ea();
    pcVar6 = *(code **)(&DAT_ram_01006b88 + sVar1 * 0x144);
    if (pcVar6 != (code *)0x0) {
      if ((local_1c & 0xff000000) == 0x1000000) {
        uVar5 = local_1c - 0x1000000 & 0xffff;
        if ((uVar5 < 100) &&
           (uVar7 = FUN_ram_000089ea(), (1 << (uVar7 & 0x1f) & (&DAT_ram_01005f08)[uVar5 * 8]) != 0)
           ) {
          uVar4 = (&DAT_ram_01005f0c)[uVar5 * 8];
          (*pcVar6)((&DAT_ram_01005f0c)[uVar5 * 8],&DAT_ram_01005f11 + uVar5 * 8,
                    (&DAT_ram_01005f10)[uVar5 * 0x20]);
          uVar7 = FUN_ram_000089ea();
          (&DAT_ram_01005f08)[uVar5 * 8] = (&DAT_ram_01005f08)[uVar5 * 8] & ~(1 << (uVar7 & 0x1f));
        }
      }
      else if ((((local_1c & 0xff000000) == 0x2000000) &&
               (uVar5 = local_1c + 0xfe000000 & 0xffff, uVar5 < 100)) &&
              (uVar7 = FUN_ram_000089ea(),
              (1 << (uVar7 & 0x1f) & (&DAT_ram_01005f08)[uVar5 * 8]) != 0)) {
        iVar2 = (&DAT_ram_01005f11)[uVar5 * 8];
        if (iVar2 == 0) {
          uVar3 = FUN_ram_000089ea();
          FUN_ram_0003ac94((&DAT_ram_01005f0c)[uVar5 * 8],uVar3);
        }
        else {
          uVar3 = FUN_ram_000089ea();
          FUN_ram_0003aa74((&DAT_ram_01005f0c)[uVar5 * 8],iVar2,uVar3);
        }
        uVar7 = FUN_ram_000089ea();
        (&DAT_ram_01005f08)[uVar5 * 8] = (&DAT_ram_01005f08)[uVar5 * 8] & ~(1 << (uVar7 & 0x1f));
      }
    }
    FUN_ram_0003b386(uVar4);
  } while( true );
}


/* ---- disassembly ----
ram:0003aed8  addi -0x1c,sp,sp
ram:0003aedc  st.w lp,0x18[sp]
ram:0003aee0  st.w r26,0x14[sp]
ram:0003aee4  st.w r27,0x10[sp]
ram:0003aee8  st.w r28,0xc[sp]
ram:0003aeec  st.w r29,0x8[sp]
ram:0003aef0  LAB_ram_0003aef0: movea 0x0,sp,r6
ram:0003aef4  jarl 0x00038c16,lp
ram:0003aef8  mov r10,r29
ram:0003aefa  jarl 0x0003b340,lp
ram:0003aefe  cmp r0,r29
ram:0003af00  be 0x0003af06
ram:0003af02  jr 0x0003b0de
ram:0003af06  LAB_ram_0003af06: movea 0x110,r0,r26
ram:0003af0a  jarl 0x000089ea,lp
ram:0003af0e  sxh r10
ram:0003af10  mulhi 0x144,r10,r10
ram:0003af14  mov 0x1006b88,r11
ram:0003af1a  add r11,r10
ram:0003af1c  ld.w 0x0[r10],r28
ram:0003af20  cmp r0,r28
ram:0003af22  bne 0x0003af28
ram:0003af24  jr 0x0003b0d4
ram:0003af28  LAB_ram_0003af28: ld.w 0x0[sp],r10
ram:0003af2c  movhi -0x100,r0,r17
ram:0003af30  and r17,r10
ram:0003af32  movhi 0x100,r0,r18
ram:0003af36  cmp r18,r10
ram:0003af38  be 0x0003af46
ram:0003af3a  movhi 0x200,r0,r18
ram:0003af3e  cmp r18,r10
ram:0003af40  be 0x0003b010
ram:0003af42  jr 0x0003b0d4
ram:0003af46  LAB_ram_0003af46: ld.w 0x0[sp],r15
ram:0003af4a  movhi 0x100,r0,r14
ram:0003af4e  mov r15,r16
ram:0003af50  sub r14,r16
ram:0003af52  mov r16,r13
ram:0003af54  zxh r13
ram:0003af56  mov r13,r29
ram:0003af58  mov r29,r12
ram:0003af5a  addi -0x64,r12,r0
ram:0003af5e  bnc 0x0003af64
ram:0003af60  jr 0x0003b0d4
ram:0003af64  LAB_ram_0003af64: mov r29,r10
ram:0003af66  shl 0x5,r10
ram:0003af68  mov 0x1005f08,r11
ram:0003af6e  mov r10,r27
ram:0003af70  add r11,r27
ram:0003af72  jarl 0x000089ea,lp
ram:0003af76  zxh r10
ram:0003af78  mov r10,r11
ram:0003af7a  mov 0x1,r10
ram:0003af7c  shl r11,r10
ram:0003af80  ld.w 0x0[r27],r11
ram:0003af84  and r11,r10
ram:0003af86  cmp r0,r10
ram:0003af88  bne 0x0003af8e
ram:0003af8a  jr 0x0003b0d4
ram:0003af8e  LAB_ram_0003af8e: mov r29,r10
ram:0003af90  shl 0x5,r10
ram:0003af92  mov r10,r11
ram:0003af94  mov 0x1005f08,r16
ram:0003af9a  mov r11,r17
ram:0003af9c  add r16,r17
ram:0003af9e  ld.w 0x4[r17],r26
ram:0003afa2  mov r29,r14
ram:0003afa4  shl 0x5,r14
ram:0003afa6  mov r14,r15
ram:0003afa8  mov 0x1005f08,r12
ram:0003afae  mov r15,r13
ram:0003afb0  add r12,r13
ram:0003afb2  ld.w 0x4[r13],r6
ram:0003afb6  mov r29,r10
ram:0003afb8  shl 0x5,r10
ram:0003afba  mov r10,r11
ram:0003afbc  mov 0x1005f08,r16
ram:0003afc2  mov r11,r17
ram:0003afc4  add r16,r17
ram:0003afc6  movea 0x9,r17,r7
ram:0003afca  mov r29,r14
ram:0003afcc  shl 0x5,r14
ram:0003afce  mov r14,r15
ram:0003afd0  mov 0x1005f08,r12
ram:0003afd6  mov r15,r13
ram:0003afd8  add r12,r13
ram:0003afda  ld.bu 0x8[r13],r11
ram:0003afde  mov r11,r8
ram:0003afe0  mov 0x3afe8,lp
ram:0003afe6  jmp [r28]
ram:0003afe8  jarl 0x000089ea,lp
ram:0003afec  zxh r10
ram:0003afee  mov r10,r11
ram:0003aff0  mov 0x1,r10
ram:0003aff2  shl r11,r10
ram:0003aff6  not r10,r12
ram:0003aff8  mov r29,r10
ram:0003affa  shl 0x5,r10
ram:0003affc  mov 0x1005f08,r11
ram:0003b002  add r11,r10
ram:0003b004  ld.w 0x0[r10],r11
ram:0003b008  and r12,r11
ram:0003b00a  st.w r11,0x0[r10]
ram:0003b00e  br 0x0003b0d4
ram:0003b010  LAB_ram_0003b010: ld.w 0x0[sp],r17
ram:0003b014  movhi 0x200,r0,r16
ram:0003b018  mov r17,r10
ram:0003b01a  sub r16,r10
ram:0003b01c  mov r10,r15
ram:0003b01e  zxh r15
ram:0003b020  mov r15,r29
ram:0003b022  mov r29,r14
ram:0003b024  addi -0x64,r14,r0
ram:0003b028  bc 0x0003b0d4
ram:0003b02a  mov r29,r10
ram:0003b02c  shl 0x5,r10
ram:0003b02e  mov 0x1005f08,r11
ram:0003b034  mov r10,r28
ram:0003b036  add r11,r28
ram:0003b038  jarl 0x000089ea,lp
ram:0003b03c  zxh r10
ram:0003b03e  mov r10,r11
ram:0003b040  mov 0x1,r10
ram:0003b042  shl r11,r10
ram:0003b046  ld.w 0x0[r28],r11
ram:0003b04a  and r11,r10
ram:0003b04c  cmp r0,r10
ram:0003b04e  be 0x0003b0d4
ram:0003b050  mov r29,r12
ram:0003b052  shl 0x5,r12
ram:0003b054  mov r12,r13
ram:0003b056  mov 0x1005f08,r10
ram:0003b05c  mov r13,r11
ram:0003b05e  add r10,r11
ram:0003b060  movea 0x9,r11,r18
ram:0003b064  ld.w 0x0[r18],r28
ram:0003b068  cmp r0,r28
ram:0003b06a  bne 0x0003b08c
ram:0003b06c  jarl 0x000089ea,lp
ram:0003b070  mov r29,r16
ram:0003b072  shl 0x5,r16
ram:0003b074  mov r16,r17
ram:0003b076  mov 0x1005f08,r14
ram:0003b07c  mov r17,r15
ram:0003b07e  add r14,r15
ram:0003b080  ld.w 0x4[r15],r6
ram:0003b084  mov r10,r7
ram:0003b086  jarl 0x0003ac94,lp
ram:0003b08a  br 0x0003b0ae
ram:0003b08c  LAB_ram_0003b08c: jarl 0x000089ea,lp
ram:0003b090  mov r10,r14
ram:0003b092  mov r29,r12
ram:0003b094  shl 0x5,r12
ram:0003b096  mov r12,r13
ram:0003b098  mov 0x1005f08,r10
ram:0003b09e  mov r13,r11
ram:0003b0a0  add r10,r11
ram:0003b0a2  ld.w 0x4[r11],r6
ram:0003b0a6  mov r28,r7
ram:0003b0a8  mov r14,r8
ram:0003b0aa  jarl 0x0003aa74,lp
ram:0003b0ae  LAB_ram_0003b0ae: jarl 0x000089ea,lp
ram:0003b0b2  zxh r10
ram:0003b0b4  mov r10,r11
ram:0003b0b6  mov 0x1,r10
ram:0003b0b8  shl r11,r10
ram:0003b0bc  not r10,r12
ram:0003b0be  mov r29,r10
ram:0003b0c0  shl 0x5,r10
ram:0003b0c2  mov 0x1005f08,r11
ram:0003b0c8  add r11,r10
ram:0003b0ca  ld.w 0x0[r10],r11
ram:0003b0ce  and r12,r11
ram:0003b0d0  st.w r11,0x0[r10]
ram:0003b0d4  LAB_ram_0003b0d4: mov r26,r6
ram:0003b0d6  jarl 0x0003b386,lp
ram:0003b0da  jr 0x0003aef0
ram:0003b0de  LAB_ram_0003b0de: st.w r0,0x4[sp]
ram:0003b0e2  movea 0x110,r0,r26
ram:0003b0e6  jarl 0x000089ea,lp
ram:0003b0ea  sxh r10
ram:0003b0ec  mulhi 0x144,r10,r10
ram:0003b0f0  mov 0x1006b88,r11
ram:0003b0f6  add r11,r10
ram:0003b0f8  ld.w 0x0[r10],r27
ram:0003b0fc  br 0x0003b1d0
ram:0003b0fe  LAB_ram_0003b0fe: mov 0x0,r29
ram:0003b100  LAB_ram_0003b100: jarl 0x000089ea,lp
ram:0003b104  sxh r10
ram:0003b106  mulhi 0x144,r10,r10
ram:0003b10a  mov 0x1006b88,r11
ram:0003b110  add r11,r10
ram:0003b112  mov r29,r11
ram:0003b114  shl 0x2,r11
ram:0003b116  movea 0xf4,r10,r12
ram:0003b11a  mov r11,r10
ram:0003b11c  add r12,r10
ram:0003b11e  ld.w 0x4[sp],r11
ram:0003b122  ld.w 0x0[r10],r10
ram:0003b126  cmp r11,r10
ram:0003b128  bne 0x0003b1c6
ram:0003b12a  jarl 0x000089ea,lp
ram:0003b12e  sxh r10
ram:0003b130  mulhi 0x144,r10,r10
ram:0003b134  mov 0x1006b88,r11
ram:0003b13a  add r11,r10
ram:0003b13c  mov r29,r11
ram:0003b13e  shl 0x2,r11
ram:0003b140  movea 0x11c,r10,r12
ram:0003b144  mov r11,r10
ram:0003b146  add r12,r10
ram:0003b148  ld.w 0x0[r10],r28
ram:0003b14c  cmp 0x3,r28
ram:0003b14e  bnh 0x0003b18e
ram:0003b150  addi -0x18,r28,r0
ram:0003b154  bc 0x0003b18e
ram:0003b156  mov 0x3,r26
ram:0003b158  jarl 0x000089ea,lp
ram:0003b15c  sxh r10
ram:0003b15e  mulhi 0x144,r10,r10
ram:0003b162  mov 0x1006b88,r11
ram:0003b168  add r11,r10
ram:0003b16a  mov r29,r11
ram:0003b16c  shl 0x2,r11
ram:0003b16e  movea 0xf4,r10,r12
ram:0003b172  mov r11,r10
ram:0003b174  add r12,r10
ram:0003b176  ld.w 0x0[r10],r10
ram:0003b17a  movea 0x14,r10,r10
ram:0003b17e  mov r10,r7
ram:0003b180  mov 0x3,r6
ram:0003b182  mov 0x4,r8
ram:0003b184  mov 0x3b18c,lp
ram:0003b18a  jmp [r27]
ram:0003b18c  br 0x0003b1c6
ram:0003b18e  LAB_ram_0003b18e: mov r28,r26
ram:0003b190  jarl 0x000089ea,lp
ram:0003b194  sxh r10
ram:0003b196  mulhi 0x144,r10,r10
ram:0003b19a  mov 0x1006b88,r11
ram:0003b1a0  add r11,r10
ram:0003b1a2  mov r29,r11
ram:0003b1a4  shl 0x2,r11
ram:0003b1a6  movea 0xf4,r10,r12
ram:0003b1aa  mov r11,r10
ram:0003b1ac  add r12,r10
ram:0003b1ae  ld.w 0x0[r10],r10
ram:0003b1b2  movea 0x14,r10,r10
ram:0003b1b6  mov r28,r17
ram:0003b1b8  mov r17,r6
ram:0003b1ba  mov r10,r7
ram:0003b1bc  mov 0x4,r8
ram:0003b1be  mov 0x3b1c6,lp
ram:0003b1c4  jmp [r27]
ram:0003b1c6  LAB_ram_0003b1c6: add 0x1,r29
ram:0003b1c8  zxh r29
ram:0003b1ca  mov r29,r16
ram:0003b1cc  cmp 0xa,r16
ram:0003b1ce  bc 0x0003b100
ram:0003b1d0  LAB_ram_0003b1d0: jarl 0x000089ea,lp
ram:0003b1d4  mov r10,r6
ram:0003b1d6  movea 0x4,sp,r7
ram:0003b1da  jarl 0x00038a8a,lp
ram:0003b1de  cmp 0x2,r10
ram:0003b1e0  bne 0x0003b1e4
ram:0003b1e2  br 0x0003b1e8
ram:0003b1e4  LAB_ram_0003b1e4: cmp 0x3,r10
ram:0003b1e6  bne 0x0003b0fe
ram:0003b1e8  LAB_ram_0003b1e8: mov r26,r6
ram:0003b1ea  jarl 0x0003b58e,lp
ram:0003b1ee  jr 0x0003aef0
*/

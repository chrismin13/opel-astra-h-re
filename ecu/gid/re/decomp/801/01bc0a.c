// diag_27_security @ ram:0001bc0a  (644 bytes)

/* SID 27 handler */

undefined4 diag_27_security(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  uVar2 = *(ushort *)(DAT_ram_01003150 + 8);
  if (uVar2 < 2) {
    uVar6 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01003150 + 4) + 1);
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
          if (DAT_ram_01003185 == '\0') {
            uVar6 = 0x222;
          }
          else {
            DAT_ram_01003185 = '\0';
            iVar5 = FUN_ram_0003ee34(CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_01003150 + 4) + 2),
                                              *(undefined1 *)(*(int *)(DAT_ram_01003150 + 4) + 3)));
            if (iVar5 == 0) {
              DAT_ram_01003187 = DAT_ram_01003187 + -1;
              if (DAT_ram_01003187 == '\0') {
                DAT_ram_0100316c = 1000;
                DAT_ram_01003187 = '\x01';
                uVar6 = 0x236;
              }
              else {
                uVar6 = 0x235;
              }
            }
            else {
              DAT_ram_01003175 = '\x01';
              DAT_ram_01003187 = '\x02';
              DAT_ram_01003166 = 0x1f9;
              *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
              DAT_ram_01003198[1] = 2;
              DAT_ram_0100319c = 2;
              DAT_ram_010031a3 = 1;
              uVar6 = 0x300;
            }
          }
        }
        else if ((DAT_ram_0100316c == 0) || (DAT_ram_0100316c == -1)) {
          DAT_ram_01003185 = '\x01';
          if (DAT_ram_01003175 == '\0') {
            uVar4 = FUN_ram_0003ee2e();
          }
          else {
            uVar4 = 0;
          }
          *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
          DAT_ram_01003198[1] = 1;
          DAT_ram_01003198[2] = (byte)((ushort)uVar4 >> 8);
          DAT_ram_01003198[3] = (byte)uVar4;
          DAT_ram_0100319c = 4;
          DAT_ram_010031a3 = 1;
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
ram:0001bc0a  add -0x4,sp
ram:0001bc0c  st.w lp,0x0[sp]
ram:0001bc10  movhi 0x100,r0,r17
ram:0001bc14  ld.w 0x3150[r17],r17
ram:0001bc18  ld.hu 0x8[r17],r8
ram:0001bc1c  mov r8,r16
ram:0001bc1e  cmp 0x2,r16
ram:0001bc20  bnc 0x0001bc2a
ram:0001bc22  movea 0x212,r0,r11
ram:0001bc26  jr 0x0001be84
ram:0001bc2a  LAB_ram_0001bc2a: movhi 0x100,r0,r14
ram:0001bc2e  ld.w 0x3150[r14],r14
ram:0001bc32  ld.w 0x4[r14],r15
ram:0001bc36  add 0x1,r15
ram:0001bc38  ld.bu 0x0[r15],r9
ram:0001bc3c  mov r9,r13
ram:0001bc3e  cmp r0,r13
ram:0001bc40  be 0x0001bc4a
ram:0001bc42  mov r9,r12
ram:0001bc44  addi -0xff,r12,r0
ram:0001bc48  bne 0x0001bc52
ram:0001bc4a  LAB_ram_0001bc4a: movea 0x212,r0,r11
ram:0001bc4e  jr 0x0001be84
ram:0001bc52  LAB_ram_0001bc52: andi 0x1,r9,r11
ram:0001bc56  mov r11,r10
ram:0001bc58  mov r10,r17
ram:0001bc5a  cmp r0,r17
ram:0001bc5c  be 0x0001bc62
ram:0001bc5e  mov 0x1,r10
ram:0001bc60  br 0x0001bc64
ram:0001bc62  LAB_ram_0001bc62: mov 0x0,r10
ram:0001bc64  LAB_ram_0001bc64: mov r10,r7
ram:0001bc66  mov r7,r16
ram:0001bc68  cmp r0,r16
ram:0001bc6a  be 0x0001bc7a
ram:0001bc6c  mov r8,r15
ram:0001bc6e  cmp 0x2,r15
ram:0001bc70  be 0x0001bc88
ram:0001bc72  movea 0x212,r0,r11
ram:0001bc76  jr 0x0001be84
ram:0001bc7a  LAB_ram_0001bc7a: mov r8,r14
ram:0001bc7c  cmp 0x4,r14
ram:0001bc7e  be 0x0001bc88
ram:0001bc80  movea 0x212,r0,r11
ram:0001bc84  jr 0x0001be84
ram:0001bc88  LAB_ram_0001bc88: mov r9,r13
ram:0001bc8a  addi -0x1,r13,r10
ram:0001bc8e  mov r10,r12
ram:0001bc90  mov r12,r11
ram:0001bc92  shr 0x1f,r11
ram:0001bc94  add r11,r10
ram:0001bc96  mov r10,r17
ram:0001bc98  sar 0x1,r17
ram:0001bc9a  mov r17,r16
ram:0001bc9c  zxb r16
ram:0001bc9e  mov r16,r10
ram:0001bca0  mov r10,r15
ram:0001bca2  cmp r0,r15
ram:0001bca4  be 0x0001bcaa
ram:0001bca6  jr 0x0001be80
ram:0001bcaa  LAB_ram_0001bcaa: mov r7,r14
ram:0001bcac  cmp r0,r14
ram:0001bcae  be 0x0001bd78
ram:0001bcb0  movhi 0x100,r0,r13
ram:0001bcb4  ld.hu 0x316c[r13],r13
ram:0001bcb8  cmp r0,r13
ram:0001bcba  be 0x0001bcd2
ram:0001bcbc  movhi 0x100,r0,r12
ram:0001bcc0  ld.hu 0x316c[r12],r12
ram:0001bcc4  xori 0xffff,r12,r0
ram:0001bcc8  be 0x0001bcd2
ram:0001bcca  movea 0x237,r0,r11
ram:0001bcce  jr 0x0001be84
ram:0001bcd2  LAB_ram_0001bcd2: mov 0x1,r11
ram:0001bcd4  movhi 0x100,r0,r1
ram:0001bcd8  st.b r11,0x3185[r1]
ram:0001bcdc  movhi 0x100,r0,r10
ram:0001bce0  ld.bu 0x3175[r10],r10
ram:0001bce4  cmp r0,r10
ram:0001bce6  be 0x0001bcec
ram:0001bce8  mov 0x0,r9
ram:0001bcea  br 0x0001bcf4
ram:0001bcec  LAB_ram_0001bcec: jarl 0x0003ee2e,lp
ram:0001bcf0  mov r10,r11
ram:0001bcf2  mov r11,r9
ram:0001bcf4  LAB_ram_0001bcf4: movhi 0x100,r0,r17
ram:0001bcf8  ld.w 0x3198[r17],r17
ram:0001bcfc  movhi 0x100,r0,r16
ram:0001bd00  ld.w 0x3150[r16],r16
ram:0001bd04  ld.w 0x4[r16],r15
ram:0001bd08  ld.bu 0x0[r15],r14
ram:0001bd0c  ori 0x40,r14,r13
ram:0001bd10  mov r13,r12
ram:0001bd12  zxb r12
ram:0001bd14  st.b r12,0x0[r17]
ram:0001bd18  movhi 0x100,r0,r11
ram:0001bd1c  ld.w 0x3198[r11],r11
ram:0001bd20  add 0x1,r11
ram:0001bd22  mov 0x1,r10
ram:0001bd24  st.b r10,0x0[r11]
ram:0001bd28  movhi 0x100,r0,r17
ram:0001bd2c  ld.w 0x3198[r17],r17
ram:0001bd30  add 0x2,r17
ram:0001bd32  mov r9,r16
ram:0001bd34  mov r16,r15
ram:0001bd36  sar 0x8,r15
ram:0001bd38  andi 0xff,r15,r14
ram:0001bd3c  mov r14,r13
ram:0001bd3e  zxb r13
ram:0001bd40  st.b r13,0x0[r17]
ram:0001bd44  movhi 0x100,r0,r12
ram:0001bd48  ld.w 0x3198[r12],r12
ram:0001bd4c  add 0x3,r12
ram:0001bd4e  mov r9,r11
ram:0001bd50  andi 0xff,r11,r10
ram:0001bd54  mov r10,r17
ram:0001bd56  zxb r17
ram:0001bd58  st.b r17,0x0[r12]
ram:0001bd5c  mov 0x4,r16
ram:0001bd5e  movhi 0x100,r0,r1
ram:0001bd62  st.h r16,0x319c[r1]
ram:0001bd66  mov 0x1,r15
ram:0001bd68  movhi 0x100,r0,r1
ram:0001bd6c  st.b r15,0x31a3[r1]
ram:0001bd70  movea 0x300,r0,r11
ram:0001bd74  jr 0x0001be84
ram:0001bd78  LAB_ram_0001bd78: movhi 0x100,r0,r14
ram:0001bd7c  ld.bu 0x3185[r14],r14
ram:0001bd80  cmp r0,r14
ram:0001bd82  bne 0x0001bd8a
ram:0001bd84  movea 0x222,r0,r11
ram:0001bd88  br 0x0001be84
ram:0001bd8a  LAB_ram_0001bd8a: movhi 0x100,r0,r1
ram:0001bd8e  st.b r0,0x3185[r1]
ram:0001bd92  movhi 0x100,r0,r12
ram:0001bd96  ld.w 0x3150[r12],r12
ram:0001bd9a  ld.w 0x4[r12],r13
ram:0001bd9e  add 0x2,r13
ram:0001bda0  ld.bu 0x0[r13],r11
ram:0001bda4  mov r11,r10
ram:0001bda6  mov r10,r17
ram:0001bda8  shl 0x8,r17
ram:0001bdaa  movhi 0x100,r0,r15
ram:0001bdae  ld.w 0x3150[r15],r15
ram:0001bdb2  ld.w 0x4[r15],r16
ram:0001bdb6  add 0x3,r16
ram:0001bdb8  ld.bu 0x0[r16],r14
ram:0001bdbc  mov r14,r13
ram:0001bdbe  or r17,r13
ram:0001bdc0  mov r13,r12
ram:0001bdc2  zxh r12
ram:0001bdc4  mov r12,r10
ram:0001bdc6  mov r10,r11
ram:0001bdc8  mov r11,r6
ram:0001bdca  jarl 0x0003ee34,lp
ram:0001bdce  mov r10,r11
ram:0001bdd0  cmp r0,r11
ram:0001bdd2  be 0x0001be42
ram:0001bdd4  mov 0x1,r10
ram:0001bdd6  movhi 0x100,r0,r1
ram:0001bdda  st.b r10,0x3175[r1]
ram:0001bdde  mov 0x2,r17
ram:0001bde0  movhi 0x100,r0,r1
ram:0001bde4  st.b r17,0x3187[r1]
ram:0001bde8  movea 0x1f9,r0,r16
ram:0001bdec  movhi 0x100,r0,r1
ram:0001bdf0  st.h r16,0x3166[r1]
ram:0001bdf4  movhi 0x100,r0,r15
ram:0001bdf8  ld.w 0x3198[r15],r15
ram:0001bdfc  movhi 0x100,r0,r14
ram:0001be00  ld.w 0x3150[r14],r14
ram:0001be04  ld.w 0x4[r14],r13
ram:0001be08  ld.bu 0x0[r13],r12
ram:0001be0c  ori 0x40,r12,r11
ram:0001be10  mov r11,r10
ram:0001be12  zxb r10
ram:0001be14  st.b r10,0x0[r15]
ram:0001be18  movhi 0x100,r0,r17
ram:0001be1c  ld.w 0x3198[r17],r17
ram:0001be20  add 0x1,r17
ram:0001be22  mov 0x2,r16
ram:0001be24  st.b r16,0x0[r17]
ram:0001be28  mov 0x2,r15
ram:0001be2a  movhi 0x100,r0,r1
ram:0001be2e  st.h r15,0x319c[r1]
ram:0001be32  mov 0x1,r14
ram:0001be34  movhi 0x100,r0,r1
ram:0001be38  st.b r14,0x31a3[r1]
ram:0001be3c  movea 0x300,r0,r11
ram:0001be40  br 0x0001be84
ram:0001be42  LAB_ram_0001be42: mov 0x1003187,r11
ram:0001be48  ld.bu 0x0[r11],r13
ram:0001be4c  add -0x1,r13
ram:0001be4e  st.b r13,0x0[r11]
ram:0001be52  movhi 0x100,r0,r12
ram:0001be56  ld.bu 0x3187[r12],r12
ram:0001be5a  cmp r0,r12
ram:0001be5c  bne 0x0001be7a
ram:0001be5e  movea 0x3e8,r0,r11
ram:0001be62  movhi 0x100,r0,r1
ram:0001be66  st.h r11,0x316c[r1]
ram:0001be6a  mov 0x1,r10
ram:0001be6c  movhi 0x100,r0,r1
ram:0001be70  st.b r10,0x3187[r1]
ram:0001be74  movea 0x236,r0,r11
ram:0001be78  br 0x0001be84
ram:0001be7a  LAB_ram_0001be7a: movea 0x235,r0,r11
ram:0001be7e  br 0x0001be84
ram:0001be80  LAB_ram_0001be80: movea 0x212,r0,r11
ram:0001be84  LAB_ram_0001be84: mov r11,r10
ram:0001be86  ld.w 0x0[sp],lp
ram:0001be8a  add 0x4,sp
ram:0001be8c  jmp [lp]
*/

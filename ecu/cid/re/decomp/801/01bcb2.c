// diag_27_security @ ram:0001bcb2  (644 bytes)

/* Security access, not analysed. Locks services 34/36 and the items marked "locked" in the tables
    */

undefined4 diag_27_security(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  uVar2 = *(ushort *)(DAT_ram_01083938 + 8);
  if (uVar2 < 2) {
    uVar6 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 1);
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
          if (DAT_ram_0108396d == '\0') {
            uVar6 = 0x222;
          }
          else {
            DAT_ram_0108396d = '\0';
            iVar5 = diag_return_1a(CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 2),
                                            *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 3)));
            if (iVar5 == 0) {
              DAT_ram_0108396f = DAT_ram_0108396f + -1;
              if (DAT_ram_0108396f == '\0') {
                DAT_ram_01083954 = 1000;
                DAT_ram_0108396f = '\x01';
                uVar6 = 0x236;
              }
              else {
                uVar6 = 0x235;
              }
            }
            else {
              DAT_ram_0108395d = '\x01';
              DAT_ram_0108396f = '\x02';
              DAT_ram_0108394e = 0x1f9;
              *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
              DAT_ram_01083980[1] = 2;
              DAT_ram_01083984 = 2;
              DAT_ram_0108398b = 1;
              uVar6 = 0x300;
            }
          }
        }
        else if ((DAT_ram_01083954 == 0) || (DAT_ram_01083954 == -1)) {
          DAT_ram_0108396d = '\x01';
          if (DAT_ram_0108395d == '\0') {
            uVar4 = diag_return_0a();
          }
          else {
            uVar4 = 0;
          }
          *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
          DAT_ram_01083980[1] = 1;
          DAT_ram_01083980[2] = (byte)((ushort)uVar4 >> 8);
          DAT_ram_01083980[3] = (byte)uVar4;
          DAT_ram_01083984 = 4;
          DAT_ram_0108398b = 1;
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
ram:0001bcb2  add -0x4,sp
ram:0001bcb4  st.w lp,0x0[sp]
ram:0001bcb8  movhi 0x108,r0,r17
ram:0001bcbc  ld.w 0x3938[r17],r17
ram:0001bcc0  ld.hu 0x8[r17],r8
ram:0001bcc4  mov r8,r16
ram:0001bcc6  cmp 0x2,r16
ram:0001bcc8  bnc 0x0001bcd2
ram:0001bcca  movea 0x212,r0,r11
ram:0001bcce  jr 0x0001bf2c
ram:0001bcd2  LAB_ram_0001bcd2: movhi 0x108,r0,r14
ram:0001bcd6  ld.w 0x3938[r14],r14
ram:0001bcda  ld.w 0x4[r14],r15
ram:0001bcde  add 0x1,r15
ram:0001bce0  ld.bu 0x0[r15],r9
ram:0001bce4  mov r9,r13
ram:0001bce6  cmp r0,r13
ram:0001bce8  be 0x0001bcf2
ram:0001bcea  mov r9,r12
ram:0001bcec  addi -0xff,r12,r0
ram:0001bcf0  bne 0x0001bcfa
ram:0001bcf2  LAB_ram_0001bcf2: movea 0x212,r0,r11
ram:0001bcf6  jr 0x0001bf2c
ram:0001bcfa  LAB_ram_0001bcfa: andi 0x1,r9,r11
ram:0001bcfe  mov r11,r10
ram:0001bd00  mov r10,r17
ram:0001bd02  cmp r0,r17
ram:0001bd04  be 0x0001bd0a
ram:0001bd06  mov 0x1,r10
ram:0001bd08  br 0x0001bd0c
ram:0001bd0a  LAB_ram_0001bd0a: mov 0x0,r10
ram:0001bd0c  LAB_ram_0001bd0c: mov r10,r7
ram:0001bd0e  mov r7,r16
ram:0001bd10  cmp r0,r16
ram:0001bd12  be 0x0001bd22
ram:0001bd14  mov r8,r15
ram:0001bd16  cmp 0x2,r15
ram:0001bd18  be 0x0001bd30
ram:0001bd1a  movea 0x212,r0,r11
ram:0001bd1e  jr 0x0001bf2c
ram:0001bd22  LAB_ram_0001bd22: mov r8,r14
ram:0001bd24  cmp 0x4,r14
ram:0001bd26  be 0x0001bd30
ram:0001bd28  movea 0x212,r0,r11
ram:0001bd2c  jr 0x0001bf2c
ram:0001bd30  LAB_ram_0001bd30: mov r9,r13
ram:0001bd32  addi -0x1,r13,r10
ram:0001bd36  mov r10,r12
ram:0001bd38  mov r12,r11
ram:0001bd3a  shr 0x1f,r11
ram:0001bd3c  add r11,r10
ram:0001bd3e  mov r10,r17
ram:0001bd40  sar 0x1,r17
ram:0001bd42  mov r17,r16
ram:0001bd44  zxb r16
ram:0001bd46  mov r16,r10
ram:0001bd48  mov r10,r15
ram:0001bd4a  cmp r0,r15
ram:0001bd4c  be 0x0001bd52
ram:0001bd4e  jr 0x0001bf28
ram:0001bd52  LAB_ram_0001bd52: mov r7,r14
ram:0001bd54  cmp r0,r14
ram:0001bd56  be 0x0001be20
ram:0001bd58  movhi 0x108,r0,r13
ram:0001bd5c  ld.hu 0x3954[r13],r13
ram:0001bd60  cmp r0,r13
ram:0001bd62  be 0x0001bd7a
ram:0001bd64  movhi 0x108,r0,r12
ram:0001bd68  ld.hu 0x3954[r12],r12
ram:0001bd6c  xori 0xffff,r12,r0
ram:0001bd70  be 0x0001bd7a
ram:0001bd72  movea 0x237,r0,r11
ram:0001bd76  jr 0x0001bf2c
ram:0001bd7a  LAB_ram_0001bd7a: mov 0x1,r11
ram:0001bd7c  movhi 0x108,r0,r1
ram:0001bd80  st.b r11,0x396d[r1]
ram:0001bd84  movhi 0x108,r0,r10
ram:0001bd88  ld.bu 0x395d[r10],r10
ram:0001bd8c  cmp r0,r10
ram:0001bd8e  be 0x0001bd94
ram:0001bd90  mov 0x0,r9
ram:0001bd92  br 0x0001bd9c
ram:0001bd94  LAB_ram_0001bd94: jarl 0x0003e68c,lp
ram:0001bd98  mov r10,r11
ram:0001bd9a  mov r11,r9
ram:0001bd9c  LAB_ram_0001bd9c: movhi 0x108,r0,r17
ram:0001bda0  ld.w 0x3980[r17],r17
ram:0001bda4  movhi 0x108,r0,r16
ram:0001bda8  ld.w 0x3938[r16],r16
ram:0001bdac  ld.w 0x4[r16],r15
ram:0001bdb0  ld.bu 0x0[r15],r14
ram:0001bdb4  ori 0x40,r14,r13
ram:0001bdb8  mov r13,r12
ram:0001bdba  zxb r12
ram:0001bdbc  st.b r12,0x0[r17]
ram:0001bdc0  movhi 0x108,r0,r11
ram:0001bdc4  ld.w 0x3980[r11],r11
ram:0001bdc8  add 0x1,r11
ram:0001bdca  mov 0x1,r10
ram:0001bdcc  st.b r10,0x0[r11]
ram:0001bdd0  movhi 0x108,r0,r17
ram:0001bdd4  ld.w 0x3980[r17],r17
ram:0001bdd8  add 0x2,r17
ram:0001bdda  mov r9,r16
ram:0001bddc  mov r16,r15
ram:0001bdde  sar 0x8,r15
ram:0001bde0  andi 0xff,r15,r14
ram:0001bde4  mov r14,r13
ram:0001bde6  zxb r13
ram:0001bde8  st.b r13,0x0[r17]
ram:0001bdec  movhi 0x108,r0,r12
ram:0001bdf0  ld.w 0x3980[r12],r12
ram:0001bdf4  add 0x3,r12
ram:0001bdf6  mov r9,r11
ram:0001bdf8  andi 0xff,r11,r10
ram:0001bdfc  mov r10,r17
ram:0001bdfe  zxb r17
ram:0001be00  st.b r17,0x0[r12]
ram:0001be04  mov 0x4,r16
ram:0001be06  movhi 0x108,r0,r1
ram:0001be0a  st.h r16,0x3984[r1]
ram:0001be0e  mov 0x1,r15
ram:0001be10  movhi 0x108,r0,r1
ram:0001be14  st.b r15,0x398b[r1]
ram:0001be18  movea 0x300,r0,r11
ram:0001be1c  jr 0x0001bf2c
ram:0001be20  LAB_ram_0001be20: movhi 0x108,r0,r14
ram:0001be24  ld.bu 0x396d[r14],r14
ram:0001be28  cmp r0,r14
ram:0001be2a  bne 0x0001be32
ram:0001be2c  movea 0x222,r0,r11
ram:0001be30  br 0x0001bf2c
ram:0001be32  LAB_ram_0001be32: movhi 0x108,r0,r1
ram:0001be36  st.b r0,0x396d[r1]
ram:0001be3a  movhi 0x108,r0,r12
ram:0001be3e  ld.w 0x3938[r12],r12
ram:0001be42  ld.w 0x4[r12],r13
ram:0001be46  add 0x2,r13
ram:0001be48  ld.bu 0x0[r13],r11
ram:0001be4c  mov r11,r10
ram:0001be4e  mov r10,r17
ram:0001be50  shl 0x8,r17
ram:0001be52  movhi 0x108,r0,r15
ram:0001be56  ld.w 0x3938[r15],r15
ram:0001be5a  ld.w 0x4[r15],r16
ram:0001be5e  add 0x3,r16
ram:0001be60  ld.bu 0x0[r16],r14
ram:0001be64  mov r14,r13
ram:0001be66  or r17,r13
ram:0001be68  mov r13,r12
ram:0001be6a  zxh r12
ram:0001be6c  mov r12,r10
ram:0001be6e  mov r10,r11
ram:0001be70  mov r11,r6
ram:0001be72  jarl 0x0003e692,lp
ram:0001be76  mov r10,r11
ram:0001be78  cmp r0,r11
ram:0001be7a  be 0x0001beea
ram:0001be7c  mov 0x1,r10
ram:0001be7e  movhi 0x108,r0,r1
ram:0001be82  st.b r10,0x395d[r1]
ram:0001be86  mov 0x2,r17
ram:0001be88  movhi 0x108,r0,r1
ram:0001be8c  st.b r17,0x396f[r1]
ram:0001be90  movea 0x1f9,r0,r16
ram:0001be94  movhi 0x108,r0,r1
ram:0001be98  st.h r16,0x394e[r1]
ram:0001be9c  movhi 0x108,r0,r15
ram:0001bea0  ld.w 0x3980[r15],r15
ram:0001bea4  movhi 0x108,r0,r14
ram:0001bea8  ld.w 0x3938[r14],r14
ram:0001beac  ld.w 0x4[r14],r13
ram:0001beb0  ld.bu 0x0[r13],r12
ram:0001beb4  ori 0x40,r12,r11
ram:0001beb8  mov r11,r10
ram:0001beba  zxb r10
ram:0001bebc  st.b r10,0x0[r15]
ram:0001bec0  movhi 0x108,r0,r17
ram:0001bec4  ld.w 0x3980[r17],r17
ram:0001bec8  add 0x1,r17
ram:0001beca  mov 0x2,r16
ram:0001becc  st.b r16,0x0[r17]
ram:0001bed0  mov 0x2,r15
ram:0001bed2  movhi 0x108,r0,r1
ram:0001bed6  st.h r15,0x3984[r1]
ram:0001beda  mov 0x1,r14
ram:0001bedc  movhi 0x108,r0,r1
ram:0001bee0  st.b r14,0x398b[r1]
ram:0001bee4  movea 0x300,r0,r11
ram:0001bee8  br 0x0001bf2c
ram:0001beea  LAB_ram_0001beea: mov 0x108396f,r11
ram:0001bef0  ld.bu 0x0[r11],r13
ram:0001bef4  add -0x1,r13
ram:0001bef6  st.b r13,0x0[r11]
ram:0001befa  movhi 0x108,r0,r12
ram:0001befe  ld.bu 0x396f[r12],r12
ram:0001bf02  cmp r0,r12
ram:0001bf04  bne 0x0001bf22
ram:0001bf06  movea 0x3e8,r0,r11
ram:0001bf0a  movhi 0x108,r0,r1
ram:0001bf0e  st.h r11,0x3954[r1]
ram:0001bf12  mov 0x1,r10
ram:0001bf14  movhi 0x108,r0,r1
ram:0001bf18  st.b r10,0x396f[r1]
ram:0001bf1c  movea 0x236,r0,r11
ram:0001bf20  br 0x0001bf2c
ram:0001bf22  LAB_ram_0001bf22: movea 0x235,r0,r11
ram:0001bf26  br 0x0001bf2c
ram:0001bf28  LAB_ram_0001bf28: movea 0x212,r0,r11
ram:0001bf2c  LAB_ram_0001bf2c: mov r11,r10
ram:0001bf2e  ld.w 0x0[sp],lp
ram:0001bf32  add 0x4,sp
ram:0001bf34  jmp [lp]
*/

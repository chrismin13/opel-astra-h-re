// FUN_ram_0002dc62 @ ram:0002dc62  (1038 bytes)

void FUN_ram_0002dc62(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  
  uVar5 = 0;
  cVar4 = ' ';
  bVar1 = false;
  uVar7 = 0;
  do {
    (&DAT_ram_01045abf)[(short)uVar7 * 0x50] = 0;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 5);
  if (DAT_ram_01003f1c != '\0') {
    uVar7 = (ushort)DAT_ram_010035b7;
    DAT_ram_010035b7 = DAT_ram_010035b7 + 1;
    FUN_ram_000bd5f2(&shell_history + (short)(uVar7 % 10) * 0x50,&DAT_ram_01003f1c);
    DAT_ram_010035b7 = DAT_ram_010035b7 % 10;
  }
  FUN_ram_0002f37a(&DAT_ram_01003f1c);
  uVar3 = 0;
  for (uVar8 = 0;
      ((uVar8 < DAT_ram_010035b4 && ((&DAT_ram_01003f1c)[uVar8] != ' ')) &&
      ((&DAT_ram_01003f1c)[uVar8] != ',')); uVar8 = uVar8 + 1 & 0xffff) {
    uVar6 = uVar3;
    if (((uVar3 < 0x4f) && ((&DAT_ram_01003f1c)[uVar8] != ' ')) &&
       ((&DAT_ram_01003f1c)[uVar8] != ',')) {
      uVar6 = uVar3 + 1 & 0xffff;
      (&DAT_ram_01045abf)[uVar3] = (&DAT_ram_01003f1c)[uVar8];
    }
    cVar4 = (&DAT_ram_01003f1c)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_01045abf)[uVar3] = 0;
  uVar7 = 0;
  do {
    iVar2 = FUN_ram_000bd606(&DAT_ram_010038dc + (short)uVar7 * 0xa0,&DAT_ram_01045abf);
    if (iVar2 == 0) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,&DAT_ram_01003f1c + uVar8);
      FUN_ram_000bd5f2(&DAT_ram_01003f1c,(short)uVar7 * 0xa0 + 0x100392c);
      uVar3 = FUN_ram_000bd5de(&DAT_ram_01003f1c);
      FUN_ram_000bd58a(&DAT_ram_01003f1c + (uVar3 & 0xffff),&DAT_ram_01046007,
                       0x50 - ((uVar3 & 0xffff) + 1));
      DAT_ram_01003f6b = 0;
      DAT_ram_010035b4 = FUN_ram_000bd5de(&DAT_ram_01003f1c);
      uVar8 = 0;
      uVar3 = 0;
      break;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 10);
  for (; uVar8 < DAT_ram_010035b4; uVar8 = uVar8 + 1 & 0xffff) {
    if (((((&DAT_ram_01003f1c)[uVar8] == ' ') && (cVar4 != ' ')) &&
        ((cVar4 != ',' && ((uVar5 < 4 && (!bVar1)))))) ||
       (((&DAT_ram_01003f1c)[uVar8] == ',' &&
        ((((cVar4 != ' ' && (cVar4 != ',')) && (uVar5 < 4)) && (!bVar1)))))) {
      (&DAT_ram_01045abf)[uVar3 + (short)uVar5 * 0x50] = 0;
      uVar5 = uVar5 + 1;
      uVar6 = 0;
    }
    else {
      uVar6 = uVar3;
      if ((((uVar3 < 0x4f) && ((&DAT_ram_01003f1c)[uVar8] != ' ')) &&
          (((&DAT_ram_01003f1c)[uVar8] != ',' && (uVar5 < 5)))) || (bVar1)) {
        if (((&DAT_ram_01003f1c)[uVar8] == '\"') || ((&DAT_ram_01003f1c)[uVar8] == '\'')) {
          bVar1 = !bVar1;
        }
        else {
          uVar6 = uVar3 + 1 & 0xffff;
          (&DAT_ram_01045abf)[uVar3 + (short)uVar5 * 0x50] = (&DAT_ram_01003f1c)[uVar8];
        }
      }
    }
    cVar4 = (&DAT_ram_01003f1c)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_01045abf)[uVar3 + (short)uVar5 * 0x50] = 0;
  shell_dispatch();
  DAT_ram_01003f1c = 0;
  DAT_ram_010035b4 = 0;
  DAT_ram_010035b8 = 10;
  iVar2 = FUN_ram_0002f36e();
  if (iVar2 == 0) {
    shell_print(&DAT_ram_000c273b);
  }
  return;
}


/* ---- disassembly ----
ram:0002dc62  addi -0x1c,sp,sp
ram:0002dc66  st.w lp,0x18[sp]
ram:0002dc6a  st.w r24,0x14[sp]
ram:0002dc6e  st.w r25,0x10[sp]
ram:0002dc72  st.w r26,0xc[sp]
ram:0002dc76  st.w r27,0x8[sp]
ram:0002dc7a  st.w r28,0x4[sp]
ram:0002dc7e  st.w r29,0x0[sp]
ram:0002dc82  mov 0x0,r27
ram:0002dc84  mov 0x0,r28
ram:0002dc86  movea 0x20,r0,r25
ram:0002dc8a  mov 0x0,r24
ram:0002dc8c  mov 0x0,r29
ram:0002dc8e  LAB_ram_0002dc8e: mov r29,r17
ram:0002dc90  sxh r17
ram:0002dc92  mulhi 0x50,r17,r16
ram:0002dc96  mov 0x1045abf,r14
ram:0002dc9c  mov r16,r15
ram:0002dc9e  add r14,r15
ram:0002dca0  st.b r0,0x0[r15]
ram:0002dca4  add 0x1,r29
ram:0002dca6  zxh r29
ram:0002dca8  mov r29,r13
ram:0002dcaa  cmp 0x5,r13
ram:0002dcac  bc 0x0002dc8e
ram:0002dcae  movhi 0x100,r0,r12
ram:0002dcb2  ld.b 0x3f1c[r12],r12
ram:0002dcb6  cmp r0,r12
ram:0002dcb8  be 0x0002dd0c
ram:0002dcba  mov 0x10035b7,r12
ram:0002dcc0  ld.bu 0x0[r12],r11
ram:0002dcc4  mov r11,r10
ram:0002dcc6  zxb r10
ram:0002dcc8  add 0x1,r11
ram:0002dcca  st.b r11,0x0[r12]
ram:0002dcce  mov 0xa,r17
ram:0002dcd0  mov r10,r16
ram:0002dcd2  divh r17,r16,r10
ram:0002dcd6  mov r10,r15
ram:0002dcd8  sxh r15
ram:0002dcda  mulhi 0x50,r15,r14
ram:0002dcde  mov 0x10035bc,r12
ram:0002dce4  mov r14,r13
ram:0002dce6  add r12,r13
ram:0002dce8  mov r13,r6
ram:0002dcea  mov 0x1003f1c,r7
ram:0002dcf0  jarl 0x000bd5f2,lp
ram:0002dcf4  mov 0xa,r10
ram:0002dcf6  movhi 0x100,r0,r16
ram:0002dcfa  ld.bu 0x35b7[r16],r16
ram:0002dcfe  mov r16,r17
ram:0002dd00  divh r10,r17,r11
ram:0002dd04  movhi 0x100,r0,r1
ram:0002dd08  st.b r11,0x35b7[r1]
ram:0002dd0c  LAB_ram_0002dd0c: mov 0x1003f1c,r6
ram:0002dd12  jarl 0x0002f37a,lp
ram:0002dd16  mov 0x0,r29
ram:0002dd18  br 0x0002ddbc
ram:0002dd1a  LAB_ram_0002dd1a: mov 0x1003f1c,r14
ram:0002dd20  mov r29,r15
ram:0002dd22  add r14,r15
ram:0002dd24  ld.b 0x0[r15],r13
ram:0002dd28  addi -0x20,r13,r0
ram:0002dd2c  be 0x0002ddca
ram:0002dd2e  mov 0x1003f1c,r11
ram:0002dd34  mov r29,r12
ram:0002dd36  add r11,r12
ram:0002dd38  ld.b 0x0[r12],r10
ram:0002dd3c  addi -0x2c,r10,r0
ram:0002dd40  be 0x0002ddca
ram:0002dd42  mov r28,r17
ram:0002dd44  addi -0x4f,r17,r0
ram:0002dd48  bc 0x0002dda8
ram:0002dd4a  mov 0x1003f1c,r15
ram:0002dd50  mov r29,r16
ram:0002dd52  add r15,r16
ram:0002dd54  ld.b 0x0[r16],r14
ram:0002dd58  addi -0x20,r14,r0
ram:0002dd5c  be 0x0002dda8
ram:0002dd5e  mov 0x1003f1c,r12
ram:0002dd64  mov r29,r13
ram:0002dd66  add r12,r13
ram:0002dd68  ld.b 0x0[r13],r11
ram:0002dd6c  addi -0x2c,r11,r0
ram:0002dd70  be 0x0002dda8
ram:0002dd72  mov r27,r10
ram:0002dd74  cmp 0x5,r10
ram:0002dd76  bnc 0x0002dda8
ram:0002dd78  mov r27,r17
ram:0002dd7a  sxh r17
ram:0002dd7c  mulhi 0x50,r17,r16
ram:0002dd80  mov r28,r10
ram:0002dd82  add 0x1,r28
ram:0002dd84  zxh r28
ram:0002dd86  mov r10,r14
ram:0002dd88  add r16,r14
ram:0002dd8a  mov r14,r15
ram:0002dd8c  mov 0x1045abf,r12
ram:0002dd92  mov r15,r13
ram:0002dd94  add r12,r13
ram:0002dd96  mov 0x1003f1c,r10
ram:0002dd9c  mov r29,r11
ram:0002dd9e  add r10,r11
ram:0002dda0  ld.b 0x0[r11],r17
ram:0002dda4  st.b r17,0x0[r13]
ram:0002dda8  LAB_ram_0002dda8: mov 0x1003f1c,r15
ram:0002ddae  mov r29,r16
ram:0002ddb0  add r15,r16
ram:0002ddb2  ld.bu 0x0[r16],r14
ram:0002ddb6  mov r14,r25
ram:0002ddb8  add 0x1,r29
ram:0002ddba  zxh r29
ram:0002ddbc  LAB_ram_0002ddbc: mov r29,r13
ram:0002ddbe  movhi 0x100,r0,r12
ram:0002ddc2  ld.hu 0x35b4[r12],r12
ram:0002ddc6  cmp r12,r13
ram:0002ddc8  bc 0x0002dd1a
ram:0002ddca  LAB_ram_0002ddca: mov r27,r11
ram:0002ddcc  sxh r11
ram:0002ddce  mulhi 0x50,r11,r10
ram:0002ddd2  mov r28,r16
ram:0002ddd4  add r10,r16
ram:0002ddd6  mov r16,r17
ram:0002ddd8  mov 0x1045abf,r14
ram:0002ddde  mov r17,r15
ram:0002dde0  add r14,r15
ram:0002dde2  st.b r0,0x0[r15]
ram:0002dde6  mov 0x0,r26
ram:0002dde8  LAB_ram_0002dde8: mov r26,r13
ram:0002ddea  sxh r13
ram:0002ddec  mulhi 0xa0,r13,r12
ram:0002ddf0  mov 0x10038dc,r10
ram:0002ddf6  mov r12,r11
ram:0002ddf8  add r10,r11
ram:0002ddfa  mov r11,r6
ram:0002ddfc  mov r27,r17
ram:0002ddfe  sxh r17
ram:0002de00  mulhi 0x50,r17,r16
ram:0002de04  mov 0x1045abf,r14
ram:0002de0a  mov r16,r15
ram:0002de0c  add r14,r15
ram:0002de0e  mov r15,r7
ram:0002de10  jarl 0x000bd606,lp
ram:0002de14  cmp r0,r10
ram:0002de16  bne 0x0002deaa
ram:0002de18  mov 0x1003f1c,r12
ram:0002de1e  mov r29,r13
ram:0002de20  add r12,r13
ram:0002de22  mov r13,r7
ram:0002de24  mov 0x1046007,r6
ram:0002de2a  jarl 0x000bd5f2,lp
ram:0002de2e  mov r26,r11
ram:0002de30  sxh r11
ram:0002de32  mulhi 0xa0,r11,r10
ram:0002de36  mov 0x10038dc,r16
ram:0002de3c  mov r10,r17
ram:0002de3e  add r16,r17
ram:0002de40  movea 0x50,r17,r7
ram:0002de44  mov 0x1003f1c,r6
ram:0002de4a  jarl 0x000bd5f2,lp
ram:0002de4e  mov 0x1003f1c,r6
ram:0002de54  jarl 0x000bd5de,lp
ram:0002de58  zxh r10
ram:0002de5a  mov 0x1003f1c,r14
ram:0002de60  mov r10,r15
ram:0002de62  add r14,r15
ram:0002de64  mov r15,r6
ram:0002de66  mov r10,r13
ram:0002de68  addi 0x1,r13,r12
ram:0002de6c  movea 0x50,r0,r10
ram:0002de70  mov r10,r11
ram:0002de72  sub r12,r11
ram:0002de74  mov r11,r8
ram:0002de76  mov 0x1046007,r7
ram:0002de7c  jarl 0x000bd58a,lp
ram:0002de80  mov 0x1003f1c,r16
ram:0002de86  addi 0x4f,r16,r17
ram:0002de8a  st.b r0,0x0[r17]
ram:0002de8e  mov 0x1003f1c,r6
ram:0002de94  jarl 0x000bd5de,lp
ram:0002de98  zxh r10
ram:0002de9a  movhi 0x100,r0,r1
ram:0002de9e  st.h r10,0x35b4[r1]
ram:0002dea2  mov 0x0,r28
ram:0002dea4  mov 0x0,r29
ram:0002dea6  jr 0x0002dff0
ram:0002deaa  LAB_ram_0002deaa: add 0x1,r26
ram:0002deac  zxh r26
ram:0002deae  mov r26,r15
ram:0002deb0  cmp 0xa,r15
ram:0002deb2  bc 0x0002dde8
ram:0002deb4  jr 0x0002dff0
ram:0002deb8  LAB_ram_0002deb8: mov 0x1003f1c,r13
ram:0002debe  mov r29,r14
ram:0002dec0  add r13,r14
ram:0002dec2  ld.b 0x0[r14],r12
ram:0002dec6  addi -0x20,r12,r0
ram:0002deca  bne 0x0002dee8
ram:0002decc  mov r25,r11
ram:0002dece  addi -0x20,r11,r0
ram:0002ded2  be 0x0002dee8
ram:0002ded4  mov r25,r10
ram:0002ded6  addi -0x2c,r10,r0
ram:0002deda  be 0x0002dee8
ram:0002dedc  mov r27,r17
ram:0002dede  cmp 0x4,r17
ram:0002dee0  bnc 0x0002dee8
ram:0002dee2  mov r24,r16
ram:0002dee4  cmp r0,r16
ram:0002dee6  be 0x0002df18
ram:0002dee8  LAB_ram_0002dee8: mov 0x1003f1c,r14
ram:0002deee  mov r29,r15
ram:0002def0  add r14,r15
ram:0002def2  ld.b 0x0[r15],r13
ram:0002def6  addi -0x2c,r13,r0
ram:0002defa  bne 0x0002df3c
ram:0002defc  mov r25,r12
ram:0002defe  addi -0x20,r12,r0
ram:0002df02  be 0x0002df3c
ram:0002df04  mov r25,r11
ram:0002df06  addi -0x2c,r11,r0
ram:0002df0a  be 0x0002df3c
ram:0002df0c  mov r27,r10
ram:0002df0e  cmp 0x4,r10
ram:0002df10  bnc 0x0002df3c
ram:0002df12  mov r24,r17
ram:0002df14  cmp r0,r17
ram:0002df16  bne 0x0002df3c
ram:0002df18  LAB_ram_0002df18: mov r27,r16
ram:0002df1a  sxh r16
ram:0002df1c  mulhi 0x50,r16,r15
ram:0002df20  mov r28,r13
ram:0002df22  add r15,r13
ram:0002df24  mov r13,r14
ram:0002df26  mov 0x1045abf,r11
ram:0002df2c  mov r14,r12
ram:0002df2e  add r11,r12
ram:0002df30  st.b r0,0x0[r12]
ram:0002df34  add 0x1,r27
ram:0002df36  zxh r27
ram:0002df38  mov 0x0,r28
ram:0002df3a  br 0x0002dfdc
ram:0002df3c  LAB_ram_0002df3c: mov r28,r10
ram:0002df3e  addi -0x4f,r10,r0
ram:0002df42  bc 0x0002df72
ram:0002df44  mov 0x1003f1c,r16
ram:0002df4a  mov r29,r17
ram:0002df4c  add r16,r17
ram:0002df4e  ld.b 0x0[r17],r15
ram:0002df52  addi -0x20,r15,r0
ram:0002df56  be 0x0002df72
ram:0002df58  mov 0x1003f1c,r13
ram:0002df5e  mov r29,r14
ram:0002df60  add r13,r14
ram:0002df62  ld.b 0x0[r14],r12
ram:0002df66  addi -0x2c,r12,r0
ram:0002df6a  be 0x0002df72
ram:0002df6c  mov r27,r11
ram:0002df6e  cmp 0x5,r11
ram:0002df70  bc 0x0002df78
ram:0002df72  LAB_ram_0002df72: mov r24,r10
ram:0002df74  cmp r0,r10
ram:0002df76  be 0x0002dfdc
ram:0002df78  LAB_ram_0002df78: mov 0x1003f1c,r16
ram:0002df7e  mov r29,r17
ram:0002df80  add r16,r17
ram:0002df82  ld.b 0x0[r17],r15
ram:0002df86  addi -0x22,r15,r0
ram:0002df8a  be 0x0002dfa0
ram:0002df8c  mov 0x1003f1c,r13
ram:0002df92  mov r29,r14
ram:0002df94  add r13,r14
ram:0002df96  ld.b 0x0[r14],r12
ram:0002df9a  addi -0x27,r12,r0
ram:0002df9e  bne 0x0002dfac
ram:0002dfa0  LAB_ram_0002dfa0: mov r24,r11
ram:0002dfa2  cmp r0,r11
ram:0002dfa4  setfe r10
ram:0002dfa8  mov r10,r24
ram:0002dfaa  br 0x0002dfdc
ram:0002dfac  LAB_ram_0002dfac: mov r27,r10
ram:0002dfae  sxh r10
ram:0002dfb0  mulhi 0x50,r10,r17
ram:0002dfb4  mov r28,r10
ram:0002dfb6  add 0x1,r28
ram:0002dfb8  zxh r28
ram:0002dfba  mov r10,r15
ram:0002dfbc  add r17,r15
ram:0002dfbe  mov r15,r16
ram:0002dfc0  mov 0x1045abf,r13
ram:0002dfc6  mov r16,r14
ram:0002dfc8  add r13,r14
ram:0002dfca  mov 0x1003f1c,r11
ram:0002dfd0  mov r29,r12
ram:0002dfd2  add r11,r12
ram:0002dfd4  ld.b 0x0[r12],r10
ram:0002dfd8  st.b r10,0x0[r14]
ram:0002dfdc  LAB_ram_0002dfdc: mov 0x1003f1c,r16
ram:0002dfe2  mov r29,r17
ram:0002dfe4  add r16,r17
ram:0002dfe6  ld.bu 0x0[r17],r15
ram:0002dfea  mov r15,r25
ram:0002dfec  add 0x1,r29
ram:0002dfee  zxh r29
ram:0002dff0  LAB_ram_0002dff0: mov r29,r14
ram:0002dff2  movhi 0x100,r0,r13
ram:0002dff6  ld.hu 0x35b4[r13],r13
ram:0002dffa  cmp r13,r14
ram:0002dffc  bnc 0x0002e002
ram:0002dffe  jr 0x0002deb8
ram:0002e002  LAB_ram_0002e002: mov r27,r12
ram:0002e004  sxh r12
ram:0002e006  mulhi 0x50,r12,r11
ram:0002e00a  mov r28,r17
ram:0002e00c  add r11,r17
ram:0002e00e  mov r17,r10
ram:0002e010  mov 0x1045abf,r15
ram:0002e016  mov r10,r16
ram:0002e018  add r15,r16
ram:0002e01a  st.b r0,0x0[r16]
ram:0002e01e  jarl 0x0002e070,lp
ram:0002e022  movhi 0x100,r0,r1
ram:0002e026  st.b r0,0x3f1c[r1]
ram:0002e02a  movhi 0x100,r0,r1
ram:0002e02e  st.h r0,0x35b4[r1]
ram:0002e032  mov 0xa,r14
ram:0002e034  movhi 0x100,r0,r1
ram:0002e038  st.b r14,0x35b8[r1]
ram:0002e03c  jarl 0x0002f36e,lp
ram:0002e040  cmp r0,r10
ram:0002e042  bne 0x0002e04e
ram:0002e044  mov 0xc273b,r6
ram:0002e04a  jarl 0x0002f284,lp
ram:0002e04e  LAB_ram_0002e04e: ld.w 0x18[sp],lp
ram:0002e052  ld.w 0x0[sp],r29
ram:0002e056  ld.w 0x4[sp],r28
ram:0002e05a  ld.w 0x8[sp],r27
ram:0002e05e  ld.w 0xc[sp],r26
ram:0002e062  ld.w 0x10[sp],r25
ram:0002e066  ld.w 0x14[sp],r24
ram:0002e06a  addi 0x1c,sp,sp
ram:0002e06e  jmp [lp]
*/

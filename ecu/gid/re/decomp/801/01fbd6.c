// FUN_ram_0001fbd6 @ ram:0001fbd6  (738 bytes)

void FUN_ram_0001fbd6(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_ram_0100333c == 0) {
    iVar1 = FUN_ram_0001fb94();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0001fb3e();
      if (iVar1 != 0) {
        DAT_ram_01003498 = **(undefined1 **)(DAT_ram_01003334 + 4);
        uVar3 = FUN_ram_000203ee(&DAT_ram_000cbfb0,8,0,9,DAT_ram_01003498);
        uVar2 = uVar3;
        if (uVar3 != 0xffff) {
          uVar2 = (uint)(byte)(&DAT_ram_000cbfb1)[uVar3 * 8];
        }
        DAT_ram_01003328 = (code *)0x0;
        if (*(char *)(DAT_ram_01003334 + 0xd) == '\0') {
          if ((uVar3 == 0xffff) || ((uVar2 & 1) == 0)) {
            FUN_ram_0001fafa();
            FUN_ram_000202fe(DAT_ram_01003498,0x11);
            DAT_ram_0100333c = 2;
          }
          else {
            DAT_ram_01003328 = (code *)(&PTR_FUN_ram_0001ec8c_ram_000cbfb4)[uVar3 * 2];
            DAT_ram_01003499 = 1;
            DAT_ram_01003348 = 0;
            DAT_ram_0100333c = 1;
          }
        }
        else if ((uVar3 == 0xffff) || ((uVar2 & 2) == 0)) {
          FUN_ram_0001fafa();
          DAT_ram_0100333c = 0;
        }
        else {
          DAT_ram_01003328 = (code *)(&PTR_FUN_ram_0001ec8c_ram_000cbfb4)[uVar3 * 2];
          DAT_ram_01003499 = 1;
          DAT_ram_01003348 = 0;
          DAT_ram_0100333c = 1;
        }
      }
    }
    else {
      DAT_ram_0100333c = 2;
    }
  }
  else if (DAT_ram_0100333c == 1) {
    iVar1 = FUN_ram_0001fb94();
    if (iVar1 == 0) {
      uVar2 = (*DAT_ram_01003328)(DAT_ram_01003499);
      uVar3 = uVar2 & 0xff00;
      if (uVar3 == 0x200) {
        FUN_ram_000202fe(DAT_ram_01003498,uVar2 & 0xff);
        DAT_ram_01003328 = (code *)0x0;
        FUN_ram_0001fafa();
        DAT_ram_0100333c = 2;
      }
      else if (uVar3 == 0x300) {
        DAT_ram_01003328 = (code *)0x0;
        FUN_ram_0001fafa();
        DAT_ram_0100333c = 2;
      }
      else if (uVar3 == 0x400) {
        DAT_ram_01003499 = 0;
        if (DAT_ram_01003348 == 0) {
          FUN_ram_000202fe(DAT_ram_01003498,0x78);
          DAT_ram_01003348 = 0x1e0;
          DAT_ram_0100333c = 2;
        }
      }
      else {
        DAT_ram_01003328 = (code *)0x0;
        FUN_ram_0001fafa();
        DAT_ram_0100333c = 0;
      }
    }
    else {
      DAT_ram_0100333c = 2;
    }
  }
  else if (DAT_ram_0100333c == 2) {
    if (DAT_ram_0100337f == '\0') {
      if (DAT_ram_01003324 == 0) {
        if (DAT_ram_01003328 == (code *)0x0) {
          DAT_ram_0100333c = 0;
        }
        else {
          DAT_ram_0100333c = 1;
        }
      }
      else {
        DAT_ram_01003328 = (code *)0x0;
        if (DAT_ram_01003334 != 0) {
          FUN_ram_0001fafa();
        }
        DAT_ram_0100333c = 0;
      }
    }
  }
  else {
    DAT_ram_0100333c = 0;
  }
  FUN_ram_0002028a();
  return;
}


/* ---- disassembly ----
ram:0001fbd6  add -0x8,sp
ram:0001fbd8  st.w lp,0x4[sp]
ram:0001fbdc  movea 0x100,r0,r10
ram:0001fbe0  movhi 0x100,r0,r10
ram:0001fbe4  ld.w 0x333c[r10],r10
ram:0001fbe8  cmp 0x1,r10
ram:0001fbea  bc 0x0001fbfe
ram:0001fbec  bne 0x0001fbf2
ram:0001fbee  jr 0x0001fd56
ram:0001fbf2  LAB_ram_0001fbf2: cmp 0x2,r10
ram:0001fbf4  bne 0x0001fbfa
ram:0001fbf6  jr 0x0001fe48
ram:0001fbfa  LAB_ram_0001fbfa: jr 0x0001fea4
ram:0001fbfe  LAB_ram_0001fbfe: jarl 0x0001fb94,lp
ram:0001fc02  cmp r0,r10
ram:0001fc04  be 0x0001fc14
ram:0001fc06  mov 0x2,r17
ram:0001fc08  movhi 0x100,r0,r1
ram:0001fc0c  st.w r17,0x333c[r1]
ram:0001fc10  jr 0x0001feac
ram:0001fc14  LAB_ram_0001fc14: jarl 0x0001fb3e,lp
ram:0001fc18  cmp r0,r10
ram:0001fc1a  bne 0x0001fc20
ram:0001fc1c  jr 0x0001feac
ram:0001fc20  LAB_ram_0001fc20: movhi 0x100,r0,r16
ram:0001fc24  ld.w 0x3334[r16],r16
ram:0001fc28  ld.w 0x4[r16],r15
ram:0001fc2c  ld.bu 0x0[r15],r19
ram:0001fc30  movhi 0x100,r0,r1
ram:0001fc34  st.b r19,0x3498[r1]
ram:0001fc38  mov 0xcbfb0,r6
ram:0001fc3e  movhi 0x100,r0,r14
ram:0001fc42  ld.bu 0x3498[r14],r14
ram:0001fc46  st.w r14,0x0[sp]
ram:0001fc4a  mov 0x8,r7
ram:0001fc4c  mov 0x0,r8
ram:0001fc4e  mov 0x9,r9
ram:0001fc50  jarl 0x000203ee,lp
ram:0001fc54  mov r10,r9
ram:0001fc56  mov r9,r13
ram:0001fc58  xori 0xffff,r13,r0
ram:0001fc5c  be 0x0001fc72
ram:0001fc5e  mov r9,r11
ram:0001fc60  shl 0x3,r11
ram:0001fc62  mov r11,r12
ram:0001fc64  mov 0xcbfb0,r17
ram:0001fc6a  mov r12,r10
ram:0001fc6c  add r17,r10
ram:0001fc6e  ld.bu 0x1[r10],r10
ram:0001fc72  LAB_ram_0001fc72: movhi 0x100,r0,r1
ram:0001fc76  st.w r0,0x3328[r1]
ram:0001fc7a  movhi 0x100,r0,r16
ram:0001fc7e  ld.w 0x3334[r16],r16
ram:0001fc82  ld.bu 0xd[r16],r15
ram:0001fc86  cmp r0,r15
ram:0001fc88  be 0x0001fce6
ram:0001fc8a  mov r9,r14
ram:0001fc8c  xori 0xffff,r14,r0
ram:0001fc90  be 0x0001fc9a
ram:0001fc92  andi 0x2,r10,r13
ram:0001fc96  cmp r0,r13
ram:0001fc98  bne 0x0001fcaa
ram:0001fc9a  LAB_ram_0001fc9a: jarl 0x0001fafa,lp
ram:0001fc9e  movhi 0x100,r0,r1
ram:0001fca2  st.w r0,0x333c[r1]
ram:0001fca6  jr 0x0001feac
ram:0001fcaa  LAB_ram_0001fcaa: mov r9,r11
ram:0001fcac  shl 0x3,r11
ram:0001fcae  mov r11,r12
ram:0001fcb0  mov 0xcbfb0,r17
ram:0001fcb6  mov r12,r10
ram:0001fcb8  add r17,r10
ram:0001fcba  ld.w 0x4[r10],r16
ram:0001fcbe  movhi 0x100,r0,r1
ram:0001fcc2  st.w r16,0x3328[r1]
ram:0001fcc6  mov 0x1,r19
ram:0001fcc8  movhi 0x100,r0,r1
ram:0001fccc  st.b r19,0x3499[r1]
ram:0001fcd0  movhi 0x100,r0,r1
ram:0001fcd4  st.h r0,0x3348[r1]
ram:0001fcd8  mov 0x1,r15
ram:0001fcda  movhi 0x100,r0,r1
ram:0001fcde  st.w r15,0x333c[r1]
ram:0001fce2  jr 0x0001feac
ram:0001fce6  LAB_ram_0001fce6: mov r9,r14
ram:0001fce8  xori 0xffff,r14,r0
ram:0001fcec  be 0x0001fcf6
ram:0001fcee  andi 0x1,r10,r13
ram:0001fcf2  cmp r0,r13
ram:0001fcf4  bne 0x0001fd1a
ram:0001fcf6  LAB_ram_0001fcf6: jarl 0x0001fafa,lp
ram:0001fcfa  movhi 0x100,r0,r12
ram:0001fcfe  ld.bu 0x3498[r12],r12
ram:0001fd02  mov r12,r6
ram:0001fd04  movea 0x11,r0,r7
ram:0001fd08  jarl 0x000202fe,lp
ram:0001fd0c  mov 0x2,r11
ram:0001fd0e  movhi 0x100,r0,r1
ram:0001fd12  st.w r11,0x333c[r1]
ram:0001fd16  jr 0x0001feac
ram:0001fd1a  LAB_ram_0001fd1a: mov r9,r17
ram:0001fd1c  shl 0x3,r17
ram:0001fd1e  mov r17,r10
ram:0001fd20  mov 0xcbfb0,r15
ram:0001fd26  mov r10,r16
ram:0001fd28  add r15,r16
ram:0001fd2a  ld.w 0x4[r16],r14
ram:0001fd2e  movhi 0x100,r0,r1
ram:0001fd32  st.w r14,0x3328[r1]
ram:0001fd36  mov 0x1,r19
ram:0001fd38  movhi 0x100,r0,r1
ram:0001fd3c  st.b r19,0x3499[r1]
ram:0001fd40  movhi 0x100,r0,r1
ram:0001fd44  st.h r0,0x3348[r1]
ram:0001fd48  mov 0x1,r13
ram:0001fd4a  movhi 0x100,r0,r1
ram:0001fd4e  st.w r13,0x333c[r1]
ram:0001fd52  jr 0x0001feac
ram:0001fd56  LAB_ram_0001fd56: jarl 0x0001fb94,lp
ram:0001fd5a  cmp r0,r10
ram:0001fd5c  be 0x0001fd6c
ram:0001fd5e  mov 0x2,r12
ram:0001fd60  movhi 0x100,r0,r1
ram:0001fd64  st.w r12,0x333c[r1]
ram:0001fd68  jr 0x0001feac
ram:0001fd6c  LAB_ram_0001fd6c: movhi 0x100,r0,r11
ram:0001fd70  ld.bu 0x3499[r11],r11
ram:0001fd74  mov r11,r6
ram:0001fd76  movhi 0x100,r0,r10
ram:0001fd7a  ld.w 0x3328[r10],r10
ram:0001fd7e  mov 0x1fd86,lp
ram:0001fd84  jmp [r10]
ram:0001fd86  mov r10,r17
ram:0001fd88  andi 0xff00,r17,r11
ram:0001fd8c  movea 0x200,r0,r18
ram:0001fd90  cmp r18,r11
ram:0001fd92  be 0x0001fdbe
ram:0001fd94  movea 0x300,r0,r18
ram:0001fd98  cmp r18,r11
ram:0001fd9a  be 0x0001fda6
ram:0001fd9c  movea 0x400,r0,r18
ram:0001fda0  cmp r18,r11
ram:0001fda2  be 0x0001fdf2
ram:0001fda4  br 0x0001fe32
ram:0001fda6  LAB_ram_0001fda6: movhi 0x100,r0,r1
ram:0001fdaa  st.w r0,0x3328[r1]
ram:0001fdae  jarl 0x0001fafa,lp
ram:0001fdb2  mov 0x2,r16
ram:0001fdb4  movhi 0x100,r0,r1
ram:0001fdb8  st.w r16,0x333c[r1]
ram:0001fdbc  br 0x0001feac
ram:0001fdbe  LAB_ram_0001fdbe: movhi 0x100,r0,r15
ram:0001fdc2  ld.bu 0x3498[r15],r15
ram:0001fdc6  mov r15,r6
ram:0001fdc8  mov r10,r14
ram:0001fdca  andi 0xff,r14,r13
ram:0001fdce  mov r13,r12
ram:0001fdd0  zxb r12
ram:0001fdd2  mov r12,r11
ram:0001fdd4  mov r11,r7
ram:0001fdd6  jarl 0x000202fe,lp
ram:0001fdda  movhi 0x100,r0,r1
ram:0001fdde  st.w r0,0x3328[r1]
ram:0001fde2  jarl 0x0001fafa,lp
ram:0001fde6  mov 0x2,r10
ram:0001fde8  movhi 0x100,r0,r1
ram:0001fdec  st.w r10,0x333c[r1]
ram:0001fdf0  br 0x0001feac
ram:0001fdf2  LAB_ram_0001fdf2: mov 0x0,r19
ram:0001fdf4  movhi 0x100,r0,r1
ram:0001fdf8  st.b r19,0x3499[r1]
ram:0001fdfc  movhi 0x100,r0,r17
ram:0001fe00  ld.hu 0x3348[r17],r17
ram:0001fe04  cmp r0,r17
ram:0001fe06  bne 0x0001feac
ram:0001fe08  movhi 0x100,r0,r16
ram:0001fe0c  ld.bu 0x3498[r16],r16
ram:0001fe10  mov r16,r6
ram:0001fe12  movea 0x78,r0,r7
ram:0001fe16  jarl 0x000202fe,lp
ram:0001fe1a  movea 0x1e0,r0,r15
ram:0001fe1e  movhi 0x100,r0,r1
ram:0001fe22  st.h r15,0x3348[r1]
ram:0001fe26  mov 0x2,r14
ram:0001fe28  movhi 0x100,r0,r1
ram:0001fe2c  st.w r14,0x333c[r1]
ram:0001fe30  br 0x0001feac
ram:0001fe32  LAB_ram_0001fe32: movhi 0x100,r0,r1
ram:0001fe36  st.w r0,0x3328[r1]
ram:0001fe3a  jarl 0x0001fafa,lp
ram:0001fe3e  movhi 0x100,r0,r1
ram:0001fe42  st.w r0,0x333c[r1]
ram:0001fe46  br 0x0001feac
ram:0001fe48  LAB_ram_0001fe48: movhi 0x100,r0,r13
ram:0001fe4c  ld.bu 0x337f[r13],r13
ram:0001fe50  cmp r0,r13
ram:0001fe52  bne 0x0001feac
ram:0001fe54  movhi 0x100,r0,r12
ram:0001fe58  ld.w 0x3324[r12],r12
ram:0001fe5c  cmp r0,r12
ram:0001fe5e  bne 0x0001fe82
ram:0001fe60  movhi 0x100,r0,r11
ram:0001fe64  ld.w 0x3328[r11],r11
ram:0001fe68  cmp r0,r11
ram:0001fe6a  be 0x0001fe78
ram:0001fe6c  mov 0x1,r10
ram:0001fe6e  movhi 0x100,r0,r1
ram:0001fe72  st.w r10,0x333c[r1]
ram:0001fe76  br 0x0001feac
ram:0001fe78  LAB_ram_0001fe78: movhi 0x100,r0,r1
ram:0001fe7c  st.w r0,0x333c[r1]
ram:0001fe80  br 0x0001feac
ram:0001fe82  LAB_ram_0001fe82: movhi 0x100,r0,r1
ram:0001fe86  st.w r0,0x3328[r1]
ram:0001fe8a  movhi 0x100,r0,r17
ram:0001fe8e  ld.w 0x3334[r17],r17
ram:0001fe92  cmp r0,r17
ram:0001fe94  be 0x0001fe9a
ram:0001fe96  jarl 0x0001fafa,lp
ram:0001fe9a  LAB_ram_0001fe9a: movhi 0x100,r0,r1
ram:0001fe9e  st.w r0,0x333c[r1]
ram:0001fea2  br 0x0001feac
ram:0001fea4  LAB_ram_0001fea4: movhi 0x100,r0,r1
ram:0001fea8  st.w r0,0x333c[r1]
ram:0001feac  LAB_ram_0001feac: jarl 0x0002028a,lp
ram:0001feb0  ld.w 0x4[sp],lp
ram:0001feb4  add 0x8,sp
ram:0001feb6  jmp [lp]
*/

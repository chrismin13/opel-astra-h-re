// exp_double @ ram:000b9bd6  (618 bytes)

/* C library; inferred: used in first-order filters as e^(-dt/T) */

uint exp_double(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_CTBP;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  iVar7 = double_cmp();
  if (iVar7 < 1) {
    uVar1 = param_1;
    uVar2 = param_2;
    iVar7 = double_cmp(param_1,param_2,0,0);
    uVar13 = CONCAT44(uVar1,uVar2);
    if (iVar7 == 0) goto LAB_ram_000b9e3a;
    uVar1 = param_2;
    iVar7 = double_cmp(param_1,param_2,0xdd7abcd2,0xc086232b);
    if (iVar7 < 0) {
      uVar2 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar2,uVar1);
      goto LAB_ram_000b9e3a;
    }
    uVar13 = double_mul(param_1,param_2,0x652b82fe,0x3ff71547);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar7 = double_to_int(uVar1,(int)uVar13);
    uVar14 = int_to_double(iVar7);
    iVar8 = double_cmp(uVar1,(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    if (iVar8 != 0) {
      iVar7 = iVar7 + -1;
    }
  }
  else {
    uVar1 = param_2;
    iVar7 = double_cmp(param_1,param_2,0xfefa39ef,0x40862e42);
    if (-1 < iVar7) {
      uVar2 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar2,uVar1);
      goto LAB_ram_000b9e3a;
    }
    uVar13 = double_mul(param_1,param_2,0x652b82fe,0x3ff71547);
    iVar7 = double_to_int((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  }
  uVar14 = int_to_double(iVar7);
  uVar13 = double_sub((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),
                      (int)uVar14);
  uVar13 = double_sub((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3fe00000);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar10 = (undefined4)uVar13;
  uVar13 = double_mul(uVar1,uVar10,uVar1,uVar10);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  uVar13 = double_mul(0x8350fb05,0x404e4eb3,uVar2,uVar11);
  uVar14 = double_add(uVar2,uVar11,0x97f838b7,0x409b5526);
  uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
  uVar13 = double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x304a75fe,0x40dd93be);
  uVar13 = double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar2,uVar11);
  uVar14 = double_add((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x9b73a1fc,0x411400b4);
  uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
  uVar13 = double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x58c0fb3f,0x413fbe80);
  uVar13 = double_mul(uVar1,uVar10,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = double_add((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x170e272d,0x4156e608);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = double_sub(uVar2,(int)uVar14,uVar1,(int)uVar13);
  uVar13 = double_add(uVar1,(int)uVar13,uVar2,(int)uVar14);
  uVar13 = double_div((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar15 >> 0x20),
                      (int)uVar15);
  double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x667f3bcd,0x3ff6a09e);
LAB_ram_000b9e3a:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar4 = (uint)uVar13;
  uVar5 = (uVar4 & 0x7fffffff) >> 0x14;
  if (uVar5 == 0) {
    if (-1 < (int)uVar4) {
      uVar3 = uVar3 | uVar4;
    }
  }
  else {
    iVar7 = -(uVar5 - 0x3ff);
    uVar5 = iVar7 + 0x34;
    if ((0 < (int)uVar5) && ((int)uVar5 < 0x35)) {
      uVar6 = iVar7 + 0x14;
      uVar9 = 0;
      uVar12 = (1 << (uVar6 & 0x1f)) - 1;
      if ((int)uVar6 < 0) {
        uVar9 = 1 << (uVar5 & 0x1f);
        uVar12 = 0;
      }
      uVar5 = uVar9 - 1 & uVar3;
      uVar3 = (uVar3 - uVar5) +
              (uVar9 & (int)-uVar4 >> 0x1f & -(uint)(uVar5 != 0 || (uVar12 & uVar4) != 0));
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  return uVar3 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b9bd6  callt 0x11
ram:000b9bd8  mov 0x0,r27
ram:000b9bda  mov 0x0,r26
ram:000b9bdc  mov r0,r8
ram:000b9bde  mov r0,r9
ram:000b9be0  mov r6,r28
ram:000b9be2  mov r7,r29
ram:000b9be4  jarl 0x000baf00,lp
ram:000b9be8  mov r28,r6
ram:000b9bea  mov r29,r7
ram:000b9bec  cmp r0,r10
ram:000b9bee  bgt 0x000b9c6a
ram:000b9bf0  mov r26,r8
ram:000b9bf2  mov r27,r9
ram:000b9bf4  jarl 0x000baf00,lp
ram:000b9bf8  cmp r0,r10
ram:000b9bfa  bne 0x000b9c06
ram:000b9bfc  movhi 0x3ff0,r0,r11
ram:000b9c00  mov 0x0,r10
ram:000b9c02  jr 0x000b9e3a
ram:000b9c06  LAB_ram_000b9c06: mov 0xc086232b,r9
ram:000b9c0c  mov 0xdd7abcd2,r8
ram:000b9c12  mov r28,r6
ram:000b9c14  mov r29,r7
ram:000b9c16  jarl 0x000baf00,lp
ram:000b9c1a  cmp r0,r10
ram:000b9c1c  bge 0x000b9c2e
ram:000b9c1e  movea 0x22,r0,r6
ram:000b9c22  jarl 0x000bb406,lp
ram:000b9c26  mov r26,r10
ram:000b9c28  mov r27,r11
ram:000b9c2a  jr 0x000b9e3a
ram:000b9c2e  LAB_ram_000b9c2e: mov 0x3ff71547,r9
ram:000b9c34  mov 0x652b82fe,r8
ram:000b9c3a  mov r28,r6
ram:000b9c3c  mov r29,r7
ram:000b9c3e  jarl 0x000ba5c2,lp
ram:000b9c42  mov r10,r28
ram:000b9c44  mov r11,r29
ram:000b9c46  mov r28,r6
ram:000b9c48  mov r29,r7
ram:000b9c4a  jarl 0x000ba232,lp
ram:000b9c4e  mov r10,r25
ram:000b9c50  mov r25,r6
ram:000b9c52  jarl 0x000ba04c,lp
ram:000b9c56  mov r10,r8
ram:000b9c58  mov r11,r9
ram:000b9c5a  mov r28,r6
ram:000b9c5c  mov r29,r7
ram:000b9c5e  jarl 0x000baf00,lp
ram:000b9c62  cmp r0,r10
ram:000b9c64  be 0x000b9cb4
ram:000b9c66  add -0x1,r25
ram:000b9c68  br 0x000b9cb4
ram:000b9c6a  LAB_ram_000b9c6a: mov 0x40862e42,r9
ram:000b9c70  mov 0xfefa39ef,r8
ram:000b9c76  jarl 0x000baf00,lp
ram:000b9c7a  cmp r0,r10
ram:000b9c7c  blt 0x000b9c92
ram:000b9c7e  movea 0x22,r0,r6
ram:000b9c82  jarl 0x000bb406,lp
ram:000b9c86  mov 0x7fefffff,r11
ram:000b9c8c  mov -0x1,r10
ram:000b9c8e  jr 0x000b9e3a
ram:000b9c92  LAB_ram_000b9c92: mov 0x3ff71547,r9
ram:000b9c98  mov 0x652b82fe,r8
ram:000b9c9e  mov r28,r6
ram:000b9ca0  mov r29,r7
ram:000b9ca2  jarl 0x000ba5c2,lp
ram:000b9ca6  mov r10,r28
ram:000b9ca8  mov r11,r29
ram:000b9caa  mov r28,r6
ram:000b9cac  mov r29,r7
ram:000b9cae  jarl 0x000ba232,lp
ram:000b9cb2  mov r10,r25
ram:000b9cb4  LAB_ram_000b9cb4: mov r25,r6
ram:000b9cb6  jarl 0x000ba04c,lp
ram:000b9cba  mov r10,r8
ram:000b9cbc  mov r11,r9
ram:000b9cbe  mov r28,r6
ram:000b9cc0  mov r29,r7
ram:000b9cc2  jarl 0x000ba7b4,lp
ram:000b9cc6  movhi 0x3fe0,r0,r9
ram:000b9cca  mov 0x0,r8
ram:000b9ccc  mov r10,r6
ram:000b9cce  mov r11,r7
ram:000b9cd0  jarl 0x000ba7b4,lp
ram:000b9cd4  mov r10,r28
ram:000b9cd6  mov r11,r29
ram:000b9cd8  mov r28,r8
ram:000b9cda  mov r29,r9
ram:000b9cdc  mov r28,r6
ram:000b9cde  mov r29,r7
ram:000b9ce0  jarl 0x000ba5c2,lp
ram:000b9ce4  mov 0x404e4eb3,r7
ram:000b9cea  mov 0x8350fb05,r6
ram:000b9cf0  mov r10,r26
ram:000b9cf2  mov r26,r8
ram:000b9cf4  mov r11,r27
ram:000b9cf6  mov r27,r9
ram:000b9cf8  jarl 0x000ba5c2,lp
ram:000b9cfc  st.w r10,0x0[sp]
ram:000b9d00  st.w r11,0x4[sp]
ram:000b9d04  mov 0x409b5526,r9
ram:000b9d0a  mov 0x97f838b7,r8
ram:000b9d10  mov r26,r6
ram:000b9d12  mov r27,r7
ram:000b9d14  jarl 0x000ba7b8,lp
ram:000b9d18  mov r26,r8
ram:000b9d1a  mov r27,r9
ram:000b9d1c  mov r10,r6
ram:000b9d1e  mov r11,r7
ram:000b9d20  jarl 0x000ba5c2,lp
ram:000b9d24  st.w r10,0x8[sp]
ram:000b9d28  ld.w 0x0[sp],r6
ram:000b9d2c  ld.w 0x4[sp],r7
ram:000b9d30  st.w r11,0xc[sp]
ram:000b9d34  mov 0x40dd93be,r9
ram:000b9d3a  mov 0x304a75fe,r8
ram:000b9d40  jarl 0x000ba7b8,lp
ram:000b9d44  mov r26,r8
ram:000b9d46  mov r27,r9
ram:000b9d48  mov r10,r6
ram:000b9d4a  mov r11,r7
ram:000b9d4c  jarl 0x000ba5c2,lp
ram:000b9d50  st.w r10,0x0[sp]
ram:000b9d54  ld.w 0x8[sp],r6
ram:000b9d58  ld.w 0xc[sp],r7
ram:000b9d5c  st.w r11,0x4[sp]
ram:000b9d60  mov 0x411400b4,r9
ram:000b9d66  mov 0x9b73a1fc,r8
ram:000b9d6c  jarl 0x000ba7b8,lp
ram:000b9d70  mov r26,r8
ram:000b9d72  mov r27,r9
ram:000b9d74  mov r10,r6
ram:000b9d76  mov r11,r7
ram:000b9d78  jarl 0x000ba5c2,lp
ram:000b9d7c  st.w r10,0x8[sp]
ram:000b9d80  ld.w 0x0[sp],r6
ram:000b9d84  ld.w 0x4[sp],r7
ram:000b9d88  st.w r11,0xc[sp]
ram:000b9d8c  mov 0x413fbe80,r9
ram:000b9d92  mov 0x58c0fb3f,r8
ram:000b9d98  jarl 0x000ba7b8,lp
ram:000b9d9c  mov r10,r8
ram:000b9d9e  mov r11,r9
ram:000b9da0  mov r28,r6
ram:000b9da2  mov r29,r7
ram:000b9da4  jarl 0x000ba5c2,lp
ram:000b9da8  mov r10,r28
ram:000b9daa  ld.w 0x8[sp],r6
ram:000b9dae  ld.w 0xc[sp],r7
ram:000b9db2  mov r11,r29
ram:000b9db4  mov 0x4156e608,r9
ram:000b9dba  mov 0x170e272d,r8
ram:000b9dc0  jarl 0x000ba7b8,lp
ram:000b9dc4  st.w r10,0x8[sp]
ram:000b9dc8  st.w r11,0xc[sp]
ram:000b9dcc  mov r28,r8
ram:000b9dce  mov r29,r9
ram:000b9dd0  mov r11,r7
ram:000b9dd2  mov r10,r6
ram:000b9dd4  jarl 0x000ba7b4,lp
ram:000b9dd8  mov r10,r26
ram:000b9dda  ld.w 0x8[sp],r8
ram:000b9dde  ld.w 0xc[sp],r9
ram:000b9de2  mov r11,r27
ram:000b9de4  mov r28,r6
ram:000b9de6  mov r29,r7
ram:000b9de8  jarl 0x000ba7b8,lp
ram:000b9dec  mov r26,r8
ram:000b9dee  mov r27,r9
ram:000b9df0  mov r10,r6
ram:000b9df2  mov r11,r7
ram:000b9df4  jarl 0x000ba2f4,lp
ram:000b9df8  mov 0x3ff6a09e,r9
ram:000b9dfe  mov 0x667f3bcd,r8
ram:000b9e04  mov r10,r6
ram:000b9e06  mov r11,r7
ram:000b9e08  jarl 0x000ba5c2,lp
ram:000b9e0c  st.w r10,0x10[sp]
ram:000b9e10  st.w r11,0x14[sp]
ram:000b9e14  ld.h 0x16[sp],r10
ram:000b9e18  movea -0x7ff1,r0,r12
ram:000b9e1c  mov r10,r9
ram:000b9e1e  and r12,r9
ram:000b9e20  shl 0x11,r10
ram:000b9e22  shr 0x15,r10
ram:000b9e24  add r25,r10
ram:000b9e26  andi 0x7ff,r10,r8
ram:000b9e2a  shl 0x4,r8
ram:000b9e2c  or r8,r9
ram:000b9e2e  st.h r9,0x16[sp]
ram:000b9e32  ld.w 0x14[sp],r11
ram:000b9e36  ld.w 0x10[sp],r10
ram:000b9e3a  LAB_ram_000b9e3a: callt 0x27
ram:000b9e3c  mov r24,r0
ram:000b9e3e  mov r8,r0
*/

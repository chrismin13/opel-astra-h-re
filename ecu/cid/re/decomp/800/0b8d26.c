// exp_double @ ram:000b8d26  (618 bytes)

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
    if (iVar7 == 0) goto LAB_ram_000b8f8a;
    uVar1 = param_2;
    iVar7 = double_cmp(param_1,param_2,0xdd7abcd2,0xc086232b);
    if (iVar7 < 0) {
      uVar2 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar2,uVar1);
      goto LAB_ram_000b8f8a;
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
      goto LAB_ram_000b8f8a;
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
LAB_ram_000b8f8a:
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
ram:000b8d26  callt 0x11
ram:000b8d28  mov 0x0,r27
ram:000b8d2a  mov 0x0,r26
ram:000b8d2c  mov r0,r8
ram:000b8d2e  mov r0,r9
ram:000b8d30  mov r6,r28
ram:000b8d32  mov r7,r29
ram:000b8d34  jarl 0x000ba050,lp
ram:000b8d38  mov r28,r6
ram:000b8d3a  mov r29,r7
ram:000b8d3c  cmp r0,r10
ram:000b8d3e  bgt 0x000b8dba
ram:000b8d40  mov r26,r8
ram:000b8d42  mov r27,r9
ram:000b8d44  jarl 0x000ba050,lp
ram:000b8d48  cmp r0,r10
ram:000b8d4a  bne 0x000b8d56
ram:000b8d4c  movhi 0x3ff0,r0,r11
ram:000b8d50  mov 0x0,r10
ram:000b8d52  jr 0x000b8f8a
ram:000b8d56  LAB_ram_000b8d56: mov 0xc086232b,r9
ram:000b8d5c  mov 0xdd7abcd2,r8
ram:000b8d62  mov r28,r6
ram:000b8d64  mov r29,r7
ram:000b8d66  jarl 0x000ba050,lp
ram:000b8d6a  cmp r0,r10
ram:000b8d6c  bge 0x000b8d7e
ram:000b8d6e  movea 0x22,r0,r6
ram:000b8d72  jarl 0x000ba556,lp
ram:000b8d76  mov r26,r10
ram:000b8d78  mov r27,r11
ram:000b8d7a  jr 0x000b8f8a
ram:000b8d7e  LAB_ram_000b8d7e: mov 0x3ff71547,r9
ram:000b8d84  mov 0x652b82fe,r8
ram:000b8d8a  mov r28,r6
ram:000b8d8c  mov r29,r7
ram:000b8d8e  jarl 0x000b9712,lp
ram:000b8d92  mov r10,r28
ram:000b8d94  mov r11,r29
ram:000b8d96  mov r28,r6
ram:000b8d98  mov r29,r7
ram:000b8d9a  jarl 0x000b9382,lp
ram:000b8d9e  mov r10,r25
ram:000b8da0  mov r25,r6
ram:000b8da2  jarl 0x000b919c,lp
ram:000b8da6  mov r10,r8
ram:000b8da8  mov r11,r9
ram:000b8daa  mov r28,r6
ram:000b8dac  mov r29,r7
ram:000b8dae  jarl 0x000ba050,lp
ram:000b8db2  cmp r0,r10
ram:000b8db4  be 0x000b8e04
ram:000b8db6  add -0x1,r25
ram:000b8db8  br 0x000b8e04
ram:000b8dba  LAB_ram_000b8dba: mov 0x40862e42,r9
ram:000b8dc0  mov 0xfefa39ef,r8
ram:000b8dc6  jarl 0x000ba050,lp
ram:000b8dca  cmp r0,r10
ram:000b8dcc  blt 0x000b8de2
ram:000b8dce  movea 0x22,r0,r6
ram:000b8dd2  jarl 0x000ba556,lp
ram:000b8dd6  mov 0x7fefffff,r11
ram:000b8ddc  mov -0x1,r10
ram:000b8dde  jr 0x000b8f8a
ram:000b8de2  LAB_ram_000b8de2: mov 0x3ff71547,r9
ram:000b8de8  mov 0x652b82fe,r8
ram:000b8dee  mov r28,r6
ram:000b8df0  mov r29,r7
ram:000b8df2  jarl 0x000b9712,lp
ram:000b8df6  mov r10,r28
ram:000b8df8  mov r11,r29
ram:000b8dfa  mov r28,r6
ram:000b8dfc  mov r29,r7
ram:000b8dfe  jarl 0x000b9382,lp
ram:000b8e02  mov r10,r25
ram:000b8e04  LAB_ram_000b8e04: mov r25,r6
ram:000b8e06  jarl 0x000b919c,lp
ram:000b8e0a  mov r10,r8
ram:000b8e0c  mov r11,r9
ram:000b8e0e  mov r28,r6
ram:000b8e10  mov r29,r7
ram:000b8e12  jarl 0x000b9904,lp
ram:000b8e16  movhi 0x3fe0,r0,r9
ram:000b8e1a  mov 0x0,r8
ram:000b8e1c  mov r10,r6
ram:000b8e1e  mov r11,r7
ram:000b8e20  jarl 0x000b9904,lp
ram:000b8e24  mov r10,r28
ram:000b8e26  mov r11,r29
ram:000b8e28  mov r28,r8
ram:000b8e2a  mov r29,r9
ram:000b8e2c  mov r28,r6
ram:000b8e2e  mov r29,r7
ram:000b8e30  jarl 0x000b9712,lp
ram:000b8e34  mov 0x404e4eb3,r7
ram:000b8e3a  mov 0x8350fb05,r6
ram:000b8e40  mov r10,r26
ram:000b8e42  mov r26,r8
ram:000b8e44  mov r11,r27
ram:000b8e46  mov r27,r9
ram:000b8e48  jarl 0x000b9712,lp
ram:000b8e4c  st.w r10,0x0[sp]
ram:000b8e50  st.w r11,0x4[sp]
ram:000b8e54  mov 0x409b5526,r9
ram:000b8e5a  mov 0x97f838b7,r8
ram:000b8e60  mov r26,r6
ram:000b8e62  mov r27,r7
ram:000b8e64  jarl 0x000b9908,lp
ram:000b8e68  mov r26,r8
ram:000b8e6a  mov r27,r9
ram:000b8e6c  mov r10,r6
ram:000b8e6e  mov r11,r7
ram:000b8e70  jarl 0x000b9712,lp
ram:000b8e74  st.w r10,0x8[sp]
ram:000b8e78  ld.w 0x0[sp],r6
ram:000b8e7c  ld.w 0x4[sp],r7
ram:000b8e80  st.w r11,0xc[sp]
ram:000b8e84  mov 0x40dd93be,r9
ram:000b8e8a  mov 0x304a75fe,r8
ram:000b8e90  jarl 0x000b9908,lp
ram:000b8e94  mov r26,r8
ram:000b8e96  mov r27,r9
ram:000b8e98  mov r10,r6
ram:000b8e9a  mov r11,r7
ram:000b8e9c  jarl 0x000b9712,lp
ram:000b8ea0  st.w r10,0x0[sp]
ram:000b8ea4  ld.w 0x8[sp],r6
ram:000b8ea8  ld.w 0xc[sp],r7
ram:000b8eac  st.w r11,0x4[sp]
ram:000b8eb0  mov 0x411400b4,r9
ram:000b8eb6  mov 0x9b73a1fc,r8
ram:000b8ebc  jarl 0x000b9908,lp
ram:000b8ec0  mov r26,r8
ram:000b8ec2  mov r27,r9
ram:000b8ec4  mov r10,r6
ram:000b8ec6  mov r11,r7
ram:000b8ec8  jarl 0x000b9712,lp
ram:000b8ecc  st.w r10,0x8[sp]
ram:000b8ed0  ld.w 0x0[sp],r6
ram:000b8ed4  ld.w 0x4[sp],r7
ram:000b8ed8  st.w r11,0xc[sp]
ram:000b8edc  mov 0x413fbe80,r9
ram:000b8ee2  mov 0x58c0fb3f,r8
ram:000b8ee8  jarl 0x000b9908,lp
ram:000b8eec  mov r10,r8
ram:000b8eee  mov r11,r9
ram:000b8ef0  mov r28,r6
ram:000b8ef2  mov r29,r7
ram:000b8ef4  jarl 0x000b9712,lp
ram:000b8ef8  mov r10,r28
ram:000b8efa  ld.w 0x8[sp],r6
ram:000b8efe  ld.w 0xc[sp],r7
ram:000b8f02  mov r11,r29
ram:000b8f04  mov 0x4156e608,r9
ram:000b8f0a  mov 0x170e272d,r8
ram:000b8f10  jarl 0x000b9908,lp
ram:000b8f14  st.w r10,0x8[sp]
ram:000b8f18  st.w r11,0xc[sp]
ram:000b8f1c  mov r28,r8
ram:000b8f1e  mov r29,r9
ram:000b8f20  mov r11,r7
ram:000b8f22  mov r10,r6
ram:000b8f24  jarl 0x000b9904,lp
ram:000b8f28  mov r10,r26
ram:000b8f2a  ld.w 0x8[sp],r8
ram:000b8f2e  ld.w 0xc[sp],r9
ram:000b8f32  mov r11,r27
ram:000b8f34  mov r28,r6
ram:000b8f36  mov r29,r7
ram:000b8f38  jarl 0x000b9908,lp
ram:000b8f3c  mov r26,r8
ram:000b8f3e  mov r27,r9
ram:000b8f40  mov r10,r6
ram:000b8f42  mov r11,r7
ram:000b8f44  jarl 0x000b9444,lp
ram:000b8f48  mov 0x3ff6a09e,r9
ram:000b8f4e  mov 0x667f3bcd,r8
ram:000b8f54  mov r10,r6
ram:000b8f56  mov r11,r7
ram:000b8f58  jarl 0x000b9712,lp
ram:000b8f5c  st.w r10,0x10[sp]
ram:000b8f60  st.w r11,0x14[sp]
ram:000b8f64  ld.h 0x16[sp],r10
ram:000b8f68  movea -0x7ff1,r0,r12
ram:000b8f6c  mov r10,r9
ram:000b8f6e  and r12,r9
ram:000b8f70  shl 0x11,r10
ram:000b8f72  shr 0x15,r10
ram:000b8f74  add r25,r10
ram:000b8f76  andi 0x7ff,r10,r8
ram:000b8f7a  shl 0x4,r8
ram:000b8f7c  or r8,r9
ram:000b8f7e  st.h r9,0x16[sp]
ram:000b8f82  ld.w 0x14[sp],r11
ram:000b8f86  ld.w 0x10[sp],r10
ram:000b8f8a  LAB_ram_000b8f8a: callt 0x27
ram:000b8f8c  mov r24,r0
ram:000b8f8e  mov r8,r0
*/

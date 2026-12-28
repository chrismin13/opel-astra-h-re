// float_add @ ram:000b9ed8  (376 bytes)

/* Soft float */

uint float_add(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_1 << 1 < param_2 << 1;
  uVar1 = param_1;
  uVar9 = param_2;
  if (bVar10) {
    uVar1 = param_2;
    uVar9 = param_1;
  }
  if ((uVar9 & 0x7fffffff) == 0) {
    if ((uVar1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
  }
  else {
    uVar7 = (uVar1 & 0x7fffffff) >> 0x17;
    uVar8 = (uVar1 & 0xffffff) << 7 | 0x40000000;
    uVar5 = (uVar9 & 0x7fffffff) >> 0x17;
    uVar3 = (uVar9 & 0xffffff) << 7 | 0x40000000;
    if ((uVar7 == 0xff) || (uVar5 == 0xff)) {
      uVar9 = 0x40000000;
      uVar7 = param_1;
      if (bVar10) {
        uVar9 = param_1;
        uVar7 = param_2;
        param_2 = param_1;
      }
      uVar1 = uVar7;
      if ((((uVar8 == 0) && (uVar5 == 0xff)) && (uVar1 = param_2, uVar3 == 0)) &&
         (uVar1 = uVar7, uVar9 != 0)) {
        uVar1 = 0x7f800200;
      }
    }
    else {
      uVar6 = uVar1 & 0x80000000;
      uVar5 = uVar7 - uVar5;
      uVar4 = 0;
      if ((int)uVar5 < 0x20) {
        uVar4 = uVar3 >> (uVar5 & 0x1f);
        uVar3 = (uVar3 << 1) << ((uVar5 ^ 0x1f) & 0x1f);
      }
      if (uVar3 != 0) {
        uVar4 = uVar4 | 1;
      }
      if ((int)(uVar9 ^ uVar1) < 0) {
        uVar1 = count_leading_zeros(uVar8 - uVar4);
        uVar9 = uVar8 - uVar4 << (uVar1 & 0x1f);
        iVar2 = uVar7 - uVar1;
        if (uVar9 == 0) {
          iVar2 = 0;
          uVar6 = 0;
        }
        uVar1 = (uVar9 >> 8) - ((int)(uVar9 << 0x18) >> 0x1f) &
                ~(uint)(uVar9 << 0x18 == -0x80000000);
        uVar9 = uVar1 + iVar2 * 0x800000;
        if ((int)(iVar2 * 0x800000 + uVar1) < 0) {
          uVar9 = 0;
        }
        uVar1 = uVar9 | uVar6;
      }
      else {
        uVar1 = uVar8 + uVar4 >> 0x1f ^ 1;
        uVar9 = uVar8 + uVar4 << uVar1;
        iVar2 = uVar9 << 0x18;
        uVar1 = ((uVar9 >> 8) - (iVar2 >> 0x1f) & ~(uint)(iVar2 == -0x80000000)) +
                (uVar7 - uVar1) * 0x800000;
        if (0xfe < uVar1 >> 0x17) {
          uVar1 = 0x7f800000;
        }
        uVar1 = uVar1 ^ uVar6;
      }
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b9ed8  addi -0x18,sp,sp
ram:000b9edc  st.w lp,0x14[sp]
ram:000b9ee0  st.w r26,0x10[sp]
ram:000b9ee4  st.w r27,0xc[sp]
ram:000b9ee8  st.w r28,0x8[sp]
ram:000b9eec  st.w r29,0x4[sp]
ram:000b9ef0  mov r7,lp
ram:000b9ef2  mov r6,r27
ram:000b9ef4  st.w lp,0x0[sp]
ram:000b9ef8  mov lp,r8
ram:000b9efa  mov r27,r9
ram:000b9efc  mov 0x0,r26
ram:000b9efe  mov r6,r12
ram:000b9f00  shl 0x1,r12
ram:000b9f02  mov r8,r11
ram:000b9f04  shl 0x1,r11
ram:000b9f06  cmp r11,r12
ram:000b9f08  bnc 0x000b9f14
ram:000b9f0a  mov lp,r9
ram:000b9f0c  mov 0x1,r26
ram:000b9f0e  xor r6,r8
ram:000b9f10  xor r8,r6
ram:000b9f12  xor r6,r8
ram:000b9f14  LAB_ram_000b9f14: mov r8,r10
ram:000b9f16  shl 0x1,r10
ram:000b9f18  be 0x000b9ffe
ram:000b9f1a  mov r6,r28
ram:000b9f1c  shl 0x1,r28
ram:000b9f1e  shr 0x18,r28
ram:000b9f20  mov r6,r29
ram:000b9f22  shl 0x8,r29
ram:000b9f24  shr 0x1,r29
ram:000b9f26  movhi 0x4000,r0,r9
ram:000b9f2a  or r9,r29
ram:000b9f2c  shr 0x18,r10
ram:000b9f2e  mov r8,r7
ram:000b9f30  shl 0x8,r7
ram:000b9f32  shr 0x1,r7
ram:000b9f34  or r9,r7
ram:000b9f36  addi -0xff,r28,r0
ram:000b9f3a  be 0x000ba008
ram:000b9f3c  addi -0xff,r10,r0
ram:000b9f40  be 0x000ba008
ram:000b9f42  mov r8,r9
ram:000b9f44  xor r6,r9
ram:000b9f46  sar 0x1f,r9
ram:000b9f48  mov r6,r27
ram:000b9f4a  shr 0x1f,r27
ram:000b9f4c  shl 0x1f,r27
ram:000b9f4e  mov r28,r6
ram:000b9f50  sub r10,r6
ram:000b9f52  mov 0x0,r8
ram:000b9f54  addi -0x20,r6,r0
ram:000b9f58  bge 0x000b9f6a
ram:000b9f5a  mov r7,r8
ram:000b9f5c  shr r6,r8
ram:000b9f60  shl 0x1,r7
ram:000b9f62  xori 0x1f,r6,r6
ram:000b9f66  shl r6,r7
ram:000b9f6a  LAB_ram_000b9f6a: cmp r0,r7
ram:000b9f6c  be 0x000b9f72
ram:000b9f6e  ori 0x1,r8,r8
ram:000b9f72  LAB_ram_000b9f72: cmp r0,r9
ram:000b9f74  bne 0x000b9fbc
ram:000b9f76  add r8,r29
ram:000b9f78  mov r29,r11
ram:000b9f7a  shr 0x1f,r11
ram:000b9f7c  xori 0x1,r11,r6
ram:000b9f80  shl r6,r29
ram:000b9f84  sub r6,r28
ram:000b9f86  mov r29,r6
ram:000b9f88  shl 0x18,r6
ram:000b9f8a  shr 0x8,r29
ram:000b9f8c  mov r6,r9
ram:000b9f8e  shr 0x1f,r9
ram:000b9f90  add r9,r29
ram:000b9f92  movhi -0x8000,r0,r7
ram:000b9f96  cmp r7,r6
ram:000b9f98  setfe r8
ram:000b9f9c  not r8,r6
ram:000b9f9e  and r6,r29
ram:000b9fa0  shl 0x17,r28
ram:000b9fa2  add r28,r29
ram:000b9fa4  mov r29,r28
ram:000b9fa6  shr 0x17,r28
ram:000b9fa8  addi -0xff,r28,r0
ram:000b9fac  blt 0x000b9fb2
ram:000b9fae  movhi 0x7f80,r0,r29
ram:000b9fb2  LAB_ram_000b9fb2: xor r27,r29
ram:000b9fb4  st.w r29,0x0[sp]
ram:000b9fb8  mov r29,r10
ram:000b9fba  br 0x000ba036
ram:000b9fbc  LAB_ram_000b9fbc: sub r8,r29
ram:000b9fbe  mov r29,r6
ram:000b9fc0  jarl 0x000ba854,lp
ram:000b9fc4  shl r10,r29
ram:000b9fc8  sub r10,r28
ram:000b9fca  cmp r0,r29
ram:000b9fcc  bne 0x000b9fd2
ram:000b9fce  mov r29,r27
ram:000b9fd0  mov 0x0,r28
ram:000b9fd2  LAB_ram_000b9fd2: mov r29,r6
ram:000b9fd4  shl 0x18,r6
ram:000b9fd6  shr 0x8,r29
ram:000b9fd8  mov r6,r9
ram:000b9fda  shr 0x1f,r9
ram:000b9fdc  add r9,r29
ram:000b9fde  movhi -0x8000,r0,r7
ram:000b9fe2  cmp r7,r6
ram:000b9fe4  setfe r8
ram:000b9fe8  not r8,r6
ram:000b9fea  and r6,r29
ram:000b9fec  shl 0x17,r28
ram:000b9fee  add r28,r29
ram:000b9ff0  bp 0x000b9ff4
ram:000b9ff2  mov 0x0,r29
ram:000b9ff4  LAB_ram_000b9ff4: or r27,r29
ram:000b9ff6  st.w r29,0x0[sp]
ram:000b9ffa  mov r29,r10
ram:000b9ffc  br 0x000ba036
ram:000b9ffe  LAB_ram_000b9ffe: shl 0x1,r6
ram:000ba000  bne 0x000ba004
ram:000ba002  mov 0x0,r9
ram:000ba004  LAB_ram_000ba004: mov r9,r10
ram:000ba006  br 0x000ba036
ram:000ba008  LAB_ram_000ba008: cmp r0,r26
ram:000ba00a  be 0x000ba012
ram:000ba00c  mov r27,r9
ram:000ba00e  mov lp,r27
ram:000ba010  mov r9,lp
ram:000ba012  LAB_ram_000ba012: cmp r0,r29
ram:000ba014  bne 0x000ba028
ram:000ba016  addi -0xff,r10,r0
ram:000ba01a  bne 0x000ba028
ram:000ba01c  cmp r0,r7
ram:000ba01e  be 0x000ba024
ram:000ba020  mov lp,r10
ram:000ba022  br 0x000ba036
ram:000ba024  LAB_ram_000ba024: cmp r0,r9
ram:000ba026  bne 0x000ba02c
ram:000ba028  LAB_ram_000ba028: mov r27,r10
ram:000ba02a  br 0x000ba036
ram:000ba02c  LAB_ram_000ba02c: mov 0x7f800200,r10
ram:000ba032  st.w r10,0x0[sp]
ram:000ba036  LAB_ram_000ba036: ld.w 0x10[sp],r26
ram:000ba03a  ld.w 0xc[sp],r27
ram:000ba03e  ld.w 0x8[sp],r28
ram:000ba042  ld.w 0x4[sp],r29
ram:000ba046  ld.w 0x14[sp],lp
ram:000ba04a  addi 0x18,sp,sp
ram:000ba04e  jmp [lp]
*/

// float_mul @ ram:000b9dee  (230 bytes)

/* Soft float */

uint float_mul(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (((param_1 & 0x7fffffff) == 0) || ((param_2 & 0x7fffffff) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar2 = param_1 << 8 | 0x80000000;
    uVar4 = param_2 << 8 | 0x80000000;
    uVar5 = (uint)((ulonglong)uVar4 * (ulonglong)uVar2 >> 0x20);
    uVar7 = ((int)(param_1 ^ param_2) >> 0x1f) << 0x1f;
    uVar3 = uVar5 >> 0x1f ^ 1;
    uVar5 = (uVar2 * uVar4 != 0 | uVar5) << uVar3;
    iVar1 = (((param_2 & 0x7fffffff) >> 0x17) + ((param_1 & 0x7fffffff) >> 0x17) + -0x7f) - uVar3;
    if (iVar1 < 0xfe) {
      if (uVar5 == 0) {
        uVar7 = 0;
        iVar1 = 0;
      }
      uVar2 = 8;
      if (iVar1 < 0) {
        uVar2 = 8 - iVar1;
        iVar1 = 0;
        if (uVar2 < 0x21) {
          if (uVar2 == 0x20) {
            uVar5 = uVar5 & 1 | uVar5 >> 1;
            uVar2 = 0x1f;
          }
        }
        else {
          uVar5 = 0;
        }
      }
      iVar6 = uVar5 << (0x20 - uVar2 & 0x1f);
      uVar5 = ((uVar5 >> (uVar2 & 0x1f)) + iVar1 * 0x800000) - (iVar6 >> 0x1f) &
              ~(uint)(iVar6 == -0x80000000);
      if ((int)uVar5 >> 0x17 < 1) {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0x7f800000;
    }
    uVar5 = uVar5 | uVar7;
  }
  return uVar5;
}


/* ---- disassembly ----
ram:000b9dee  add -0x10,sp
ram:000b9df0  st.w r28,0xc[sp]
ram:000b9df4  st.w r29,0x8[sp]
ram:000b9df8  movhi -0x8000,r0,r28
ram:000b9dfc  mov r6,r29
ram:000b9dfe  st.w r7,0x0[sp]
ram:000b9e02  mov r7,r9
ram:000b9e04  mov r29,r12
ram:000b9e06  shl 0x1,r12
ram:000b9e08  be 0x000b9e10
ram:000b9e0a  mov r9,r6
ram:000b9e0c  shl 0x1,r6
ram:000b9e0e  bne 0x000b9e14
ram:000b9e10  LAB_ram_000b9e10: mov 0x0,r10
ram:000b9e12  br 0x000b9ec6
ram:000b9e14  LAB_ram_000b9e14: mov r29,r11
ram:000b9e16  shl 0x1,r11
ram:000b9e18  mov r29,r7
ram:000b9e1a  shl 0x8,r7
ram:000b9e1c  or r28,r7
ram:000b9e1e  mov r9,r8
ram:000b9e20  shl 0x8,r8
ram:000b9e22  or r28,r8
ram:000b9e24  mov r8,r10
ram:000b9e26  mulu r7,r10,r10
ram:000b9e2a  mulu r8,r7,r0
ram:000b9e2e  shr 0x18,r11
ram:000b9e30  shr 0x18,r6
ram:000b9e32  cmp r0,r7
ram:000b9e34  setfne r8
ram:000b9e38  xor r9,r29
ram:000b9e3a  sar 0x1f,r29
ram:000b9e3c  shl 0x1f,r29
ram:000b9e3e  or r10,r8
ram:000b9e40  mov r8,r7
ram:000b9e42  shr 0x1f,r7
ram:000b9e44  xori 0x1,r7,r7
ram:000b9e48  shl r7,r8
ram:000b9e4c  add r11,r6
ram:000b9e4e  addi -0x7f,r6,r6
ram:000b9e52  sub r7,r6
ram:000b9e54  addi -0xfe,r6,r0
ram:000b9e58  bge 0x000b9eba
ram:000b9e5a  cmp r0,r8
ram:000b9e5c  bne 0x000b9e62
ram:000b9e5e  mov r8,r6
ram:000b9e60  mov 0x0,r29
ram:000b9e62  LAB_ram_000b9e62: mov 0x8,r7
ram:000b9e64  cmp r0,r6
ram:000b9e66  bge 0x000b9e8a
ram:000b9e68  sub r6,r7
ram:000b9e6a  mov 0x0,r6
ram:000b9e6c  addi -0x21,r7,r0
ram:000b9e70  bnc 0x000b9e76
ram:000b9e72  mov 0x0,r8
ram:000b9e74  br 0x000b9e8a
ram:000b9e76  LAB_ram_000b9e76: addi -0x20,r7,r0
ram:000b9e7a  bne 0x000b9e8a
ram:000b9e7c  mov r8,r11
ram:000b9e7e  shr 0x1,r11
ram:000b9e80  andi 0x1,r8,r8
ram:000b9e84  or r11,r8
ram:000b9e86  movea 0x1f,r0,r7
ram:000b9e8a  LAB_ram_000b9e8a: movea 0x20,r0,r9
ram:000b9e8e  sub r7,r9
ram:000b9e90  mov r8,r10
ram:000b9e92  shl r9,r10
ram:000b9e96  shr r7,r8
ram:000b9e9a  shl 0x17,r6
ram:000b9e9c  add r6,r8
ram:000b9e9e  mov r10,r6
ram:000b9ea0  shr 0x1f,r6
ram:000b9ea2  add r6,r8
ram:000b9ea4  cmp r28,r10
ram:000b9ea6  setfe r12
ram:000b9eaa  not r12,r11
ram:000b9eac  and r11,r8
ram:000b9eae  mov r8,r6
ram:000b9eb0  sar 0x17,r6
ram:000b9eb2  cmp r0,r6
ram:000b9eb4  bgt 0x000b9ebe
ram:000b9eb6  mov 0x0,r8
ram:000b9eb8  br 0x000b9ebe
ram:000b9eba  LAB_ram_000b9eba: movhi 0x7f80,r0,r8
ram:000b9ebe  LAB_ram_000b9ebe: or r29,r8
ram:000b9ec0  st.w r8,0x4[sp]
ram:000b9ec4  mov r8,r10
ram:000b9ec6  LAB_ram_000b9ec6: ld.w 0xc[sp],r28
ram:000b9eca  ld.w 0x8[sp],r29
ram:000b9ece  addi 0x10,sp,sp
ram:000b9ed2  jmp [lp]
*/

// float_div @ ram:000b9c94  (346 bytes)

/* Soft float */

uint float_div(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = (param_2 ^ param_1) & 0x80000000;
  if (param_2 << 1 == 0) {
    uVar3 = uVar3 | 0x7f800000;
    if (param_1 * 2 != 0) {
      return uVar3;
    }
  }
  else {
    if (param_1 * 2 == 0) {
      return 0;
    }
    uVar1 = (param_1 & 0x7fffffff) >> 0x17;
    uVar5 = (param_2 & 0x7fffffff) >> 0x17;
    uVar6 = param_2 << 8 | 0x80000000;
    if (uVar1 != 0xff) {
      if (uVar5 != 0xff) {
        uVar2 = (uVar6 ^ 0x7f000000) - ((uVar6 ^ 0x7f000000) >> 4);
        uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar6 * (ulonglong)uVar2 >> 0x20) *
                      (ulonglong)uVar2 >> 0x20) << 1;
        uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar6 * (ulonglong)uVar2 >> 0x20) *
                      (ulonglong)uVar2 >> 0x20) << 1;
        uVar6 = (uint)(((ulonglong)~(uint)((ulonglong)uVar6 * (ulonglong)uVar2 >> 0x20) *
                        (ulonglong)uVar2 >> 0x20) * (ulonglong)(param_1 << 8 | 0x80000000) >> 0x20);
        uVar2 = (uVar6 & 0x7fffffff) >> 0x1e ^ 1;
        uVar6 = (uVar6 << 1) << uVar2;
        iVar4 = ((uVar1 - uVar5) + 0x7e) - uVar2;
        if (iVar4 < 0xfe) {
          if (uVar6 == 0) {
            uVar3 = 0;
            iVar4 = 0;
          }
          uVar1 = 8;
          if (iVar4 < 0) {
            uVar1 = 8 - iVar4;
            iVar4 = 0;
            if (uVar1 < 0x21) {
              if (uVar1 == 0x20) {
                uVar6 = uVar6 & 1 | uVar6 >> 1;
                uVar1 = 0x1f;
              }
            }
            else {
              uVar6 = 0;
            }
          }
          uVar1 = ((uVar6 >> (uVar1 & 0x1f)) + iVar4 * 0x800000) -
                  ((int)(uVar6 << (0x20 - uVar1 & 0x1f)) >> 0x1f);
          if ((int)uVar1 >> 0x17 < 1) {
            uVar1 = 0;
          }
        }
        else {
          uVar1 = 0x7f800000;
        }
        return uVar3 | uVar1;
      }
      if (param_2 << 1 == -0x1000000) {
        param_2 = 0;
      }
      return param_2 & 0x7fffffff | uVar3;
    }
    uVar3 = uVar3 | param_1 & 0x7fffffff;
    if (uVar5 != 0xff) {
      return uVar3;
    }
  }
  return uVar3 | 0x400;
}


/* ---- disassembly ----
ram:000b9c94  addi -0x14,sp,sp
ram:000b9c98  st.w r27,0x10[sp]
ram:000b9c9c  st.w r28,0xc[sp]
ram:000b9ca0  st.w r29,0x8[sp]
ram:000b9ca4  st.w r7,0x0[sp]
ram:000b9ca8  mov r7,r11
ram:000b9caa  mov r11,r28
ram:000b9cac  xor r6,r7
ram:000b9cae  shr 0x1f,r7
ram:000b9cb0  shl 0x1f,r7
ram:000b9cb2  mov r6,r29
ram:000b9cb4  shl 0x1,r6
ram:000b9cb6  mov r6,r8
ram:000b9cb8  shl 0x1,r28
ram:000b9cba  be 0x000b9da0
ram:000b9cbc  cmp r0,r8
ram:000b9cbe  be 0x000b9dac
ram:000b9cc0  mov r29,r8
ram:000b9cc2  shl 0x1,r8
ram:000b9cc4  mov r8,r6
ram:000b9cc6  shr 0x18,r6
ram:000b9cc8  shl 0x8,r29
ram:000b9cca  movhi -0x8000,r0,r9
ram:000b9cce  or r9,r29
ram:000b9cd0  mov r28,r10
ram:000b9cd2  shr 0x18,r10
ram:000b9cd4  mov r10,r27
ram:000b9cd6  mov r11,r12
ram:000b9cd8  shl 0x8,r12
ram:000b9cda  or r9,r12
ram:000b9cdc  addi -0xff,r6,r0
ram:000b9ce0  be 0x000b9db0
ram:000b9ce2  addi -0xff,r27,r0
ram:000b9ce6  be 0x000b9dc6
ram:000b9ce8  sub r27,r6
ram:000b9cea  addi 0x7e,r6,r8
ram:000b9cee  movhi 0x7f00,r0,r6
ram:000b9cf2  xor r12,r6
ram:000b9cf4  mov r6,r11
ram:000b9cf6  shr 0x4,r11
ram:000b9cf8  sub r11,r6
ram:000b9cfa  mov r12,r9
ram:000b9cfc  mulu r6,r9,r10
ram:000b9d00  not r10,r9
ram:000b9d02  mulu r6,r9,r10
ram:000b9d06  mov r12,r9
ram:000b9d08  mov r10,r6
ram:000b9d0a  shl 0x1,r6
ram:000b9d0c  mulu r6,r9,r10
ram:000b9d10  not r10,r9
ram:000b9d12  mulu r6,r9,r10
ram:000b9d16  mov r10,r6
ram:000b9d18  shl 0x1,r6
ram:000b9d1a  mulu r6,r12,r10
ram:000b9d1e  not r10,r9
ram:000b9d20  mulu r6,r9,r10
ram:000b9d24  mulu r29,r10,r10
ram:000b9d28  shl 0x1,r10
ram:000b9d2a  mov r10,r6
ram:000b9d2c  shr 0x1f,r10
ram:000b9d2e  xori 0x1,r10,r9
ram:000b9d32  mov r7,r10
ram:000b9d34  shl r9,r6
ram:000b9d38  sub r9,r8
ram:000b9d3a  addi -0xfe,r8,r0
ram:000b9d3e  bge 0x000b9d94
ram:000b9d40  cmp r0,r6
ram:000b9d42  bne 0x000b9d48
ram:000b9d44  mov r6,r8
ram:000b9d46  mov 0x0,r10
ram:000b9d48  LAB_ram_000b9d48: mov 0x8,r7
ram:000b9d4a  cmp r0,r8
ram:000b9d4c  bge 0x000b9d70
ram:000b9d4e  sub r8,r7
ram:000b9d50  mov 0x0,r8
ram:000b9d52  addi -0x21,r7,r0
ram:000b9d56  bnc 0x000b9d5c
ram:000b9d58  mov 0x0,r6
ram:000b9d5a  br 0x000b9d70
ram:000b9d5c  LAB_ram_000b9d5c: addi -0x20,r7,r0
ram:000b9d60  bne 0x000b9d70
ram:000b9d62  mov r6,r7
ram:000b9d64  shr 0x1,r7
ram:000b9d66  andi 0x1,r6,r6
ram:000b9d6a  or r7,r6
ram:000b9d6c  movea 0x1f,r0,r7
ram:000b9d70  LAB_ram_000b9d70: movea 0x20,r0,r12
ram:000b9d74  sub r7,r12
ram:000b9d76  mov r6,r9
ram:000b9d78  shl r12,r9
ram:000b9d7c  shr r7,r6
ram:000b9d80  shl 0x17,r8
ram:000b9d82  add r8,r6
ram:000b9d84  shr 0x1f,r9
ram:000b9d86  add r9,r6
ram:000b9d88  mov r6,r8
ram:000b9d8a  sar 0x17,r8
ram:000b9d8c  cmp r0,r8
ram:000b9d8e  bgt 0x000b9d98
ram:000b9d90  mov 0x0,r6
ram:000b9d92  br 0x000b9d98
ram:000b9d94  LAB_ram_000b9d94: movhi 0x7f80,r0,r6
ram:000b9d98  LAB_ram_000b9d98: or r6,r10
ram:000b9d9a  st.w r10,0x4[sp]
ram:000b9d9e  br 0x000b9ddc
ram:000b9da0  LAB_ram_000b9da0: movhi 0x7f80,r0,r12
ram:000b9da4  or r12,r7
ram:000b9da6  cmp r0,r6
ram:000b9da8  bne 0x000b9dbe
ram:000b9daa  br 0x000b9dba
ram:000b9dac  LAB_ram_000b9dac: mov 0x0,r10
ram:000b9dae  br 0x000b9ddc
ram:000b9db0  LAB_ram_000b9db0: shr 0x1,r8
ram:000b9db2  or r8,r7
ram:000b9db4  addi -0xff,r10,r0
ram:000b9db8  bne 0x000b9dbe
ram:000b9dba  LAB_ram_000b9dba: ori 0x400,r7,r7
ram:000b9dbe  LAB_ram_000b9dbe: st.w r7,0x0[sp]
ram:000b9dc2  mov r7,r10
ram:000b9dc4  br 0x000b9ddc
ram:000b9dc6  LAB_ram_000b9dc6: movhi -0x100,r0,r10
ram:000b9dca  cmp r10,r28
ram:000b9dcc  bne 0x000b9dd0
ram:000b9dce  mov 0x0,r11
ram:000b9dd0  LAB_ram_000b9dd0: mov r11,r10
ram:000b9dd2  shl 0x1,r10
ram:000b9dd4  shr 0x1,r10
ram:000b9dd6  or r7,r10
ram:000b9dd8  st.w r10,0x0[sp]
ram:000b9ddc  LAB_ram_000b9ddc: ld.w 0x10[sp],r27
ram:000b9de0  ld.w 0xc[sp],r28
ram:000b9de4  ld.w 0x8[sp],r29
ram:000b9de8  addi 0x14,sp,sp
ram:000b9dec  jmp [lp]
*/

// float_div @ ram:000bab44  (346 bytes)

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
ram:000bab44  addi -0x14,sp,sp
ram:000bab48  st.w r27,0x10[sp]
ram:000bab4c  st.w r28,0xc[sp]
ram:000bab50  st.w r29,0x8[sp]
ram:000bab54  st.w r7,0x0[sp]
ram:000bab58  mov r7,r11
ram:000bab5a  mov r11,r28
ram:000bab5c  xor r6,r7
ram:000bab5e  shr 0x1f,r7
ram:000bab60  shl 0x1f,r7
ram:000bab62  mov r6,r29
ram:000bab64  shl 0x1,r6
ram:000bab66  mov r6,r8
ram:000bab68  shl 0x1,r28
ram:000bab6a  be 0x000bac50
ram:000bab6c  cmp r0,r8
ram:000bab6e  be 0x000bac5c
ram:000bab70  mov r29,r8
ram:000bab72  shl 0x1,r8
ram:000bab74  mov r8,r6
ram:000bab76  shr 0x18,r6
ram:000bab78  shl 0x8,r29
ram:000bab7a  movhi -0x8000,r0,r9
ram:000bab7e  or r9,r29
ram:000bab80  mov r28,r10
ram:000bab82  shr 0x18,r10
ram:000bab84  mov r10,r27
ram:000bab86  mov r11,r12
ram:000bab88  shl 0x8,r12
ram:000bab8a  or r9,r12
ram:000bab8c  addi -0xff,r6,r0
ram:000bab90  be 0x000bac60
ram:000bab92  addi -0xff,r27,r0
ram:000bab96  be 0x000bac76
ram:000bab98  sub r27,r6
ram:000bab9a  addi 0x7e,r6,r8
ram:000bab9e  movhi 0x7f00,r0,r6
ram:000baba2  xor r12,r6
ram:000baba4  mov r6,r11
ram:000baba6  shr 0x4,r11
ram:000baba8  sub r11,r6
ram:000babaa  mov r12,r9
ram:000babac  mulu r6,r9,r10
ram:000babb0  not r10,r9
ram:000babb2  mulu r6,r9,r10
ram:000babb6  mov r12,r9
ram:000babb8  mov r10,r6
ram:000babba  shl 0x1,r6
ram:000babbc  mulu r6,r9,r10
ram:000babc0  not r10,r9
ram:000babc2  mulu r6,r9,r10
ram:000babc6  mov r10,r6
ram:000babc8  shl 0x1,r6
ram:000babca  mulu r6,r12,r10
ram:000babce  not r10,r9
ram:000babd0  mulu r6,r9,r10
ram:000babd4  mulu r29,r10,r10
ram:000babd8  shl 0x1,r10
ram:000babda  mov r10,r6
ram:000babdc  shr 0x1f,r10
ram:000babde  xori 0x1,r10,r9
ram:000babe2  mov r7,r10
ram:000babe4  shl r9,r6
ram:000babe8  sub r9,r8
ram:000babea  addi -0xfe,r8,r0
ram:000babee  bge 0x000bac44
ram:000babf0  cmp r0,r6
ram:000babf2  bne 0x000babf8
ram:000babf4  mov r6,r8
ram:000babf6  mov 0x0,r10
ram:000babf8  LAB_ram_000babf8: mov 0x8,r7
ram:000babfa  cmp r0,r8
ram:000babfc  bge 0x000bac20
ram:000babfe  sub r8,r7
ram:000bac00  mov 0x0,r8
ram:000bac02  addi -0x21,r7,r0
ram:000bac06  bnc 0x000bac0c
ram:000bac08  mov 0x0,r6
ram:000bac0a  br 0x000bac20
ram:000bac0c  LAB_ram_000bac0c: addi -0x20,r7,r0
ram:000bac10  bne 0x000bac20
ram:000bac12  mov r6,r7
ram:000bac14  shr 0x1,r7
ram:000bac16  andi 0x1,r6,r6
ram:000bac1a  or r7,r6
ram:000bac1c  movea 0x1f,r0,r7
ram:000bac20  LAB_ram_000bac20: movea 0x20,r0,r12
ram:000bac24  sub r7,r12
ram:000bac26  mov r6,r9
ram:000bac28  shl r12,r9
ram:000bac2c  shr r7,r6
ram:000bac30  shl 0x17,r8
ram:000bac32  add r8,r6
ram:000bac34  shr 0x1f,r9
ram:000bac36  add r9,r6
ram:000bac38  mov r6,r8
ram:000bac3a  sar 0x17,r8
ram:000bac3c  cmp r0,r8
ram:000bac3e  bgt 0x000bac48
ram:000bac40  mov 0x0,r6
ram:000bac42  br 0x000bac48
ram:000bac44  LAB_ram_000bac44: movhi 0x7f80,r0,r6
ram:000bac48  LAB_ram_000bac48: or r6,r10
ram:000bac4a  st.w r10,0x4[sp]
ram:000bac4e  br 0x000bac8c
ram:000bac50  LAB_ram_000bac50: movhi 0x7f80,r0,r12
ram:000bac54  or r12,r7
ram:000bac56  cmp r0,r6
ram:000bac58  bne 0x000bac6e
ram:000bac5a  br 0x000bac6a
ram:000bac5c  LAB_ram_000bac5c: mov 0x0,r10
ram:000bac5e  br 0x000bac8c
ram:000bac60  LAB_ram_000bac60: shr 0x1,r8
ram:000bac62  or r8,r7
ram:000bac64  addi -0xff,r10,r0
ram:000bac68  bne 0x000bac6e
ram:000bac6a  LAB_ram_000bac6a: ori 0x400,r7,r7
ram:000bac6e  LAB_ram_000bac6e: st.w r7,0x0[sp]
ram:000bac72  mov r7,r10
ram:000bac74  br 0x000bac8c
ram:000bac76  LAB_ram_000bac76: movhi -0x100,r0,r10
ram:000bac7a  cmp r10,r28
ram:000bac7c  bne 0x000bac80
ram:000bac7e  mov 0x0,r11
ram:000bac80  LAB_ram_000bac80: mov r11,r10
ram:000bac82  shl 0x1,r10
ram:000bac84  shr 0x1,r10
ram:000bac86  or r7,r10
ram:000bac88  st.w r10,0x0[sp]
ram:000bac8c  LAB_ram_000bac8c: ld.w 0x10[sp],r27
ram:000bac90  ld.w 0xc[sp],r28
ram:000bac94  ld.w 0x8[sp],r29
ram:000bac98  addi 0x14,sp,sp
ram:000bac9c  jmp [lp]
*/

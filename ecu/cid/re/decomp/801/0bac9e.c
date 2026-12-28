// float_mul @ ram:000bac9e  (230 bytes)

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
ram:000bac9e  add -0x10,sp
ram:000baca0  st.w r28,0xc[sp]
ram:000baca4  st.w r29,0x8[sp]
ram:000baca8  movhi -0x8000,r0,r28
ram:000bacac  mov r6,r29
ram:000bacae  st.w r7,0x0[sp]
ram:000bacb2  mov r7,r9
ram:000bacb4  mov r29,r12
ram:000bacb6  shl 0x1,r12
ram:000bacb8  be 0x000bacc0
ram:000bacba  mov r9,r6
ram:000bacbc  shl 0x1,r6
ram:000bacbe  bne 0x000bacc4
ram:000bacc0  LAB_ram_000bacc0: mov 0x0,r10
ram:000bacc2  br 0x000bad76
ram:000bacc4  LAB_ram_000bacc4: mov r29,r11
ram:000bacc6  shl 0x1,r11
ram:000bacc8  mov r29,r7
ram:000bacca  shl 0x8,r7
ram:000baccc  or r28,r7
ram:000bacce  mov r9,r8
ram:000bacd0  shl 0x8,r8
ram:000bacd2  or r28,r8
ram:000bacd4  mov r8,r10
ram:000bacd6  mulu r7,r10,r10
ram:000bacda  mulu r8,r7,r0
ram:000bacde  shr 0x18,r11
ram:000bace0  shr 0x18,r6
ram:000bace2  cmp r0,r7
ram:000bace4  setfne r8
ram:000bace8  xor r9,r29
ram:000bacea  sar 0x1f,r29
ram:000bacec  shl 0x1f,r29
ram:000bacee  or r10,r8
ram:000bacf0  mov r8,r7
ram:000bacf2  shr 0x1f,r7
ram:000bacf4  xori 0x1,r7,r7
ram:000bacf8  shl r7,r8
ram:000bacfc  add r11,r6
ram:000bacfe  addi -0x7f,r6,r6
ram:000bad02  sub r7,r6
ram:000bad04  addi -0xfe,r6,r0
ram:000bad08  bge 0x000bad6a
ram:000bad0a  cmp r0,r8
ram:000bad0c  bne 0x000bad12
ram:000bad0e  mov r8,r6
ram:000bad10  mov 0x0,r29
ram:000bad12  LAB_ram_000bad12: mov 0x8,r7
ram:000bad14  cmp r0,r6
ram:000bad16  bge 0x000bad3a
ram:000bad18  sub r6,r7
ram:000bad1a  mov 0x0,r6
ram:000bad1c  addi -0x21,r7,r0
ram:000bad20  bnc 0x000bad26
ram:000bad22  mov 0x0,r8
ram:000bad24  br 0x000bad3a
ram:000bad26  LAB_ram_000bad26: addi -0x20,r7,r0
ram:000bad2a  bne 0x000bad3a
ram:000bad2c  mov r8,r11
ram:000bad2e  shr 0x1,r11
ram:000bad30  andi 0x1,r8,r8
ram:000bad34  or r11,r8
ram:000bad36  movea 0x1f,r0,r7
ram:000bad3a  LAB_ram_000bad3a: movea 0x20,r0,r9
ram:000bad3e  sub r7,r9
ram:000bad40  mov r8,r10
ram:000bad42  shl r9,r10
ram:000bad46  shr r7,r8
ram:000bad4a  shl 0x17,r6
ram:000bad4c  add r6,r8
ram:000bad4e  mov r10,r6
ram:000bad50  shr 0x1f,r6
ram:000bad52  add r6,r8
ram:000bad54  cmp r28,r10
ram:000bad56  setfe r12
ram:000bad5a  not r12,r11
ram:000bad5c  and r11,r8
ram:000bad5e  mov r8,r6
ram:000bad60  sar 0x17,r6
ram:000bad62  cmp r0,r6
ram:000bad64  bgt 0x000bad6e
ram:000bad66  mov 0x0,r8
ram:000bad68  br 0x000bad6e
ram:000bad6a  LAB_ram_000bad6a: movhi 0x7f80,r0,r8
ram:000bad6e  LAB_ram_000bad6e: or r29,r8
ram:000bad70  st.w r8,0x4[sp]
ram:000bad74  mov r8,r10
ram:000bad76  LAB_ram_000bad76: ld.w 0xc[sp],r28
ram:000bad7a  ld.w 0x8[sp],r29
ram:000bad7e  addi 0x10,sp,sp
ram:000bad82  jmp [lp]
*/

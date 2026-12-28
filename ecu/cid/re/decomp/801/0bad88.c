// float_add @ ram:000bad88  (376 bytes)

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
ram:000bad88  addi -0x18,sp,sp
ram:000bad8c  st.w lp,0x14[sp]
ram:000bad90  st.w r26,0x10[sp]
ram:000bad94  st.w r27,0xc[sp]
ram:000bad98  st.w r28,0x8[sp]
ram:000bad9c  st.w r29,0x4[sp]
ram:000bada0  mov r7,lp
ram:000bada2  mov r6,r27
ram:000bada4  st.w lp,0x0[sp]
ram:000bada8  mov lp,r8
ram:000badaa  mov r27,r9
ram:000badac  mov 0x0,r26
ram:000badae  mov r6,r12
ram:000badb0  shl 0x1,r12
ram:000badb2  mov r8,r11
ram:000badb4  shl 0x1,r11
ram:000badb6  cmp r11,r12
ram:000badb8  bnc 0x000badc4
ram:000badba  mov lp,r9
ram:000badbc  mov 0x1,r26
ram:000badbe  xor r6,r8
ram:000badc0  xor r8,r6
ram:000badc2  xor r6,r8
ram:000badc4  LAB_ram_000badc4: mov r8,r10
ram:000badc6  shl 0x1,r10
ram:000badc8  be 0x000baeae
ram:000badca  mov r6,r28
ram:000badcc  shl 0x1,r28
ram:000badce  shr 0x18,r28
ram:000badd0  mov r6,r29
ram:000badd2  shl 0x8,r29
ram:000badd4  shr 0x1,r29
ram:000badd6  movhi 0x4000,r0,r9
ram:000badda  or r9,r29
ram:000baddc  shr 0x18,r10
ram:000badde  mov r8,r7
ram:000bade0  shl 0x8,r7
ram:000bade2  shr 0x1,r7
ram:000bade4  or r9,r7
ram:000bade6  addi -0xff,r28,r0
ram:000badea  be 0x000baeb8
ram:000badec  addi -0xff,r10,r0
ram:000badf0  be 0x000baeb8
ram:000badf2  mov r8,r9
ram:000badf4  xor r6,r9
ram:000badf6  sar 0x1f,r9
ram:000badf8  mov r6,r27
ram:000badfa  shr 0x1f,r27
ram:000badfc  shl 0x1f,r27
ram:000badfe  mov r28,r6
ram:000bae00  sub r10,r6
ram:000bae02  mov 0x0,r8
ram:000bae04  addi -0x20,r6,r0
ram:000bae08  bge 0x000bae1a
ram:000bae0a  mov r7,r8
ram:000bae0c  shr r6,r8
ram:000bae10  shl 0x1,r7
ram:000bae12  xori 0x1f,r6,r6
ram:000bae16  shl r6,r7
ram:000bae1a  LAB_ram_000bae1a: cmp r0,r7
ram:000bae1c  be 0x000bae22
ram:000bae1e  ori 0x1,r8,r8
ram:000bae22  LAB_ram_000bae22: cmp r0,r9
ram:000bae24  bne 0x000bae6c
ram:000bae26  add r8,r29
ram:000bae28  mov r29,r11
ram:000bae2a  shr 0x1f,r11
ram:000bae2c  xori 0x1,r11,r6
ram:000bae30  shl r6,r29
ram:000bae34  sub r6,r28
ram:000bae36  mov r29,r6
ram:000bae38  shl 0x18,r6
ram:000bae3a  shr 0x8,r29
ram:000bae3c  mov r6,r9
ram:000bae3e  shr 0x1f,r9
ram:000bae40  add r9,r29
ram:000bae42  movhi -0x8000,r0,r7
ram:000bae46  cmp r7,r6
ram:000bae48  setfe r8
ram:000bae4c  not r8,r6
ram:000bae4e  and r6,r29
ram:000bae50  shl 0x17,r28
ram:000bae52  add r28,r29
ram:000bae54  mov r29,r28
ram:000bae56  shr 0x17,r28
ram:000bae58  addi -0xff,r28,r0
ram:000bae5c  blt 0x000bae62
ram:000bae5e  movhi 0x7f80,r0,r29
ram:000bae62  LAB_ram_000bae62: xor r27,r29
ram:000bae64  st.w r29,0x0[sp]
ram:000bae68  mov r29,r10
ram:000bae6a  br 0x000baee6
ram:000bae6c  LAB_ram_000bae6c: sub r8,r29
ram:000bae6e  mov r29,r6
ram:000bae70  jarl 0x000bb704,lp
ram:000bae74  shl r10,r29
ram:000bae78  sub r10,r28
ram:000bae7a  cmp r0,r29
ram:000bae7c  bne 0x000bae82
ram:000bae7e  mov r29,r27
ram:000bae80  mov 0x0,r28
ram:000bae82  LAB_ram_000bae82: mov r29,r6
ram:000bae84  shl 0x18,r6
ram:000bae86  shr 0x8,r29
ram:000bae88  mov r6,r9
ram:000bae8a  shr 0x1f,r9
ram:000bae8c  add r9,r29
ram:000bae8e  movhi -0x8000,r0,r7
ram:000bae92  cmp r7,r6
ram:000bae94  setfe r8
ram:000bae98  not r8,r6
ram:000bae9a  and r6,r29
ram:000bae9c  shl 0x17,r28
ram:000bae9e  add r28,r29
ram:000baea0  bp 0x000baea4
ram:000baea2  mov 0x0,r29
ram:000baea4  LAB_ram_000baea4: or r27,r29
ram:000baea6  st.w r29,0x0[sp]
ram:000baeaa  mov r29,r10
ram:000baeac  br 0x000baee6
ram:000baeae  LAB_ram_000baeae: shl 0x1,r6
ram:000baeb0  bne 0x000baeb4
ram:000baeb2  mov 0x0,r9
ram:000baeb4  LAB_ram_000baeb4: mov r9,r10
ram:000baeb6  br 0x000baee6
ram:000baeb8  LAB_ram_000baeb8: cmp r0,r26
ram:000baeba  be 0x000baec2
ram:000baebc  mov r27,r9
ram:000baebe  mov lp,r27
ram:000baec0  mov r9,lp
ram:000baec2  LAB_ram_000baec2: cmp r0,r29
ram:000baec4  bne 0x000baed8
ram:000baec6  addi -0xff,r10,r0
ram:000baeca  bne 0x000baed8
ram:000baecc  cmp r0,r7
ram:000baece  be 0x000baed4
ram:000baed0  mov lp,r10
ram:000baed2  br 0x000baee6
ram:000baed4  LAB_ram_000baed4: cmp r0,r9
ram:000baed6  bne 0x000baedc
ram:000baed8  LAB_ram_000baed8: mov r27,r10
ram:000baeda  br 0x000baee6
ram:000baedc  LAB_ram_000baedc: mov 0x7f800200,r10
ram:000baee2  st.w r10,0x0[sp]
ram:000baee6  LAB_ram_000baee6: ld.w 0x10[sp],r26
ram:000baeea  ld.w 0xc[sp],r27
ram:000baeee  ld.w 0x8[sp],r28
ram:000baef2  ld.w 0x4[sp],r29
ram:000baef6  ld.w 0x14[sp],lp
ram:000baefa  addi 0x18,sp,sp
ram:000baefe  jmp [lp]
*/

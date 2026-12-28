// udiv_32 @ ram:000baa06  (306 bytes)

/* Compiler helper */

uint udiv_32(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_2 < param_1) {
    if (param_2 >> 0xf == 0 && -1 < (int)param_1) {
      uVar2 = udiv_16(param_1,(int)(short)param_2);
    }
    else {
      uVar5 = 0;
      uVar2 = 0;
      uVar3 = count_leading_zeros(param_2);
      param_2 = param_2 << (uVar3 & 0x1f);
      if ((uVar3 & 0xffff) != 0) {
        uVar5 = param_1 >> (0x20 - (uVar3 & 0xffff) & 0x1f);
        param_1 = param_1 << (uVar3 & 0x1f);
      }
      bVar1 = true;
      while( true ) {
        iVar4 = udiv_16(uVar5 >> 2,param_2 >> 0x11);
        iVar4 = iVar4 * 2 + 1;
        uVar3 = param_2 * 0x10000 * iVar4;
        uVar5 = uVar5 - ((uint)(param_1 < uVar3) +
                        ((param_2 & 0xffff) * iVar4 >> 0x10) + (param_2 >> 0x10) * iVar4);
        param_1 = param_1 - uVar3;
        while (uVar2 = uVar2 + iVar4, (uVar5 & 0x80000000) != 0) {
          iVar4 = -1;
          uVar3 = param_2 * 0x10000 + param_1;
          uVar5 = uVar5 + (uint)(uVar3 < param_1) + (param_2 >> 0x10);
          param_1 = uVar3;
        }
        if (!bVar1) break;
        uVar5 = uVar5 << 0x10 | param_1 >> 0x10;
        param_1 = param_1 << 0x10;
        uVar2 = uVar2 * 0x10000;
        bVar1 = false;
      }
    }
  }
  else {
    uVar2 = (uint)(param_1 == param_2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000baa06  addi -0x28,sp,sp
ram:000baa0a  st.w lp,0x24[sp]
ram:000baa0e  st.w r28,0x20[sp]
ram:000baa12  addi 0x20,sp,r28
ram:000baa16  st.w r25,0x1c[sp]
ram:000baa1a  st.w r26,0x18[sp]
ram:000baa1e  st.w r27,0x14[sp]
ram:000baa22  st.w r29,0x10[sp]
ram:000baa26  cmp r0,r7
ram:000baa28  bne 0x000baa2e
ram:000baa2a  mov -0x1,r10
ram:000baa2c  br 0x000bab1a
ram:000baa2e  LAB_ram_000baa2e: cmp r7,r6
ram:000baa30  bh 0x000baa3a
ram:000baa32  cmp r7,r6
ram:000baa34  setfe r10
ram:000baa38  br 0x000bab1a
ram:000baa3a  LAB_ram_000baa3a: mov r6,r29
ram:000baa3c  mov r7,r26
ram:000baa3e  mov r29,r12
ram:000baa40  shr 0x1f,r12
ram:000baa42  mov r26,r10
ram:000baa44  shr 0xf,r10
ram:000baa46  or r12,r10
ram:000baa48  bne 0x000baa5a
ram:000baa4a  mov r29,r9
ram:000baa4c  mov r9,r6
ram:000baa4e  mov r26,r8
ram:000baa50  sxh r8
ram:000baa52  mov r8,r7
ram:000baa54  jarl 0x000ba9ec,lp
ram:000baa58  br 0x000bab1a
ram:000baa5a  LAB_ram_000baa5a: mov 0x0,r27
ram:000baa5c  mov 0x0,r25
ram:000baa5e  mov r26,r6
ram:000baa60  jarl 0x000ba854,lp
ram:000baa64  mov r10,r7
ram:000baa66  zxh r7
ram:000baa68  shl r7,r26
ram:000baa6c  cmp r0,r7
ram:000baa6e  be 0x000baa80
ram:000baa70  movea 0x20,r0,r12
ram:000baa74  sub r7,r12
ram:000baa76  mov r29,r27
ram:000baa78  shr r12,r27
ram:000baa7c  shl r7,r29
ram:000baa80  LAB_ram_000baa80: mov r26,r14
ram:000baa82  shl 0x10,r14
ram:000baa84  st.w r14,0x0[sp]
ram:000baa88  mov r26,r14
ram:000baa8a  shr 0x10,r14
ram:000baa8c  st.w r14,0x4[sp]
ram:000baa90  andi 0xffff,r26,r14
ram:000baa94  st.w r14,0xc[sp]
ram:000baa98  shr 0x11,r26
ram:000baa9a  mov 0x1,r14
ram:000baa9c  st.h r14,0xa[sp]
ram:000baaa0  LAB_ram_000baaa0: mov r27,r6
ram:000baaa2  shr 0x2,r6
ram:000baaa4  mov r26,r7
ram:000baaa6  jarl 0x000ba9ec,lp
ram:000baaaa  ld.w 0x0[sp],r8
ram:000baaae  ld.w 0xc[sp],r6
ram:000baab2  shl 0x1,r10
ram:000baab4  ld.w 0x4[sp],r9
ram:000baab8  addi 0x1,r10,r7
ram:000baabc  mulu r7,r6,r0
ram:000baac0  mulu r7,r8,r0
ram:000baac4  mulu r7,r9,r0
ram:000baac8  shr 0x10,r6
ram:000baaca  add r9,r6
ram:000baacc  cmp r8,r29
ram:000baace  setfc r11
ram:000baad2  add r6,r11
ram:000baad4  sub r11,r27
ram:000baad6  sub r8,r29
ram:000baad8  br 0x000baaf2
ram:000baada  LAB_ram_000baada: ld.w 0x0[sp],r6
ram:000baade  ld.w 0x4[sp],r13
ram:000baae2  mov -0x1,r7
ram:000baae4  add r29,r6
ram:000baae6  cmp r29,r6
ram:000baae8  setfc r9
ram:000baaec  add r13,r9
ram:000baaee  add r9,r27
ram:000baaf0  mov r6,r29
ram:000baaf2  LAB_ram_000baaf2: add r7,r25
ram:000baaf4  movhi -0x8000,r0,r7
ram:000baaf8  and r27,r7
ram:000baafa  bne 0x000baada
ram:000baafc  ld.hu 0xa[sp],r12
ram:000bab00  cmp r0,r12
ram:000bab02  bne 0x000bab08
ram:000bab04  mov r25,r10
ram:000bab06  br 0x000bab1a
ram:000bab08  LAB_ram_000bab08: shl 0x10,r27
ram:000bab0a  mov r29,r11
ram:000bab0c  shr 0x10,r11
ram:000bab0e  or r11,r27
ram:000bab10  shl 0x10,r29
ram:000bab12  shl 0x10,r25
ram:000bab14  st.h r0,0xa[sp]
ram:000bab18  br 0x000baaa0
ram:000bab1a  LAB_ram_000bab1a: ld.w 0x1c[sp],r25
ram:000bab1e  ld.w 0x18[sp],r26
ram:000bab22  ld.w 0x14[sp],r27
ram:000bab26  ld.w 0x10[sp],r29
ram:000bab2a  ld.w 0x24[sp],lp
ram:000bab2e  ld.w 0x20[sp],r28
ram:000bab32  addi 0x28,sp,sp
ram:000bab36  jmp [lp]
*/

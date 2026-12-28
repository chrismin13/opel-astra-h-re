// clock_seconds_since_2000 @ ram:000a542c  (304 bytes)

/* Date and time as seconds */

int clock_seconds_since_2000(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  byte bStack_4a;
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  int local_44 [12];
  
  ppuVar4 = &PTR_DAT_ram_0028de80_ram_000ec3bc;
  piVar3 = local_44;
  do {
    *piVar3 = (int)*ppuVar4;
    ppuVar4 = ppuVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (ppuVar4 != (undefined **)"Jump Flash");
  clock_get_time(&bStack_4a,&bStack_49,&bStack_48);
  clock_get_date(&bStack_47,&bStack_46,&bStack_45);
  iVar2 = (uint)(bStack_47 >> 2) * 0x1e28500 +
          ((uint)bStack_47 - (uint)(bStack_47 >> 2)) * 0x1e13380;
  for (uVar1 = 0; (int)uVar1 < (int)(bStack_46 - 1); uVar1 = uVar1 + 1 & 0xffff) {
    iVar2 = iVar2 + local_44[uVar1];
  }
  if ((2 < bStack_46) && ((bStack_47 & 3) == 0)) {
    iVar2 = iVar2 + 0x15180;
  }
  return iVar2 + (bStack_45 - 1) * 0x15180 + (uint)bStack_4a * 0xe10 + (uint)bStack_49 * 0x3c +
         (uint)bStack_48;
}


/* ---- disassembly ----
ram:000a542c  addi -0x4c,sp,sp
ram:000a5430  st.w lp,0x48[sp]
ram:000a5434  st.w r26,0x44[sp]
ram:000a5438  st.w r27,0x40[sp]
ram:000a543c  st.w r28,0x3c[sp]
ram:000a5440  st.w r29,0x38[sp]
ram:000a5444  mov 0xec3bc,r15
ram:000a544a  movea 0x8,sp,r14
ram:000a544e  addi 0x30,r15,r13
ram:000a5452  LAB_ram_000a5452: ld.w 0x0[r15],r12
ram:000a5456  st.w r12,0x0[r14]
ram:000a545a  add 0x4,r15
ram:000a545c  add 0x4,r14
ram:000a545e  cmp r15,r13
ram:000a5460  bne 0x000a5452
ram:000a5462  movea 0xe10,r0,r28
ram:000a5466  mov r28,r10
ram:000a5468  mulu 0x18,r10,r0
ram:000a546c  mov r10,r29
ram:000a546e  mov r29,r16
ram:000a5470  mulu 0x16d,r16,r0
ram:000a5474  mov r16,r27
ram:000a5476  mov r29,r14
ram:000a5478  mulu 0x16e,r14,r0
ram:000a547c  mov r14,r26
ram:000a547e  movea 0x2,sp,r6
ram:000a5482  movea 0x3,sp,r7
ram:000a5486  movea 0x4,sp,r8
ram:000a548a  jarl 0x000a8a10,lp
ram:000a548e  movea 0x5,sp,r6
ram:000a5492  movea 0x6,sp,r7
ram:000a5496  movea 0x7,sp,r8
ram:000a549a  jarl 0x000a8e14,lp
ram:000a549e  ld.bu 0x5[sp],r12
ram:000a54a2  mov r12,r13
ram:000a54a4  shr 0x2,r13
ram:000a54a6  mov r13,r11
ram:000a54a8  mov r11,r10
ram:000a54aa  mov r10,r17
ram:000a54ac  mulu r26,r17,r0
ram:000a54b0  mov r17,r9
ram:000a54b2  ld.bu 0x5[sp],r16
ram:000a54b6  ld.bu 0x5[sp],r14
ram:000a54ba  mov r14,r15
ram:000a54bc  shr 0x2,r15
ram:000a54be  mov r15,r13
ram:000a54c0  mov r16,r12
ram:000a54c2  sub r13,r12
ram:000a54c4  mov r12,r10
ram:000a54c6  mulu r27,r10,r0
ram:000a54ca  mov r10,r11
ram:000a54cc  add r11,r9
ram:000a54ce  mov 0x0,r8
ram:000a54d0  br 0x000a54ea
ram:000a54d2  LAB_ram_000a54d2: mov r8,r16
ram:000a54d4  shl 0x2,r16
ram:000a54d6  mov r16,r17
ram:000a54d8  movea 0x8,sp,r14
ram:000a54dc  mov r17,r15
ram:000a54de  add r14,r15
ram:000a54e0  ld.w 0x0[r15],r13
ram:000a54e4  add r13,r9
ram:000a54e6  add 0x1,r8
ram:000a54e8  zxh r8
ram:000a54ea  LAB_ram_000a54ea: mov r8,r12
ram:000a54ec  ld.bu 0x6[sp],r11
ram:000a54f0  addi -0x1,r11,r10
ram:000a54f4  cmp r10,r12
ram:000a54f6  blt 0x000a54d2
ram:000a54f8  ld.bu 0x6[sp],r17
ram:000a54fc  cmp 0x2,r17
ram:000a54fe  bnh 0x000a550e
ram:000a5500  ld.bu 0x5[sp],r16
ram:000a5504  andi 0x3,r16,r15
ram:000a5508  cmp r0,r15
ram:000a550a  bne 0x000a550e
ram:000a550c  add r29,r9
ram:000a550e  LAB_ram_000a550e: ld.bu 0x7[sp],r14
ram:000a5512  addi -0x1,r14,r13
ram:000a5516  mov r29,r11
ram:000a5518  mulu r13,r11,r0
ram:000a551c  mov r11,r12
ram:000a551e  add r12,r9
ram:000a5520  mov r28,r17
ram:000a5522  ld.bu 0x2[sp],r16
ram:000a5526  mulu r16,r17,r0
ram:000a552a  mov r17,r10
ram:000a552c  add r10,r9
ram:000a552e  ld.bu 0x3[sp],r14
ram:000a5532  mulhi 0x3c,r14,r15
ram:000a5536  add r15,r9
ram:000a5538  ld.bu 0x4[sp],r13
ram:000a553c  add r13,r9
ram:000a553e  mov r9,r11
ram:000a5540  mov r11,r10
ram:000a5542  ld.w 0x48[sp],lp
ram:000a5546  ld.w 0x38[sp],r29
ram:000a554a  ld.w 0x3c[sp],r28
ram:000a554e  ld.w 0x40[sp],r27
ram:000a5552  ld.w 0x44[sp],r26
ram:000a5556  addi 0x4c,sp,sp
ram:000a555a  jmp [lp]
*/

// FUN_ram_000a82ec @ ram:000a82ec  (304 bytes)

int FUN_ram_000a82ec(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bStack_4a;
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  int local_44 [12];
  
  piVar4 = &DAT_ram_000f1ddc;
  piVar3 = local_44;
  do {
    *piVar3 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (piVar4 != (int *)"Jump Flash");
  FUN_ram_000ab8e0(&bStack_4a,&bStack_49,&bStack_48);
  FUN_ram_000abce4(&bStack_47,&bStack_46,&bStack_45);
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
ram:000a82ec  addi -0x4c,sp,sp
ram:000a82f0  st.w lp,0x48[sp]
ram:000a82f4  st.w r26,0x44[sp]
ram:000a82f8  st.w r27,0x40[sp]
ram:000a82fc  st.w r28,0x3c[sp]
ram:000a8300  st.w r29,0x38[sp]
ram:000a8304  mov 0xf1ddc,r15
ram:000a830a  movea 0x8,sp,r14
ram:000a830e  addi 0x30,r15,r13
ram:000a8312  LAB_ram_000a8312: ld.w 0x0[r15],r12
ram:000a8316  st.w r12,0x0[r14]
ram:000a831a  add 0x4,r15
ram:000a831c  add 0x4,r14
ram:000a831e  cmp r15,r13
ram:000a8320  bne 0x000a8312
ram:000a8322  movea 0xe10,r0,r28
ram:000a8326  mov r28,r10
ram:000a8328  mulu 0x18,r10,r0
ram:000a832c  mov r10,r29
ram:000a832e  mov r29,r16
ram:000a8330  mulu 0x16d,r16,r0
ram:000a8334  mov r16,r27
ram:000a8336  mov r29,r14
ram:000a8338  mulu 0x16e,r14,r0
ram:000a833c  mov r14,r26
ram:000a833e  movea 0x2,sp,r6
ram:000a8342  movea 0x3,sp,r7
ram:000a8346  movea 0x4,sp,r8
ram:000a834a  jarl 0x000ab8e0,lp
ram:000a834e  movea 0x5,sp,r6
ram:000a8352  movea 0x6,sp,r7
ram:000a8356  movea 0x7,sp,r8
ram:000a835a  jarl 0x000abce4,lp
ram:000a835e  ld.bu 0x5[sp],r12
ram:000a8362  mov r12,r13
ram:000a8364  shr 0x2,r13
ram:000a8366  mov r13,r11
ram:000a8368  mov r11,r10
ram:000a836a  mov r10,r17
ram:000a836c  mulu r26,r17,r0
ram:000a8370  mov r17,r9
ram:000a8372  ld.bu 0x5[sp],r16
ram:000a8376  ld.bu 0x5[sp],r14
ram:000a837a  mov r14,r15
ram:000a837c  shr 0x2,r15
ram:000a837e  mov r15,r13
ram:000a8380  mov r16,r12
ram:000a8382  sub r13,r12
ram:000a8384  mov r12,r10
ram:000a8386  mulu r27,r10,r0
ram:000a838a  mov r10,r11
ram:000a838c  add r11,r9
ram:000a838e  mov 0x0,r8
ram:000a8390  br 0x000a83aa
ram:000a8392  LAB_ram_000a8392: mov r8,r16
ram:000a8394  shl 0x2,r16
ram:000a8396  mov r16,r17
ram:000a8398  movea 0x8,sp,r14
ram:000a839c  mov r17,r15
ram:000a839e  add r14,r15
ram:000a83a0  ld.w 0x0[r15],r13
ram:000a83a4  add r13,r9
ram:000a83a6  add 0x1,r8
ram:000a83a8  zxh r8
ram:000a83aa  LAB_ram_000a83aa: mov r8,r12
ram:000a83ac  ld.bu 0x6[sp],r11
ram:000a83b0  addi -0x1,r11,r10
ram:000a83b4  cmp r10,r12
ram:000a83b6  blt 0x000a8392
ram:000a83b8  ld.bu 0x6[sp],r17
ram:000a83bc  cmp 0x2,r17
ram:000a83be  bnh 0x000a83ce
ram:000a83c0  ld.bu 0x5[sp],r16
ram:000a83c4  andi 0x3,r16,r15
ram:000a83c8  cmp r0,r15
ram:000a83ca  bne 0x000a83ce
ram:000a83cc  add r29,r9
ram:000a83ce  LAB_ram_000a83ce: ld.bu 0x7[sp],r14
ram:000a83d2  addi -0x1,r14,r13
ram:000a83d6  mov r29,r11
ram:000a83d8  mulu r13,r11,r0
ram:000a83dc  mov r11,r12
ram:000a83de  add r12,r9
ram:000a83e0  mov r28,r17
ram:000a83e2  ld.bu 0x2[sp],r16
ram:000a83e6  mulu r16,r17,r0
ram:000a83ea  mov r17,r10
ram:000a83ec  add r10,r9
ram:000a83ee  ld.bu 0x3[sp],r14
ram:000a83f2  mulhi 0x3c,r14,r15
ram:000a83f6  add r15,r9
ram:000a83f8  ld.bu 0x4[sp],r13
ram:000a83fc  add r13,r9
ram:000a83fe  mov r9,r11
ram:000a8400  mov r11,r10
ram:000a8402  ld.w 0x48[sp],lp
ram:000a8406  ld.w 0x38[sp],r29
ram:000a840a  ld.w 0x3c[sp],r28
ram:000a840e  ld.w 0x40[sp],r27
ram:000a8412  ld.w 0x44[sp],r26
ram:000a8416  addi 0x4c,sp,sp
ram:000a841a  jmp [lp]
*/

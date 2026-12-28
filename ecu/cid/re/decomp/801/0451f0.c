// CidDimming_FindFullLightTemp @ ram:000451f0  (154 bytes)

/* (row) temperature where the cold table leaves 100 % */

int CidDimming_FindFullLightTemp(int param_1,uint param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  sVar2 = 0x7fff;
  uVar3 = 0;
  bVar1 = false;
  while ((uVar3 < 0xc && (!bVar1))) {
    if ((199 < *(short *)((uVar3 + param_2 * 0xd) * 4 + param_1 + 0x5a)) &&
       (*(short *)((uVar3 + param_2 * 0xd) * 4 + param_1 + 0x5e) < 200)) {
      bVar1 = true;
      sVar2 = *(short *)((uVar3 + param_2 * 0xd) * 4 + param_1 + 0x58);
    }
    uVar3 = uVar3 + 1 & 0xff;
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000451f0  add -0x4,sp
ram:000451f2  st.w r29,0x0[sp]
ram:000451f6  zxb r7
ram:000451f8  movea 0x7fff,r0,r8
ram:000451fc  mov 0x0,r9
ram:000451fe  mov 0x0,r29
ram:00045200  br 0x0004526c
ram:00045202  LAB_ram_00045202: mulhi 0xd,r7,r17
ram:00045206  mov r9,r15
ram:00045208  add r17,r15
ram:0004520a  mov r15,r16
ram:0004520c  mov r16,r13
ram:0004520e  shl 0x2,r13
ram:00045210  mov r13,r14
ram:00045212  movea 0x58,r6,r11
ram:00045216  mov r14,r12
ram:00045218  add r11,r12
ram:0004521a  ld.h 0x2[r12],r10
ram:0004521e  addi -0xc8,r10,r0
ram:00045222  blt 0x00045268
ram:00045224  movea 0x58,r6,r16
ram:00045228  addi 0x4,r16,r17
ram:0004522c  mulhi 0xd,r7,r15
ram:00045230  mov r9,r14
ram:00045232  mov r14,r13
ram:00045234  add r15,r13
ram:00045236  mov r13,r11
ram:00045238  shl 0x2,r11
ram:0004523a  mov r11,r12
ram:0004523c  mov r12,r10
ram:0004523e  add r17,r10
ram:00045240  ld.h 0x2[r10],r17
ram:00045244  addi -0xc8,r17,r0
ram:00045248  bge 0x00045268
ram:0004524a  mov 0x1,r29
ram:0004524c  mulhi 0xd,r7,r16
ram:00045250  mov r9,r14
ram:00045252  add r16,r14
ram:00045254  mov r14,r15
ram:00045256  mov r15,r12
ram:00045258  shl 0x2,r12
ram:0004525a  mov r12,r13
ram:0004525c  movea 0x58,r6,r10
ram:00045260  mov r13,r11
ram:00045262  add r10,r11
ram:00045264  ld.h 0x0[r11],r8
ram:00045268  LAB_ram_00045268: add 0x1,r9
ram:0004526a  zxb r9
ram:0004526c  LAB_ram_0004526c: mov r9,r17
ram:0004526e  cmp 0xc,r17
ram:00045270  bc 0x00045274
ram:00045272  br 0x0004527a
ram:00045274  LAB_ram_00045274: mov r29,r16
ram:00045276  cmp r0,r16
ram:00045278  be 0x00045202
ram:0004527a  LAB_ram_0004527a: mov r8,r15
ram:0004527c  mov r15,r11
ram:0004527e  sxh r11
ram:00045280  mov r11,r10
ram:00045282  ld.w 0x0[sp],r29
ram:00045286  add 0x4,sp
ram:00045288  jmp [lp]
*/

// CidDimming_FindFullLightTemp @ ram:00045104  (154 bytes)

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
ram:00045104  add -0x4,sp
ram:00045106  st.w r29,0x0[sp]
ram:0004510a  zxb r7
ram:0004510c  movea 0x7fff,r0,r8
ram:00045110  mov 0x0,r9
ram:00045112  mov 0x0,r29
ram:00045114  br 0x00045180
ram:00045116  LAB_ram_00045116: mulhi 0xd,r7,r17
ram:0004511a  mov r9,r15
ram:0004511c  add r17,r15
ram:0004511e  mov r15,r16
ram:00045120  mov r16,r13
ram:00045122  shl 0x2,r13
ram:00045124  mov r13,r14
ram:00045126  movea 0x58,r6,r11
ram:0004512a  mov r14,r12
ram:0004512c  add r11,r12
ram:0004512e  ld.h 0x2[r12],r10
ram:00045132  addi -0xc8,r10,r0
ram:00045136  blt 0x0004517c
ram:00045138  movea 0x58,r6,r16
ram:0004513c  addi 0x4,r16,r17
ram:00045140  mulhi 0xd,r7,r15
ram:00045144  mov r9,r14
ram:00045146  mov r14,r13
ram:00045148  add r15,r13
ram:0004514a  mov r13,r11
ram:0004514c  shl 0x2,r11
ram:0004514e  mov r11,r12
ram:00045150  mov r12,r10
ram:00045152  add r17,r10
ram:00045154  ld.h 0x2[r10],r17
ram:00045158  addi -0xc8,r17,r0
ram:0004515c  bge 0x0004517c
ram:0004515e  mov 0x1,r29
ram:00045160  mulhi 0xd,r7,r16
ram:00045164  mov r9,r14
ram:00045166  add r16,r14
ram:00045168  mov r14,r15
ram:0004516a  mov r15,r12
ram:0004516c  shl 0x2,r12
ram:0004516e  mov r12,r13
ram:00045170  movea 0x58,r6,r10
ram:00045174  mov r13,r11
ram:00045176  add r10,r11
ram:00045178  ld.h 0x0[r11],r8
ram:0004517c  LAB_ram_0004517c: add 0x1,r9
ram:0004517e  zxb r9
ram:00045180  LAB_ram_00045180: mov r9,r17
ram:00045182  cmp 0xc,r17
ram:00045184  bc 0x00045188
ram:00045186  br 0x0004518e
ram:00045188  LAB_ram_00045188: mov r29,r16
ram:0004518a  cmp r0,r16
ram:0004518c  be 0x00045116
ram:0004518e  LAB_ram_0004518e: mov r8,r15
ram:00045190  mov r15,r11
ram:00045192  sxh r11
ram:00045194  mov r11,r10
ram:00045196  ld.w 0x0[sp],r29
ram:0004519a  add 0x4,sp
ram:0004519c  jmp [lp]
*/

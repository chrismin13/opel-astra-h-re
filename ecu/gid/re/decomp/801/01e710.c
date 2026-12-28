// FUN_ram_0001e710 @ ram:0001e710  (158 bytes)

uint FUN_ram_0001e710(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xffff;
  uVar2 = param_4 & 0xffff;
  while( true ) {
    uVar1 = uVar2;
    if (uVar1 == param_3) {
      if (param_5 != *(uint *)(param_3 * param_2 + param_1)) {
        param_3 = 0xffff;
      }
      return param_3;
    }
    uVar2 = (uVar1 + param_3) / 2;
    if (param_5 == *(uint *)(uVar2 * param_2 + param_1)) break;
    if (*(uint *)(uVar2 * param_2 + param_1) <= param_5) {
      param_3 = uVar2 + 1 & 0xffff;
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001e710  add -0x4,sp
ram:0001e712  st.w r29,0x0[sp]
ram:0001e716  zxb r7
ram:0001e718  zxh r8
ram:0001e71a  zxh r9
ram:0001e71c  ld.w 0x4[sp],r29
ram:0001e720  LAB_ram_0001e720: mov r9,r17
ram:0001e722  mov r8,r16
ram:0001e724  cmp r16,r17
ram:0001e726  bne 0x0001e748
ram:0001e728  mov r8,r14
ram:0001e72a  mul r7,r14,r0
ram:0001e72e  mov r14,r15
ram:0001e730  mov r15,r13
ram:0001e732  add r6,r13
ram:0001e734  ld.w 0x0[r13],r12
ram:0001e738  cmp r12,r29
ram:0001e73a  bne 0x0001e742
ram:0001e73c  mov r8,r11
ram:0001e73e  zxh r11
ram:0001e740  br 0x0001e7a4
ram:0001e742  LAB_ram_0001e742: ori 0xffff,r0,r11
ram:0001e746  br 0x0001e7a4
ram:0001e748  LAB_ram_0001e748: mov r8,r10
ram:0001e74a  mov r9,r17
ram:0001e74c  mov r17,r11
ram:0001e74e  add r10,r11
ram:0001e750  mov r11,r16
ram:0001e752  mov r16,r15
ram:0001e754  shr 0x1f,r15
ram:0001e756  mov r11,r14
ram:0001e758  add r15,r14
ram:0001e75a  mov r14,r13
ram:0001e75c  sar 0x1,r13
ram:0001e75e  mov r13,r12
ram:0001e760  zxh r12
ram:0001e762  mov r12,r15
ram:0001e764  mov r15,r10
ram:0001e766  mul r7,r10,r0
ram:0001e76a  mov r10,r11
ram:0001e76c  mov r11,r17
ram:0001e76e  add r6,r17
ram:0001e770  ld.w 0x0[r17],r16
ram:0001e774  cmp r16,r29
ram:0001e776  bne 0x0001e77e
ram:0001e778  mov r15,r11
ram:0001e77a  zxh r11
ram:0001e77c  br 0x0001e7a4
ram:0001e77e  LAB_ram_0001e77e: mov r15,r13
ram:0001e780  mul r7,r13,r0
ram:0001e784  mov r13,r14
ram:0001e786  mov r14,r12
ram:0001e788  add r6,r12
ram:0001e78a  ld.w 0x0[r12],r11
ram:0001e78e  cmp r11,r29
ram:0001e790  bnc 0x0001e796
ram:0001e792  mov r15,r9
ram:0001e794  br 0x0001e720
ram:0001e796  LAB_ram_0001e796: mov r15,r10
ram:0001e798  addi 0x1,r10,r17
ram:0001e79c  mov r17,r16
ram:0001e79e  zxh r16
ram:0001e7a0  mov r16,r8
ram:0001e7a2  br 0x0001e720
ram:0001e7a4  LAB_ram_0001e7a4: mov r11,r10
ram:0001e7a6  ld.w 0x0[sp],r29
ram:0001e7aa  add 0x4,sp
ram:0001e7ac  jmp [lp]
*/

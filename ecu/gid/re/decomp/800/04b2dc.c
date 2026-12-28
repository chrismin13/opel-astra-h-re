// FUN_ram_0004b2dc @ ram:0004b2dc  (200 bytes)

void FUN_ram_0004b2dc(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_ram_0004b08e();
  if (DAT_ram_010089d1 == '\0') {
    if (param_2 == 0) {
      uVar1 = 99;
    }
    else if (param_2 == 1) {
      uVar1 = 0x6c;
    }
    else {
      if (param_2 != 2) goto LAB_ram_0004b324;
      uVar1 = 0x72;
    }
  }
  else {
LAB_ram_0004b324:
    uVar1 = 0x5f;
  }
  uVar3 = iVar2 + 1U & 0xffff;
  *(undefined2 *)(iVar2 * 2 + param_1) = uVar1;
  *(undefined2 *)(uVar3 * 2 + param_1) = 0x2c;
  uVar3 = uVar3 + 1 & 0xffff;
  if (DAT_ram_010089d2 == '\0') {
    if (param_3 == 0) {
      uVar1 = 99;
      goto LAB_ram_0004b378;
    }
    if (param_3 == 3) {
      uVar1 = 0x74;
      goto LAB_ram_0004b378;
    }
    if (param_3 == 4) {
      uVar1 = 0x62;
      goto LAB_ram_0004b378;
    }
  }
  uVar1 = 0x5f;
LAB_ram_0004b378:
  *(undefined2 *)(uVar3 * 2 + param_1) = uVar1;
  *(undefined2 *)((uVar3 + 1 & 0xffff) * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:0004b2dc  add -0x10,sp
ram:0004b2de  st.w lp,0xc[sp]
ram:0004b2e2  st.w r27,0x8[sp]
ram:0004b2e6  mov r7,r27
ram:0004b2e8  st.w r28,0x4[sp]
ram:0004b2ec  mov r8,r28
ram:0004b2ee  st.w r29,0x0[sp]
ram:0004b2f2  mov r6,r29
ram:0004b2f4  jarl 0x0004b08e,lp
ram:0004b2f8  movhi 0x101,r0,r17
ram:0004b2fc  ld.bu -0x762f[r17],r17
ram:0004b300  mov r10,r11
ram:0004b302  cmp r0,r17
ram:0004b304  bne 0x0004b324
ram:0004b306  cmp 0x1,r27
ram:0004b308  bc 0x0004b318
ram:0004b30a  be 0x0004b312
ram:0004b30c  cmp 0x2,r27
ram:0004b30e  be 0x0004b31e
ram:0004b310  br 0x0004b324
ram:0004b312  LAB_ram_0004b312: movea 0x6c,r0,r10
ram:0004b316  br 0x0004b328
ram:0004b318  LAB_ram_0004b318: movea 0x63,r0,r10
ram:0004b31c  br 0x0004b328
ram:0004b31e  LAB_ram_0004b31e: movea 0x72,r0,r10
ram:0004b322  br 0x0004b328
ram:0004b324  LAB_ram_0004b324: movea 0x5f,r0,r10
ram:0004b328  LAB_ram_0004b328: mov r11,r16
ram:0004b32a  add 0x1,r11
ram:0004b32c  zxh r11
ram:0004b32e  mov r11,r13
ram:0004b330  shl 0x1,r13
ram:0004b332  add r29,r13
ram:0004b334  shl 0x1,r16
ram:0004b336  add r29,r16
ram:0004b338  st.h r10,0x0[r16]
ram:0004b33c  movea 0x2c,r0,r10
ram:0004b340  st.h r10,0x0[r13]
ram:0004b344  movhi 0x101,r0,r17
ram:0004b348  ld.bu -0x762e[r17],r17
ram:0004b34c  add 0x1,r11
ram:0004b34e  zxh r11
ram:0004b350  cmp r0,r17
ram:0004b352  bne 0x0004b374
ram:0004b354  cmp r0,r28
ram:0004b356  be 0x0004b368
ram:0004b358  cmp 0x3,r28
ram:0004b35a  be 0x0004b362
ram:0004b35c  cmp 0x4,r28
ram:0004b35e  be 0x0004b36e
ram:0004b360  br 0x0004b374
ram:0004b362  LAB_ram_0004b362: movea 0x74,r0,r10
ram:0004b366  br 0x0004b378
ram:0004b368  LAB_ram_0004b368: movea 0x63,r0,r10
ram:0004b36c  br 0x0004b378
ram:0004b36e  LAB_ram_0004b36e: movea 0x62,r0,r10
ram:0004b372  br 0x0004b378
ram:0004b374  LAB_ram_0004b374: movea 0x5f,r0,r10
ram:0004b378  LAB_ram_0004b378: mov r11,r16
ram:0004b37a  shl 0x1,r16
ram:0004b37c  add r29,r16
ram:0004b37e  st.h r10,0x0[r16]
ram:0004b382  add 0x1,r11
ram:0004b384  zxh r11
ram:0004b386  shl 0x1,r11
ram:0004b388  add r29,r11
ram:0004b38a  st.h r0,0x0[r11]
ram:0004b38e  ld.w 0x8[sp],r27
ram:0004b392  ld.w 0x4[sp],r28
ram:0004b396  ld.w 0x0[sp],r29
ram:0004b39a  ld.w 0xc[sp],lp
ram:0004b39e  addi 0x10,sp,sp
ram:0004b3a2  jmp [lp]
*/

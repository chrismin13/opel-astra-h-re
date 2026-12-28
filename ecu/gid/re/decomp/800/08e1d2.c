// FUN_ram_0008e1d2 @ ram:0008e1d2  (268 bytes)

undefined1 FUN_ram_0008e1d2(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int *piVar4;
  
  param_2 = param_2 & 0xff;
  uVar2 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar2 != 0) && (uVar2 < 7)) && (*(int *)(uVar2 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
      iVar1 = **(int **)(uVar2 * 4 + param_1 + 8);
      uVar3 = (**(code **)(iVar1 + 0x1c))
                        ((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar2 * 4 + param_1 + 8));
      return uVar3;
    }
  }
  else if ((((param_2 != 0) && (param_2 < 7)) && (*(int *)(param_2 * 4 + param_1 + 8) != 0)) &&
          (piVar4 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar4 != (int *)0x0)) {
    uVar3 = (**(code **)(*piVar4 + 0x1c))((int)*(short *)(*piVar4 + 0x18) + (int)piVar4,uVar2);
    return uVar3;
  }
  return 0;
}


/* ---- disassembly ----
ram:0008e1d2  add -0x8,sp
ram:0008e1d4  st.w lp,0x4[sp]
ram:0008e1d8  st.w r29,0x0[sp]
ram:0008e1dc  mov r6,r29
ram:0008e1de  zxb r7
ram:0008e1e0  zxb r9
ram:0008e1e2  mov r7,r17
ram:0008e1e4  cmp r0,r17
ram:0008e1e6  bne 0x0008e262
ram:0008e1e8  mov r9,r16
ram:0008e1ea  cmp r0,r16
ram:0008e1ec  bnh 0x0008e2ce
ram:0008e1ee  mov r9,r15
ram:0008e1f0  cmp 0x6,r15
ram:0008e1f2  bh 0x0008e2ce
ram:0008e1f4  movea 0xc,r29,r13
ram:0008e1f8  addi -0x4,r13,r14
ram:0008e1fc  mov r9,r11
ram:0008e1fe  shl 0x2,r11
ram:0008e200  mov r11,r12
ram:0008e202  mov r12,r10
ram:0008e204  add r14,r10
ram:0008e206  ld.w 0x0[r10],r17
ram:0008e20a  cmp r0,r17
ram:0008e20c  be 0x0008e2ce
ram:0008e20e  st.b r9,0xa[r29]
ram:0008e212  movea 0xc,r29,r15
ram:0008e216  addi -0x4,r15,r16
ram:0008e21a  mov r9,r13
ram:0008e21c  shl 0x2,r13
ram:0008e21e  mov r13,r14
ram:0008e220  mov r14,r12
ram:0008e222  add r16,r12
ram:0008e224  ld.w 0x0[r12],r11
ram:0008e228  ld.w 0x0[r11],r8
ram:0008e22c  addi 0x18,r8,r8
ram:0008e230  movea 0xc,r29,r17
ram:0008e234  addi -0x4,r17,r10
ram:0008e238  mov r9,r15
ram:0008e23a  shl 0x2,r15
ram:0008e23c  mov r15,r16
ram:0008e23e  mov r16,r14
ram:0008e240  add r10,r14
ram:0008e242  ld.w 0x0[r14],r13
ram:0008e246  ld.h 0x0[r8],r11
ram:0008e24a  mov r11,r12
ram:0008e24c  add r13,r12
ram:0008e24e  mov r12,r6
ram:0008e250  ld.w 0x4[r8],r10
ram:0008e254  mov 0x8e25c,lp
ram:0008e25a  jmp [r10]
ram:0008e25c  mov r10,r11
ram:0008e25e  zxb r11
ram:0008e260  br 0x0008e2d0
ram:0008e262  LAB_ram_0008e262: mov r7,r17
ram:0008e264  cmp r0,r17
ram:0008e266  bnh 0x0008e2ce
ram:0008e268  mov r7,r16
ram:0008e26a  cmp 0x7,r16
ram:0008e26c  bnc 0x0008e2ce
ram:0008e26e  movea 0xc,r29,r14
ram:0008e272  addi -0x4,r14,r15
ram:0008e276  mov r7,r12
ram:0008e278  shl 0x2,r12
ram:0008e27a  mov r12,r13
ram:0008e27c  mov r13,r11
ram:0008e27e  add r15,r11
ram:0008e280  ld.w 0x0[r11],r10
ram:0008e284  cmp r0,r10
ram:0008e286  be 0x0008e2ce
ram:0008e288  movea 0xc,r29,r16
ram:0008e28c  addi -0x4,r16,r17
ram:0008e290  mov r7,r14
ram:0008e292  shl 0x2,r14
ram:0008e294  mov r14,r15
ram:0008e296  mov r15,r13
ram:0008e298  add r17,r13
ram:0008e29a  ld.w 0x0[r13],r10
ram:0008e29e  ld.w 0x110[r10],r10
ram:0008e2a2  cmp r0,r10
ram:0008e2a4  be 0x0008e2ce
ram:0008e2a6  ld.w 0x0[r10],r13
ram:0008e2aa  addi 0x18,r13,r13
ram:0008e2ae  ld.h 0x0[r13],r11
ram:0008e2b2  mov r11,r12
ram:0008e2b4  add r10,r12
ram:0008e2b6  mov r12,r6
ram:0008e2b8  mov r9,r10
ram:0008e2ba  mov r10,r7
ram:0008e2bc  ld.w 0x4[r13],r17
ram:0008e2c0  mov 0x8e2c8,lp
ram:0008e2c6  jmp [r17]
ram:0008e2c8  mov r10,r11
ram:0008e2ca  zxb r11
ram:0008e2cc  br 0x0008e2d0
ram:0008e2ce  LAB_ram_0008e2ce: mov 0x0,r11
ram:0008e2d0  LAB_ram_0008e2d0: mov r11,r10
ram:0008e2d2  ld.w 0x4[sp],lp
ram:0008e2d6  ld.w 0x0[sp],r29
ram:0008e2da  add 0x8,sp
ram:0008e2dc  jmp [lp]
*/

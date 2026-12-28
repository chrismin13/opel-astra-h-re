// FUN_ram_0004e306 @ ram:0004e306  (182 bytes)

void FUN_ram_0004e306(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  for (uVar2 = 1; (int)uVar2 < (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
      uVar2 = uVar2 + 1 & 0xff) {
    iVar3 = uVar2 * 4;
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0xfc) + 0x2c);
    (**(code **)(iVar1 + 0xdc))(*(int *)(param_1 + 0xfc + iVar3) + (int)*(short *)(iVar1 + 0xd8));
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0xfc) + 0x2c);
    (**(code **)(iVar1 + 0x5c))(*(int *)(param_1 + 0xfc + iVar3) + (int)*(short *)(iVar1 + 0x58));
    *(undefined4 *)(iVar3 + param_1 + 0xfc) = 0;
  }
  *(undefined1 *)(param_1 + 0x17d) = 2;
  *(undefined2 *)(param_1 + 0x17e) = 0xffff;
  *(undefined **)(param_1 + 0x100) = &DAT_ram_0100903c;
  return;
}


/* ---- disassembly ----
ram:0004e306  add -0x10,sp
ram:0004e308  st.w lp,0xc[sp]
ram:0004e30c  st.w r27,0x8[sp]
ram:0004e310  st.w r28,0x4[sp]
ram:0004e314  st.w r29,0x0[sp]
ram:0004e318  mov r6,r28
ram:0004e31a  mov 0x1,r27
ram:0004e31c  br 0x0004e382
ram:0004e31e  LAB_ram_0004e31e: mov r27,r29
ram:0004e320  shl 0x2,r29
ram:0004e322  mov r29,r16
ram:0004e324  add r28,r16
ram:0004e326  ld.w 0xfc[r16],r14
ram:0004e32a  movea 0xfc,r28,r15
ram:0004e32e  mov r15,r13
ram:0004e330  add r29,r13
ram:0004e332  ld.w 0x2c[r14],r14
ram:0004e336  ld.w 0x0[r13],r6
ram:0004e33a  ld.h 0xd8[r14],r10
ram:0004e33e  ld.w 0xdc[r14],r16
ram:0004e342  mov 0x4e34e,lp
ram:0004e348  mov r10,r17
ram:0004e34a  add r17,r6
ram:0004e34c  jmp [r16]
ram:0004e34e  mov r29,r15
ram:0004e350  add r28,r15
ram:0004e352  ld.w 0xfc[r15],r14
ram:0004e356  movea 0xfc,r28,r12
ram:0004e35a  add r29,r12
ram:0004e35c  ld.w 0x2c[r14],r14
ram:0004e360  ld.w 0x0[r12],r6
ram:0004e364  ld.h 0x58[r14],r16
ram:0004e368  ld.w 0x5c[r14],r15
ram:0004e36c  mov 0x4e378,lp
ram:0004e372  mov r16,r10
ram:0004e374  add r10,r6
ram:0004e376  jmp [r15]
ram:0004e378  add r28,r29
ram:0004e37a  st.w r0,0xfc[r29]
ram:0004e37e  add 0x1,r27
ram:0004e380  zxb r27
ram:0004e382  LAB_ram_0004e382: ld.bu 0x17d[r28],r11
ram:0004e386  add -0x1,r11
ram:0004e388  mov r11,r17
ram:0004e38a  sxh r17
ram:0004e38c  cmp r17,r27
ram:0004e38e  blt 0x0004e31e
ram:0004e390  mov 0x2,r15
ram:0004e392  st.b r15,0x17d[r28]
ram:0004e396  mov -0x1,r14
ram:0004e398  st.h r14,0x17e[r28]
ram:0004e39c  mov 0x100903c,r14
ram:0004e3a2  st.w r14,0x100[r28]
ram:0004e3a6  ld.w 0x8[sp],r27
ram:0004e3aa  ld.w 0x4[sp],r28
ram:0004e3ae  ld.w 0x0[sp],r29
ram:0004e3b2  ld.w 0xc[sp],lp
ram:0004e3b6  addi 0x10,sp,sp
ram:0004e3ba  jmp [lp]
*/

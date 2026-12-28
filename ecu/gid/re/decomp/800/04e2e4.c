// FUN_ram_0004e2e4 @ ram:0004e2e4  (182 bytes)

void FUN_ram_0004e2e4(int param_1)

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
  *(undefined **)(param_1 + 0x100) = &DAT_ram_01009038;
  return;
}


/* ---- disassembly ----
ram:0004e2e4  add -0x10,sp
ram:0004e2e6  st.w lp,0xc[sp]
ram:0004e2ea  st.w r27,0x8[sp]
ram:0004e2ee  st.w r28,0x4[sp]
ram:0004e2f2  st.w r29,0x0[sp]
ram:0004e2f6  mov r6,r28
ram:0004e2f8  mov 0x1,r27
ram:0004e2fa  br 0x0004e360
ram:0004e2fc  LAB_ram_0004e2fc: mov r27,r29
ram:0004e2fe  shl 0x2,r29
ram:0004e300  mov r29,r16
ram:0004e302  add r28,r16
ram:0004e304  ld.w 0xfc[r16],r14
ram:0004e308  movea 0xfc,r28,r15
ram:0004e30c  mov r15,r13
ram:0004e30e  add r29,r13
ram:0004e310  ld.w 0x2c[r14],r14
ram:0004e314  ld.w 0x0[r13],r6
ram:0004e318  ld.h 0xd8[r14],r10
ram:0004e31c  ld.w 0xdc[r14],r16
ram:0004e320  mov 0x4e32c,lp
ram:0004e326  mov r10,r17
ram:0004e328  add r17,r6
ram:0004e32a  jmp [r16]
ram:0004e32c  mov r29,r15
ram:0004e32e  add r28,r15
ram:0004e330  ld.w 0xfc[r15],r14
ram:0004e334  movea 0xfc,r28,r12
ram:0004e338  add r29,r12
ram:0004e33a  ld.w 0x2c[r14],r14
ram:0004e33e  ld.w 0x0[r12],r6
ram:0004e342  ld.h 0x58[r14],r16
ram:0004e346  ld.w 0x5c[r14],r15
ram:0004e34a  mov 0x4e356,lp
ram:0004e350  mov r16,r10
ram:0004e352  add r10,r6
ram:0004e354  jmp [r15]
ram:0004e356  add r28,r29
ram:0004e358  st.w r0,0xfc[r29]
ram:0004e35c  add 0x1,r27
ram:0004e35e  zxb r27
ram:0004e360  LAB_ram_0004e360: ld.bu 0x17d[r28],r11
ram:0004e364  add -0x1,r11
ram:0004e366  mov r11,r17
ram:0004e368  sxh r17
ram:0004e36a  cmp r17,r27
ram:0004e36c  blt 0x0004e2fc
ram:0004e36e  mov 0x2,r15
ram:0004e370  st.b r15,0x17d[r28]
ram:0004e374  mov -0x1,r14
ram:0004e376  st.h r14,0x17e[r28]
ram:0004e37a  mov 0x1009038,r14
ram:0004e380  st.w r14,0x100[r28]
ram:0004e384  ld.w 0x8[sp],r27
ram:0004e388  ld.w 0x4[sp],r28
ram:0004e38c  ld.w 0x0[sp],r29
ram:0004e390  ld.w 0xc[sp],lp
ram:0004e394  addi 0x10,sp,sp
ram:0004e398  jmp [lp]
*/

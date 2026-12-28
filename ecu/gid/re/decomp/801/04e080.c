// FUN_ram_0004e080 @ ram:0004e080  (178 bytes)

void FUN_ram_0004e080(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(byte *)(param_1 + 0x17d) - 1 & 0xffff;
  iVar1 = FUN_ram_0003da06(&DAT_ram_010084f4);
  if (iVar1 != 0) {
    uVar2 = 0x10;
  }
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x17d); uVar3 = uVar3 + 1 & 0xff) {
    if ((uVar3 != 0) && (uVar3 < uVar2)) {
      iVar1 = *(int *)(uVar3 * 4 + param_1 + 0xfc);
      FUN_ram_0006852e(iVar1);
      if (*(char *)(iVar1 + 0x69) == '\0') {
        (**(code **)(*(int *)(iVar1 + 0x2c) + 0x14))
                  (*(short *)(*(int *)(iVar1 + 0x2c) + 0x10) + iVar1);
      }
      else {
        (**(code **)(*(int *)(iVar1 + 0x2c) + 0x1c))
                  (*(short *)(*(int *)(iVar1 + 0x2c) + 0x18) + iVar1);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004e080  addi -0x14,sp,sp
ram:0004e084  st.w lp,0x10[sp]
ram:0004e088  st.w r27,0x8[sp]
ram:0004e08c  st.w r28,0x4[sp]
ram:0004e090  st.w r29,0x0[sp]
ram:0004e094  st.w r26,0xc[sp]
ram:0004e098  mov r6,r26
ram:0004e09a  ld.bu 0x17d[r26],r17
ram:0004e09e  mov 0x10084f4,r6
ram:0004e0a4  addi -0x1,r17,r27
ram:0004e0a8  zxh r27
ram:0004e0aa  jarl 0x0003da06,lp
ram:0004e0ae  cmp r0,r10
ram:0004e0b0  be 0x0004e0b6
ram:0004e0b2  movea 0x10,r0,r27
ram:0004e0b6  LAB_ram_0004e0b6: mov 0x0,r29
ram:0004e0b8  br 0x0004e110
ram:0004e0ba  LAB_ram_0004e0ba: cmp r0,r29
ram:0004e0bc  be 0x0004e10c
ram:0004e0be  cmp r27,r29
ram:0004e0c0  bnc 0x0004e10c
ram:0004e0c2  mov r29,r11
ram:0004e0c4  shl 0x2,r11
ram:0004e0c6  add r26,r11
ram:0004e0c8  ld.w 0xfc[r11],r28
ram:0004e0cc  mov r28,r6
ram:0004e0ce  jarl 0x0006852e,lp
ram:0004e0d2  ld.bu 0x69[r28],r15
ram:0004e0d6  cmp r0,r15
ram:0004e0d8  be 0x0004e0f4
ram:0004e0da  ld.w 0x2c[r28],r10
ram:0004e0de  ld.h 0x18[r10],r13
ram:0004e0e2  ld.w 0x1c[r10],r12
ram:0004e0e6  mov 0x4e0f2,lp
ram:0004e0ec  mov r13,r6
ram:0004e0ee  add r28,r6
ram:0004e0f0  jmp [r12]
ram:0004e0f2  br 0x0004e10c
ram:0004e0f4  LAB_ram_0004e0f4: ld.w 0x2c[r28],r11
ram:0004e0f8  ld.h 0x10[r11],r10
ram:0004e0fc  ld.w 0x14[r11],r17
ram:0004e100  mov 0x4e10c,lp
ram:0004e106  mov r10,r6
ram:0004e108  add r28,r6
ram:0004e10a  jmp [r17]
ram:0004e10c  LAB_ram_0004e10c: add 0x1,r29
ram:0004e10e  zxb r29
ram:0004e110  LAB_ram_0004e110: ld.bu 0x17d[r26],r15
ram:0004e114  cmp r15,r29
ram:0004e116  bc 0x0004e0ba
ram:0004e118  ld.w 0xc[sp],r26
ram:0004e11c  ld.w 0x8[sp],r27
ram:0004e120  ld.w 0x4[sp],r28
ram:0004e124  ld.w 0x0[sp],r29
ram:0004e128  ld.w 0x10[sp],lp
ram:0004e12c  addi 0x14,sp,sp
ram:0004e130  jmp [lp]
*/

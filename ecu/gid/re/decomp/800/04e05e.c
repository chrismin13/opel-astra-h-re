// FUN_ram_0004e05e @ ram:0004e05e  (178 bytes)

void FUN_ram_0004e05e(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(byte *)(param_1 + 0x17d) - 1 & 0xffff;
  iVar1 = FUN_ram_0003dc9c(&DAT_ram_010084f0);
  if (iVar1 != 0) {
    uVar2 = 0x10;
  }
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x17d); uVar3 = uVar3 + 1 & 0xff) {
    if ((uVar3 != 0) && (uVar3 < uVar2)) {
      iVar1 = *(int *)(uVar3 * 4 + param_1 + 0xfc);
      FUN_ram_000684f4(iVar1);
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
ram:0004e05e  addi -0x14,sp,sp
ram:0004e062  st.w lp,0x10[sp]
ram:0004e066  st.w r27,0x8[sp]
ram:0004e06a  st.w r28,0x4[sp]
ram:0004e06e  st.w r29,0x0[sp]
ram:0004e072  st.w r26,0xc[sp]
ram:0004e076  mov r6,r26
ram:0004e078  ld.bu 0x17d[r26],r17
ram:0004e07c  mov 0x10084f0,r6
ram:0004e082  addi -0x1,r17,r27
ram:0004e086  zxh r27
ram:0004e088  jarl 0x0003dc9c,lp
ram:0004e08c  cmp r0,r10
ram:0004e08e  be 0x0004e094
ram:0004e090  movea 0x10,r0,r27
ram:0004e094  LAB_ram_0004e094: mov 0x0,r29
ram:0004e096  br 0x0004e0ee
ram:0004e098  LAB_ram_0004e098: cmp r0,r29
ram:0004e09a  be 0x0004e0ea
ram:0004e09c  cmp r27,r29
ram:0004e09e  bnc 0x0004e0ea
ram:0004e0a0  mov r29,r11
ram:0004e0a2  shl 0x2,r11
ram:0004e0a4  add r26,r11
ram:0004e0a6  ld.w 0xfc[r11],r28
ram:0004e0aa  mov r28,r6
ram:0004e0ac  jarl 0x000684f4,lp
ram:0004e0b0  ld.bu 0x69[r28],r15
ram:0004e0b4  cmp r0,r15
ram:0004e0b6  be 0x0004e0d2
ram:0004e0b8  ld.w 0x2c[r28],r10
ram:0004e0bc  ld.h 0x18[r10],r13
ram:0004e0c0  ld.w 0x1c[r10],r12
ram:0004e0c4  mov 0x4e0d0,lp
ram:0004e0ca  mov r13,r6
ram:0004e0cc  add r28,r6
ram:0004e0ce  jmp [r12]
ram:0004e0d0  br 0x0004e0ea
ram:0004e0d2  LAB_ram_0004e0d2: ld.w 0x2c[r28],r11
ram:0004e0d6  ld.h 0x10[r11],r10
ram:0004e0da  ld.w 0x14[r11],r17
ram:0004e0de  mov 0x4e0ea,lp
ram:0004e0e4  mov r10,r6
ram:0004e0e6  add r28,r6
ram:0004e0e8  jmp [r17]
ram:0004e0ea  LAB_ram_0004e0ea: add 0x1,r29
ram:0004e0ec  zxb r29
ram:0004e0ee  LAB_ram_0004e0ee: ld.bu 0x17d[r26],r15
ram:0004e0f2  cmp r15,r29
ram:0004e0f4  bc 0x0004e098
ram:0004e0f6  ld.w 0xc[sp],r26
ram:0004e0fa  ld.w 0x8[sp],r27
ram:0004e0fe  ld.w 0x4[sp],r28
ram:0004e102  ld.w 0x0[sp],r29
ram:0004e106  ld.w 0x10[sp],lp
ram:0004e10a  addi 0x14,sp,sp
ram:0004e10e  jmp [lp]
*/

// FUN_ram_0008b1ae @ ram:0008b1ae  (136 bytes)

void FUN_ram_0008b1ae(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x1069) != '\0') && (*(uint *)(param_1 + 0xa10) <= DAT_ram_01045708)) {
    uVar3 = 0;
    do {
      puVar2 = (undefined1 *)(uVar3 * 0x18 + param_1 + 0x5b0);
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0) &&
         (iVar1 = FUN_ram_0008a602(param_1,puVar2), iVar1 != 0)) {
        *puVar2 = 0;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
    FUN_ram_00008a18();
    *(undefined1 *)(param_1 + 0x1069) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0008b1ae  add -0x10,sp
ram:0008b1b0  st.w lp,0xc[sp]
ram:0008b1b4  st.w r27,0x8[sp]
ram:0008b1b8  st.w r28,0x4[sp]
ram:0008b1bc  st.w r29,0x0[sp]
ram:0008b1c0  mov r6,r28
ram:0008b1c2  ld.bu 0x1069[r28],r17
ram:0008b1c6  cmp r0,r17
ram:0008b1c8  be 0x0008b220
ram:0008b1ca  ld.w 0xa10[r28],r16
ram:0008b1ce  movhi 0x104,r0,r15
ram:0008b1d2  ld.w 0x5708[r15],r15
ram:0008b1d6  cmp r16,r15
ram:0008b1d8  bc 0x0008b220
ram:0008b1da  mov 0x0,r29
ram:0008b1dc  LAB_ram_0008b1dc: mulhi 0x18,r29,r14
ram:0008b1e0  movea 0x5b0,r28,r13
ram:0008b1e4  mov r14,r27
ram:0008b1e6  add r13,r27
ram:0008b1e8  mulhi 0x18,r29,r12
ram:0008b1ec  movea 0x5b0,r28,r10
ram:0008b1f0  mov r12,r11
ram:0008b1f2  add r10,r11
ram:0008b1f4  ld.w 0x8[r11],r17
ram:0008b1f8  cmp r0,r17
ram:0008b1fa  be 0x0008b20c
ram:0008b1fc  mov r28,r6
ram:0008b1fe  mov r27,r7
ram:0008b200  jarl 0x0008a602,lp
ram:0008b204  cmp r0,r10
ram:0008b206  be 0x0008b20c
ram:0008b208  st.b r0,0x0[r27]
ram:0008b20c  LAB_ram_0008b20c: add 0x1,r29
ram:0008b20e  zxb r29
ram:0008b210  mov r29,r16
ram:0008b212  addi -0x2e,r16,r0
ram:0008b216  bnc 0x0008b1dc
ram:0008b218  jarl 0x00008a18,lp
ram:0008b21c  st.b r0,0x1069[r28]
ram:0008b220  LAB_ram_0008b220: ld.w 0xc[sp],lp
ram:0008b224  ld.w 0x0[sp],r29
ram:0008b228  ld.w 0x4[sp],r28
ram:0008b22c  ld.w 0x8[sp],r27
ram:0008b230  addi 0x10,sp,sp
ram:0008b234  jmp [lp]
*/

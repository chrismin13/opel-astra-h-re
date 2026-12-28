// FUN_ram_000b5bfc @ ram:000b5bfc  (150 bytes)

int FUN_ram_000b5bfc(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar1 = param_2[1];
  uVar3 = 0xffffff;
  iVar5 = *param_2;
  iVar6 = 0;
  do {
    if (param_1 == *(int *)(iVar6 * 4 + iVar1)) {
      return iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < iVar5);
  iVar6 = 0;
  do {
    uVar2 = LCD_ColorDistance(param_1,*(undefined4 *)(iVar6 * 4 + iVar1));
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
      iVar4 = iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < iVar5);
  return iVar4;
}


/* ---- disassembly ----
ram:000b5bfc  addi -0x1c,sp,sp
ram:000b5c00  st.w lp,0x18[sp]
ram:000b5c04  st.w r24,0x14[sp]
ram:000b5c08  mov r6,r24
ram:000b5c0a  st.w r26,0xc[sp]
ram:000b5c0e  mov 0x0,r26
ram:000b5c10  st.w r25,0x10[sp]
ram:000b5c14  movhi 0x100,r0,r25
ram:000b5c18  st.w r27,0x8[sp]
ram:000b5c1c  st.w r28,0x4[sp]
ram:000b5c20  st.w r29,0x0[sp]
ram:000b5c24  ld.w 0x4[r7],r10
ram:000b5c28  movea -0x1,r25,r25
ram:000b5c2c  ld.w 0x0[r7],r27
ram:000b5c30  mov 0x0,r29
ram:000b5c32  mov r10,r28
ram:000b5c34  LAB_ram_000b5c34: mov r29,r17
ram:000b5c36  shl 0x2,r17
ram:000b5c38  add r28,r17
ram:000b5c3a  ld.w 0x0[r17],r14
ram:000b5c3e  cmp r14,r24
ram:000b5c40  bne 0x000b5c46
ram:000b5c42  mov r29,r10
ram:000b5c44  br 0x000b5c70
ram:000b5c46  LAB_ram_000b5c46: add 0x1,r29
ram:000b5c48  cmp r27,r29
ram:000b5c4a  blt 0x000b5c34
ram:000b5c4c  mov 0x0,r29
ram:000b5c4e  mov r10,r28
ram:000b5c50  LAB_ram_000b5c50: mov r29,r13
ram:000b5c52  shl 0x2,r13
ram:000b5c54  add r28,r13
ram:000b5c56  ld.w 0x0[r13],r7
ram:000b5c5a  mov r24,r6
ram:000b5c5c  jarl 0x000b5e08,lp
ram:000b5c60  cmp r25,r10
ram:000b5c62  bnc 0x000b5c68
ram:000b5c64  mov r10,r25
ram:000b5c66  mov r29,r26
ram:000b5c68  LAB_ram_000b5c68: add 0x1,r29
ram:000b5c6a  cmp r27,r29
ram:000b5c6c  blt 0x000b5c50
ram:000b5c6e  mov r26,r10
ram:000b5c70  LAB_ram_000b5c70: ld.w 0x14[sp],r24
ram:000b5c74  ld.w 0x10[sp],r25
ram:000b5c78  ld.w 0xc[sp],r26
ram:000b5c7c  ld.w 0x8[sp],r27
ram:000b5c80  ld.w 0x4[sp],r28
ram:000b5c84  ld.w 0x0[sp],r29
ram:000b5c88  ld.w 0x18[sp],lp
ram:000b5c8c  addi 0x1c,sp,sp
ram:000b5c90  jmp [lp]
*/

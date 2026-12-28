// FUN_ram_000b7a4e @ ram:000b7a4e  (122 bytes)

undefined1 * FUN_ram_000b7a4e(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1 == (int *)0x0) || (iVar4 = param_1[2], iVar4 == 0)) ||
     (iVar2 = *param_1, 0x100 < iVar2)) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar1 = FUN_ram_000b7426(*(undefined4 *)(iVar5 * 4 + iVar4));
      (&DAT_ram_01045664)[iVar5] = uVar1;
    }
    puVar3 = &DAT_ram_01045664;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000b7a4e  addi -0x14,sp,sp
ram:000b7a52  st.w lp,0x10[sp]
ram:000b7a56  st.w r26,0xc[sp]
ram:000b7a5a  st.w r27,0x8[sp]
ram:000b7a5e  st.w r28,0x4[sp]
ram:000b7a62  st.w r29,0x0[sp]
ram:000b7a66  cmp r0,r6
ram:000b7a68  be 0x000b7a7c
ram:000b7a6a  ld.w 0x8[r6],r11
ram:000b7a6e  cmp r0,r11
ram:000b7a70  be 0x000b7a7c
ram:000b7a72  ld.w 0x0[r6],r10
ram:000b7a76  addi -0x100,r10,r0
ram:000b7a7a  ble 0x000b7a80
ram:000b7a7c  LAB_ram_000b7a7c: mov 0x0,r10
ram:000b7a7e  br 0x000b7aae
ram:000b7a80  LAB_ram_000b7a80: mov r10,r27
ram:000b7a82  mov r11,r26
ram:000b7a84  mov 0x0,r29
ram:000b7a86  br 0x000b7aa2
ram:000b7a88  LAB_ram_000b7a88: mov r29,r17
ram:000b7a8a  shl 0x2,r17
ram:000b7a8c  add r26,r17
ram:000b7a8e  ld.w 0x0[r17],r6
ram:000b7a92  mov r29,r28
ram:000b7a94  movhi 0x104,r28,r28
ram:000b7a98  jarl 0x000b7426,lp
ram:000b7a9c  st.b r10,0x5664[r28]
ram:000b7aa0  add 0x1,r29
ram:000b7aa2  LAB_ram_000b7aa2: cmp r27,r29
ram:000b7aa4  blt 0x000b7a88
ram:000b7aa6  movhi 0x104,r0,r10
ram:000b7aaa  movea 0x5664,r10,r10
ram:000b7aae  LAB_ram_000b7aae: ld.w 0xc[sp],r26
ram:000b7ab2  ld.w 0x8[sp],r27
ram:000b7ab6  ld.w 0x4[sp],r28
ram:000b7aba  ld.w 0x0[sp],r29
ram:000b7abe  ld.w 0x10[sp],lp
ram:000b7ac2  addi 0x14,sp,sp
ram:000b7ac6  jmp [lp]
*/

// FUN_ram_000b890e @ ram:000b890e  (122 bytes)

undefined1 * FUN_ram_000b890e(int *param_1)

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
      uVar1 = FUN_ram_000b82e6(*(undefined4 *)(iVar5 * 4 + iVar4));
      (&DAT_ram_01045f90)[iVar5] = uVar1;
    }
    puVar3 = &DAT_ram_01045f90;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000b890e  addi -0x14,sp,sp
ram:000b8912  st.w lp,0x10[sp]
ram:000b8916  st.w r26,0xc[sp]
ram:000b891a  st.w r27,0x8[sp]
ram:000b891e  st.w r28,0x4[sp]
ram:000b8922  st.w r29,0x0[sp]
ram:000b8926  cmp r0,r6
ram:000b8928  be 0x000b893c
ram:000b892a  ld.w 0x8[r6],r11
ram:000b892e  cmp r0,r11
ram:000b8930  be 0x000b893c
ram:000b8932  ld.w 0x0[r6],r10
ram:000b8936  addi -0x100,r10,r0
ram:000b893a  ble 0x000b8940
ram:000b893c  LAB_ram_000b893c: mov 0x0,r10
ram:000b893e  br 0x000b896e
ram:000b8940  LAB_ram_000b8940: mov r10,r27
ram:000b8942  mov r11,r26
ram:000b8944  mov 0x0,r29
ram:000b8946  br 0x000b8962
ram:000b8948  LAB_ram_000b8948: mov r29,r17
ram:000b894a  shl 0x2,r17
ram:000b894c  add r26,r17
ram:000b894e  ld.w 0x0[r17],r6
ram:000b8952  mov r29,r28
ram:000b8954  movhi 0x104,r28,r28
ram:000b8958  jarl 0x000b82e6,lp
ram:000b895c  st.b r10,0x5f90[r28]
ram:000b8960  add 0x1,r29
ram:000b8962  LAB_ram_000b8962: cmp r27,r29
ram:000b8964  blt 0x000b8948
ram:000b8966  movhi 0x104,r0,r10
ram:000b896a  movea 0x5f90,r10,r10
ram:000b896e  LAB_ram_000b896e: ld.w 0xc[sp],r26
ram:000b8972  ld.w 0x8[sp],r27
ram:000b8976  ld.w 0x4[sp],r28
ram:000b897a  ld.w 0x0[sp],r29
ram:000b897e  ld.w 0x10[sp],lp
ram:000b8982  addi 0x14,sp,sp
ram:000b8986  jmp [lp]
*/

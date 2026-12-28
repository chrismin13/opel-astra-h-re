// FUN_ram_000b6910 @ ram:000b6910  (200 bytes)

void FUN_ram_000b6910(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  iVar1 = FUN_ram_000b6806();
  uVar2 = FUN_ram_000b6908(iVar1 + 0x400);
  sVar3 = (short)param_3;
  iVar4 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  uVar2 = FUN_ram_000b6882(iVar1 + 0x400);
  iVar1 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  if (iVar4 < 0) {
    iVar4 = -(0x200 - iVar4 >> 10);
  }
  else {
    iVar4 = iVar4 + 0x200 >> 10;
  }
  if (iVar1 < 0) {
    iVar1 = -(0x200 - iVar1 >> 10);
  }
  else {
    iVar1 = iVar1 + 0x200 >> 10;
  }
  *param_4 = iVar4;
  *param_5 = iVar1;
  return;
}


/* ---- disassembly ----
ram:000b6910  addi -0x18,sp,sp
ram:000b6914  st.w lp,0x14[sp]
ram:000b6918  st.w r27,0x8[sp]
ram:000b691c  st.w r29,0x0[sp]
ram:000b6920  st.w r28,0x4[sp]
ram:000b6924  mov r8,r28
ram:000b6926  st.w r26,0xc[sp]
ram:000b692a  mov r9,r26
ram:000b692c  st.w r25,0x10[sp]
ram:000b6930  ld.w 0x18[sp],r25
ram:000b6934  jarl 0x000b6806,lp
ram:000b6938  addi 0x400,r10,r27
ram:000b693c  mov r27,r6
ram:000b693e  jarl 0x000b6908,lp
ram:000b6942  mov r28,r29
ram:000b6944  mulh r10,r29
ram:000b6946  mov r28,r11
ram:000b6948  shr 0xf,r11
ram:000b694a  add 0x1,r11
ram:000b694c  shr 0x1,r11
ram:000b694e  mulh r10,r11
ram:000b6950  shr 0xf,r10
ram:000b6952  add 0x1,r10
ram:000b6954  shr 0x1,r10
ram:000b6956  mulh r28,r10
ram:000b6958  shl 0x10,r11
ram:000b695a  add r11,r29
ram:000b695c  shl 0x10,r10
ram:000b695e  add r10,r29
ram:000b6960  mov r27,r6
ram:000b6962  jarl 0x000b6882,lp
ram:000b6966  mov r28,r12
ram:000b6968  mulh r10,r12
ram:000b696a  mov r28,r11
ram:000b696c  shr 0xf,r11
ram:000b696e  add 0x1,r11
ram:000b6970  shr 0x1,r11
ram:000b6972  mulh r10,r11
ram:000b6974  shr 0xf,r10
ram:000b6976  add 0x1,r10
ram:000b6978  shr 0x1,r10
ram:000b697a  mulh r28,r10
ram:000b697c  shl 0x10,r11
ram:000b697e  add r11,r12
ram:000b6980  shl 0x10,r10
ram:000b6982  add r10,r12
ram:000b6984  cmp r0,r29
ram:000b6986  bge 0x000b6994
ram:000b6988  movea 0x200,r0,r10
ram:000b698c  sub r29,r10
ram:000b698e  sar 0xa,r10
ram:000b6990  subr r0,r10
ram:000b6992  br 0x000b699a
ram:000b6994  LAB_ram_000b6994: addi 0x200,r29,r10
ram:000b6998  sar 0xa,r10
ram:000b699a  LAB_ram_000b699a: mov r10,r29
ram:000b699c  cmp r0,r12
ram:000b699e  bge 0x000b69ac
ram:000b69a0  movea 0x200,r0,r10
ram:000b69a4  sub r12,r10
ram:000b69a6  sar 0xa,r10
ram:000b69a8  subr r0,r10
ram:000b69aa  br 0x000b69b2
ram:000b69ac  LAB_ram_000b69ac: addi 0x200,r12,r10
ram:000b69b0  sar 0xa,r10
ram:000b69b2  LAB_ram_000b69b2: st.w r29,0x0[r26]
ram:000b69b6  st.w r10,0x0[r25]
ram:000b69ba  ld.w 0x10[sp],r25
ram:000b69be  ld.w 0xc[sp],r26
ram:000b69c2  ld.w 0x8[sp],r27
ram:000b69c6  ld.w 0x4[sp],r28
ram:000b69ca  ld.w 0x0[sp],r29
ram:000b69ce  ld.w 0x14[sp],lp
ram:000b69d2  addi 0x18,sp,sp
ram:000b69d6  jmp [lp]
*/

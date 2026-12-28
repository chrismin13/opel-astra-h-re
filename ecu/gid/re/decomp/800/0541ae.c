// FUN_ram_000541ae @ ram:000541ae  (222 bytes)

undefined2 FUN_ram_000541ae(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x5e80) == 0) {
    iVar3 = (DAT_ram_01044de0 % 0x18) * 8;
    if ((((*(int *)(iVar3 + param_1) == 0) || (*(int *)(iVar3 + param_1) == param_2)) ||
        (iVar3 = FUN_ram_0005416a(), iVar3 == 0)) || (*(int *)(param_1 + 0x5e80) == 0)) {
      uVar4 = 0;
      do {
        if (((*(int *)(uVar4 * 8 + param_1) != 0) && (*(int *)(uVar4 * 8 + param_1) != param_2)) &&
           ((iVar3 = FUN_ram_0005416a(), iVar3 != 0 && (*(int *)(param_1 + 0x5e80) != 0))))
        goto LAB_ram_00054230;
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar4 < 0x18);
      uVar1 = 0xffff;
    }
    else {
LAB_ram_00054230:
      uVar1 = FUN_ram_000541ae(param_1,param_2);
    }
  }
  else {
    FUN_ram_00053f6a();
    puVar2 = *(undefined2 **)(param_1 + 0x5e80);
    *(int *)(puVar2 + 2) = param_2;
    uVar1 = *puVar2;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined4 *)(param_1 + 0x5e80) = *(undefined4 *)(puVar2 + 0x3a);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000541ae  add -0x10,sp
ram:000541b0  st.w lp,0xc[sp]
ram:000541b4  st.w r27,0x8[sp]
ram:000541b8  st.w r28,0x4[sp]
ram:000541bc  st.w r29,0x0[sp]
ram:000541c0  mov r6,r29
ram:000541c2  ld.w 0x5e80[r29],r17
ram:000541c6  mov r7,r27
ram:000541c8  cmp r0,r17
ram:000541ca  be 0x000541f6
ram:000541cc  jarl 0x00053f6a,lp
ram:000541d0  ld.w 0x5e80[r29],r10
ram:000541d4  st.w r27,0x4[r10]
ram:000541d8  ld.w 0x74[r10],r12
ram:000541dc  ld.hu 0x0[r10],r11
ram:000541e0  st.b r0,0xa[r10]
ram:000541e4  st.b r0,0xb[r10]
ram:000541e8  st.b r0,0x9[r10]
ram:000541ec  mov r11,r10
ram:000541ee  zxh r10
ram:000541f0  st.w r12,0x5e80[r29]
ram:000541f4  br 0x00054276
ram:000541f6  LAB_ram_000541f6: movhi 0x104,r0,r17
ram:000541fa  ld.w 0x4de0[r17],r17
ram:000541fe  movea 0x18,r0,r16
ram:00054202  divu r16,r17,r10
ram:00054206  zxh r10
ram:00054208  shl 0x3,r10
ram:0005420a  mov r10,r14
ram:0005420c  add r29,r14
ram:0005420e  ld.w 0x0[r14],r13
ram:00054212  cmp r0,r13
ram:00054214  be 0x0005423c
ram:00054216  add r29,r10
ram:00054218  ld.w 0x0[r10],r6
ram:0005421c  cmp r27,r6
ram:0005421e  be 0x0005423c
ram:00054220  jarl 0x0005416a,lp
ram:00054224  cmp r0,r10
ram:00054226  be 0x0005423c
ram:00054228  ld.w 0x5e80[r29],r11
ram:0005422c  cmp r0,r11
ram:0005422e  be 0x0005423c
ram:00054230  LAB_ram_00054230: mov r29,r6
ram:00054232  mov r27,r7
ram:00054234  jarl 0x000541ae,lp
ram:00054238  zxh r10
ram:0005423a  br 0x00054276
ram:0005423c  LAB_ram_0005423c: mov 0x0,r28
ram:0005423e  LAB_ram_0005423e: mov r28,r10
ram:00054240  shl 0x3,r10
ram:00054242  mov r10,r17
ram:00054244  add r29,r17
ram:00054246  ld.w 0x0[r17],r16
ram:0005424a  cmp r0,r16
ram:0005424c  be 0x00054268
ram:0005424e  add r29,r10
ram:00054250  ld.w 0x0[r10],r6
ram:00054254  cmp r27,r6
ram:00054256  be 0x00054268
ram:00054258  jarl 0x0005416a,lp
ram:0005425c  cmp r0,r10
ram:0005425e  be 0x00054268
ram:00054260  ld.w 0x5e80[r29],r14
ram:00054264  cmp r0,r14
ram:00054266  bne 0x00054230
ram:00054268  LAB_ram_00054268: add 0x1,r28
ram:0005426a  zxh r28
ram:0005426c  addi -0x18,r28,r0
ram:00054270  bnc 0x0005423e
ram:00054272  ori 0xffff,r0,r10
ram:00054276  LAB_ram_00054276: ld.w 0x8[sp],r27
ram:0005427a  ld.w 0x4[sp],r28
ram:0005427e  ld.w 0x0[sp],r29
ram:00054282  ld.w 0xc[sp],lp
ram:00054286  addi 0x10,sp,sp
ram:0005428a  jmp [lp]
*/

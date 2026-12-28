// FUN_ram_000541e8 @ ram:000541e8  (222 bytes)

undefined2 FUN_ram_000541e8(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x5e80) == 0) {
    iVar3 = (DAT_ram_01045708 % 0x18) * 8;
    if ((((*(int *)(iVar3 + param_1) == 0) || (*(int *)(iVar3 + param_1) == param_2)) ||
        (iVar3 = FUN_ram_000541a4(), iVar3 == 0)) || (*(int *)(param_1 + 0x5e80) == 0)) {
      uVar4 = 0;
      do {
        if (((*(int *)(uVar4 * 8 + param_1) != 0) && (*(int *)(uVar4 * 8 + param_1) != param_2)) &&
           ((iVar3 = FUN_ram_000541a4(), iVar3 != 0 && (*(int *)(param_1 + 0x5e80) != 0))))
        goto LAB_ram_0005426a;
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar4 < 0x18);
      uVar1 = 0xffff;
    }
    else {
LAB_ram_0005426a:
      uVar1 = FUN_ram_000541e8(param_1,param_2);
    }
  }
  else {
    FUN_ram_00053fa4();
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
ram:000541e8  add -0x10,sp
ram:000541ea  st.w lp,0xc[sp]
ram:000541ee  st.w r27,0x8[sp]
ram:000541f2  st.w r28,0x4[sp]
ram:000541f6  st.w r29,0x0[sp]
ram:000541fa  mov r6,r29
ram:000541fc  ld.w 0x5e80[r29],r17
ram:00054200  mov r7,r27
ram:00054202  cmp r0,r17
ram:00054204  be 0x00054230
ram:00054206  jarl 0x00053fa4,lp
ram:0005420a  ld.w 0x5e80[r29],r10
ram:0005420e  st.w r27,0x4[r10]
ram:00054212  ld.w 0x74[r10],r12
ram:00054216  ld.hu 0x0[r10],r11
ram:0005421a  st.b r0,0xa[r10]
ram:0005421e  st.b r0,0xb[r10]
ram:00054222  st.b r0,0x9[r10]
ram:00054226  mov r11,r10
ram:00054228  zxh r10
ram:0005422a  st.w r12,0x5e80[r29]
ram:0005422e  br 0x000542b0
ram:00054230  LAB_ram_00054230: movhi 0x104,r0,r17
ram:00054234  ld.w 0x5708[r17],r17
ram:00054238  movea 0x18,r0,r16
ram:0005423c  divu r16,r17,r10
ram:00054240  zxh r10
ram:00054242  shl 0x3,r10
ram:00054244  mov r10,r14
ram:00054246  add r29,r14
ram:00054248  ld.w 0x0[r14],r13
ram:0005424c  cmp r0,r13
ram:0005424e  be 0x00054276
ram:00054250  add r29,r10
ram:00054252  ld.w 0x0[r10],r6
ram:00054256  cmp r27,r6
ram:00054258  be 0x00054276
ram:0005425a  jarl 0x000541a4,lp
ram:0005425e  cmp r0,r10
ram:00054260  be 0x00054276
ram:00054262  ld.w 0x5e80[r29],r11
ram:00054266  cmp r0,r11
ram:00054268  be 0x00054276
ram:0005426a  LAB_ram_0005426a: mov r29,r6
ram:0005426c  mov r27,r7
ram:0005426e  jarl 0x000541e8,lp
ram:00054272  zxh r10
ram:00054274  br 0x000542b0
ram:00054276  LAB_ram_00054276: mov 0x0,r28
ram:00054278  LAB_ram_00054278: mov r28,r10
ram:0005427a  shl 0x3,r10
ram:0005427c  mov r10,r17
ram:0005427e  add r29,r17
ram:00054280  ld.w 0x0[r17],r16
ram:00054284  cmp r0,r16
ram:00054286  be 0x000542a2
ram:00054288  add r29,r10
ram:0005428a  ld.w 0x0[r10],r6
ram:0005428e  cmp r27,r6
ram:00054290  be 0x000542a2
ram:00054292  jarl 0x000541a4,lp
ram:00054296  cmp r0,r10
ram:00054298  be 0x000542a2
ram:0005429a  ld.w 0x5e80[r29],r14
ram:0005429e  cmp r0,r14
ram:000542a0  bne 0x0005426a
ram:000542a2  LAB_ram_000542a2: add 0x1,r28
ram:000542a4  zxh r28
ram:000542a6  addi -0x18,r28,r0
ram:000542aa  bnc 0x00054278
ram:000542ac  ori 0xffff,r0,r10
ram:000542b0  LAB_ram_000542b0: ld.w 0x8[sp],r27
ram:000542b4  ld.w 0x4[sp],r28
ram:000542b8  ld.w 0x0[sp],r29
ram:000542bc  ld.w 0xc[sp],lp
ram:000542c0  addi 0x10,sp,sp
ram:000542c4  jmp [lp]
*/

// CTypewriter_ShowParts @ ram:00063584  (306 bytes)

void CTypewriter_ShowParts(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x484) == '\0') {
    return;
  }
  uVar5 = 0;
  do {
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1 & 0xff;
    *(undefined1 *)(*(int *)(iVar1 + param_1 + 0x404) + 0x69) = 0;
  } while (uVar5 < 0xd);
  if (*(byte *)(param_1 + 0x185) < 2) {
    iVar1 = *(int *)(param_1 + 0x418);
    iVar3 = *(int *)(param_1 + 0x41c);
    *(undefined1 *)(*(int *)(param_1 + 0x414) + 0x69) = 1;
    iVar4 = *(int *)(param_1 + 0x420);
    *(undefined1 *)(iVar1 + 0x69) = 1;
    iVar1 = *(int *)(param_1 + 0x428);
    iVar2 = *(int *)(param_1 + 0x42c);
    *(undefined1 *)(iVar3 + 0x69) = 1;
    *(undefined1 *)(iVar4 + 0x69) = 1;
    *(undefined1 *)(iVar1 + 0x69) = 1;
    iVar4 = *(int *)(param_1 + 0x430);
    iVar1 = *(int *)(param_1 + 0x434);
    *(undefined1 *)(iVar2 + 0x69) = 1;
    *(undefined1 *)(iVar4 + 0x69) = 1;
  }
  else {
    if (*(byte *)(param_1 + 0x185) != 2) goto LAB_ram_00063630;
    iVar3 = *(int *)(param_1 + 0x42c);
    iVar1 = *(int *)(param_1 + 0x434);
    iVar4 = *(int *)(param_1 + 0x430);
    *(undefined1 *)(*(int *)(param_1 + 0x428) + 0x69) = 1;
    *(undefined1 *)(iVar3 + 0x69) = 1;
    *(undefined1 *)(iVar4 + 0x69) = 1;
  }
  *(undefined1 *)(iVar1 + 0x69) = 1;
LAB_ram_00063630:
  iVar4 = *(int *)(param_1 + 0x42c);
  iVar1 = *(int *)(param_1 + 0x430);
  *(undefined1 *)(*(int *)(param_1 + 0x428) + 0x6a) = 1;
  uVar5 = 0;
  *(undefined1 *)(iVar4 + 0x6a) = 1;
  *(undefined1 *)(iVar1 + 0x6a) = 1;
  do {
    iVar1 = uVar5 * 4;
    if (*(char *)(*(int *)(iVar1 + param_1 + 0x404) + 0x69) == '\0') {
      iVar4 = *(int *)(iVar1 + param_1 + 0x404);
      iVar1 = *(int *)(iVar4 + 0x2c);
      (**(code **)(iVar1 + 0x14))(*(short *)(iVar1 + 0x10) + iVar4);
    }
    else {
      iVar4 = *(int *)(iVar1 + param_1 + 0x404);
      iVar1 = *(int *)(iVar4 + 0x2c);
      (**(code **)(iVar1 + 0x1c))(*(short *)(iVar1 + 0x18) + iVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 0xd);
  return;
}


/* ---- disassembly ----
ram:00063584  add -0xc,sp
ram:00063586  st.w lp,0x8[sp]
ram:0006358a  st.w r28,0x4[sp]
ram:0006358e  st.w r29,0x0[sp]
ram:00063592  mov r6,r29
ram:00063594  ld.bu 0x484[r29],r17
ram:00063598  cmp r0,r17
ram:0006359a  bne 0x000635a0
ram:0006359c  jr 0x000636a6
ram:000635a0  LAB_ram_000635a0: mov 0x0,r28
ram:000635a2  LAB_ram_000635a2: mov r28,r16
ram:000635a4  shl 0x2,r16
ram:000635a6  add r29,r16
ram:000635a8  ld.w 0x404[r16],r12
ram:000635ac  add 0x1,r28
ram:000635ae  zxb r28
ram:000635b0  cmp 0xd,r28
ram:000635b2  st.b r0,0x69[r12]
ram:000635b6  bc 0x000635a2
ram:000635b8  ld.bu 0x185[r29],r10
ram:000635bc  cmp 0x2,r10
ram:000635be  bc 0x000635c4
ram:000635c0  be 0x00063608
ram:000635c2  br 0x00063630
ram:000635c4  LAB_ram_000635c4: ld.w 0x414[r29],r10
ram:000635c8  mov 0x1,r17
ram:000635ca  ld.w 0x418[r29],r16
ram:000635ce  ld.w 0x41c[r29],r14
ram:000635d2  st.b r17,0x69[r10]
ram:000635d6  ld.w 0x420[r29],r12
ram:000635da  st.b r17,0x69[r16]
ram:000635de  ld.w 0x428[r29],r10
ram:000635e2  ld.w 0x42c[r29],r16
ram:000635e6  st.b r17,0x69[r14]
ram:000635ea  st.b r17,0x69[r12]
ram:000635ee  st.b r17,0x69[r10]
ram:000635f2  ld.w 0x430[r29],r14
ram:000635f6  ld.w 0x434[r29],r12
ram:000635fa  st.b r17,0x69[r16]
ram:000635fe  st.b r17,0x69[r14]
ram:00063602  movea 0x69,r12,r10
ram:00063606  br 0x0006362a
ram:00063608  LAB_ram_00063608: ld.w 0x428[r29],r11
ram:0006360c  mov 0x1,r10
ram:0006360e  ld.w 0x42c[r29],r17
ram:00063612  ld.w 0x434[r29],r13
ram:00063616  ld.w 0x430[r29],r15
ram:0006361a  st.b r10,0x69[r11]
ram:0006361e  st.b r10,0x69[r17]
ram:00063622  st.b r10,0x69[r15]
ram:00063626  movea 0x69,r13,r10
ram:0006362a  LAB_ram_0006362a: mov 0x1,r12
ram:0006362c  st.b r12,0x0[r10]
ram:00063630  LAB_ram_00063630: ld.w 0x428[r29],r11
ram:00063634  mov 0x1,r10
ram:00063636  ld.w 0x42c[r29],r17
ram:0006363a  ld.w 0x430[r29],r15
ram:0006363e  st.b r10,0x6a[r11]
ram:00063642  mov 0x0,r28
ram:00063644  st.b r10,0x6a[r17]
ram:00063648  st.b r10,0x6a[r15]
ram:0006364c  LAB_ram_0006364c: mov r28,r16
ram:0006364e  shl 0x2,r16
ram:00063650  mov r16,r12
ram:00063652  add r29,r12
ram:00063654  ld.w 0x404[r12],r17
ram:00063658  ld.bu 0x69[r17],r17
ram:0006365c  cmp r0,r17
ram:0006365e  be 0x00063680
ram:00063660  add r29,r16
ram:00063662  ld.w 0x404[r16],r11
ram:00063666  ld.w 0x2c[r11],r10
ram:0006366a  ld.h 0x18[r10],r13
ram:0006366e  ld.w 0x1c[r10],r12
ram:00063672  mov 0x6367e,lp
ram:00063678  mov r13,r6
ram:0006367a  add r11,r6
ram:0006367c  jmp [r12]
ram:0006367e  br 0x0006369e
ram:00063680  LAB_ram_00063680: add r29,r16
ram:00063682  ld.w 0x404[r16],r11
ram:00063686  ld.w 0x2c[r11],r10
ram:0006368a  ld.h 0x10[r10],r16
ram:0006368e  ld.w 0x14[r10],r15
ram:00063692  mov 0x6369e,lp
ram:00063698  mov r16,r6
ram:0006369a  add r11,r6
ram:0006369c  jmp [r15]
ram:0006369e  LAB_ram_0006369e: add 0x1,r28
ram:000636a0  zxb r28
ram:000636a2  cmp 0xd,r28
ram:000636a4  bc 0x0006364c
ram:000636a6  LAB_ram_000636a6: ld.w 0x4[sp],r28
ram:000636aa  ld.w 0x0[sp],r29
ram:000636ae  ld.w 0x8[sp],lp
ram:000636b2  add 0xc,sp
ram:000636b4  jmp [lp]
*/

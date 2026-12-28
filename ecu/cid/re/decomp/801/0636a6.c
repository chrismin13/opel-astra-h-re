// CTypewriter_ShowParts @ ram:000636a6  (306 bytes)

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
    if (*(byte *)(param_1 + 0x185) != 2) goto LAB_ram_00063752;
    iVar3 = *(int *)(param_1 + 0x42c);
    iVar1 = *(int *)(param_1 + 0x434);
    iVar4 = *(int *)(param_1 + 0x430);
    *(undefined1 *)(*(int *)(param_1 + 0x428) + 0x69) = 1;
    *(undefined1 *)(iVar3 + 0x69) = 1;
    *(undefined1 *)(iVar4 + 0x69) = 1;
  }
  *(undefined1 *)(iVar1 + 0x69) = 1;
LAB_ram_00063752:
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
ram:000636a6  add -0xc,sp
ram:000636a8  st.w lp,0x8[sp]
ram:000636ac  st.w r28,0x4[sp]
ram:000636b0  st.w r29,0x0[sp]
ram:000636b4  mov r6,r29
ram:000636b6  ld.bu 0x484[r29],r17
ram:000636ba  cmp r0,r17
ram:000636bc  bne 0x000636c2
ram:000636be  jr 0x000637c8
ram:000636c2  LAB_ram_000636c2: mov 0x0,r28
ram:000636c4  LAB_ram_000636c4: mov r28,r16
ram:000636c6  shl 0x2,r16
ram:000636c8  add r29,r16
ram:000636ca  ld.w 0x404[r16],r12
ram:000636ce  add 0x1,r28
ram:000636d0  zxb r28
ram:000636d2  cmp 0xd,r28
ram:000636d4  st.b r0,0x69[r12]
ram:000636d8  bc 0x000636c4
ram:000636da  ld.bu 0x185[r29],r10
ram:000636de  cmp 0x2,r10
ram:000636e0  bc 0x000636e6
ram:000636e2  be 0x0006372a
ram:000636e4  br 0x00063752
ram:000636e6  LAB_ram_000636e6: ld.w 0x414[r29],r10
ram:000636ea  mov 0x1,r17
ram:000636ec  ld.w 0x418[r29],r16
ram:000636f0  ld.w 0x41c[r29],r14
ram:000636f4  st.b r17,0x69[r10]
ram:000636f8  ld.w 0x420[r29],r12
ram:000636fc  st.b r17,0x69[r16]
ram:00063700  ld.w 0x428[r29],r10
ram:00063704  ld.w 0x42c[r29],r16
ram:00063708  st.b r17,0x69[r14]
ram:0006370c  st.b r17,0x69[r12]
ram:00063710  st.b r17,0x69[r10]
ram:00063714  ld.w 0x430[r29],r14
ram:00063718  ld.w 0x434[r29],r12
ram:0006371c  st.b r17,0x69[r16]
ram:00063720  st.b r17,0x69[r14]
ram:00063724  movea 0x69,r12,r10
ram:00063728  br 0x0006374c
ram:0006372a  LAB_ram_0006372a: ld.w 0x428[r29],r11
ram:0006372e  mov 0x1,r10
ram:00063730  ld.w 0x42c[r29],r17
ram:00063734  ld.w 0x434[r29],r13
ram:00063738  ld.w 0x430[r29],r15
ram:0006373c  st.b r10,0x69[r11]
ram:00063740  st.b r10,0x69[r17]
ram:00063744  st.b r10,0x69[r15]
ram:00063748  movea 0x69,r13,r10
ram:0006374c  LAB_ram_0006374c: mov 0x1,r12
ram:0006374e  st.b r12,0x0[r10]
ram:00063752  LAB_ram_00063752: ld.w 0x428[r29],r11
ram:00063756  mov 0x1,r10
ram:00063758  ld.w 0x42c[r29],r17
ram:0006375c  ld.w 0x430[r29],r15
ram:00063760  st.b r10,0x6a[r11]
ram:00063764  mov 0x0,r28
ram:00063766  st.b r10,0x6a[r17]
ram:0006376a  st.b r10,0x6a[r15]
ram:0006376e  LAB_ram_0006376e: mov r28,r16
ram:00063770  shl 0x2,r16
ram:00063772  mov r16,r12
ram:00063774  add r29,r12
ram:00063776  ld.w 0x404[r12],r17
ram:0006377a  ld.bu 0x69[r17],r17
ram:0006377e  cmp r0,r17
ram:00063780  be 0x000637a2
ram:00063782  add r29,r16
ram:00063784  ld.w 0x404[r16],r11
ram:00063788  ld.w 0x2c[r11],r10
ram:0006378c  ld.h 0x18[r10],r13
ram:00063790  ld.w 0x1c[r10],r12
ram:00063794  mov 0x637a0,lp
ram:0006379a  mov r13,r6
ram:0006379c  add r11,r6
ram:0006379e  jmp [r12]
ram:000637a0  br 0x000637c0
ram:000637a2  LAB_ram_000637a2: add r29,r16
ram:000637a4  ld.w 0x404[r16],r11
ram:000637a8  ld.w 0x2c[r11],r10
ram:000637ac  ld.h 0x10[r10],r16
ram:000637b0  ld.w 0x14[r10],r15
ram:000637b4  mov 0x637c0,lp
ram:000637ba  mov r16,r6
ram:000637bc  add r11,r6
ram:000637be  jmp [r15]
ram:000637c0  LAB_ram_000637c0: add 0x1,r28
ram:000637c2  zxb r28
ram:000637c4  cmp 0xd,r28
ram:000637c6  bc 0x0006376e
ram:000637c8  LAB_ram_000637c8: ld.w 0x4[sp],r28
ram:000637cc  ld.w 0x0[sp],r29
ram:000637d0  ld.w 0x8[sp],lp
ram:000637d4  add 0xc,sp
ram:000637d6  jmp [lp]
*/

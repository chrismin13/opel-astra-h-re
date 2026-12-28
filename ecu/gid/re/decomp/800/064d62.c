// FUN_ram_00064d62 @ ram:00064d62  (306 bytes)

void FUN_ram_00064d62(int param_1)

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
    if (*(byte *)(param_1 + 0x185) != 2) goto LAB_ram_00064e0e;
    iVar3 = *(int *)(param_1 + 0x42c);
    iVar1 = *(int *)(param_1 + 0x434);
    iVar4 = *(int *)(param_1 + 0x430);
    *(undefined1 *)(*(int *)(param_1 + 0x428) + 0x69) = 1;
    *(undefined1 *)(iVar3 + 0x69) = 1;
    *(undefined1 *)(iVar4 + 0x69) = 1;
  }
  *(undefined1 *)(iVar1 + 0x69) = 1;
LAB_ram_00064e0e:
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
ram:00064d62  add -0xc,sp
ram:00064d64  st.w lp,0x8[sp]
ram:00064d68  st.w r28,0x4[sp]
ram:00064d6c  st.w r29,0x0[sp]
ram:00064d70  mov r6,r29
ram:00064d72  ld.bu 0x484[r29],r17
ram:00064d76  cmp r0,r17
ram:00064d78  bne 0x00064d7e
ram:00064d7a  jr 0x00064e84
ram:00064d7e  LAB_ram_00064d7e: mov 0x0,r28
ram:00064d80  LAB_ram_00064d80: mov r28,r16
ram:00064d82  shl 0x2,r16
ram:00064d84  add r29,r16
ram:00064d86  ld.w 0x404[r16],r12
ram:00064d8a  add 0x1,r28
ram:00064d8c  zxb r28
ram:00064d8e  cmp 0xd,r28
ram:00064d90  st.b r0,0x69[r12]
ram:00064d94  bc 0x00064d80
ram:00064d96  ld.bu 0x185[r29],r10
ram:00064d9a  cmp 0x2,r10
ram:00064d9c  bc 0x00064da2
ram:00064d9e  be 0x00064de6
ram:00064da0  br 0x00064e0e
ram:00064da2  LAB_ram_00064da2: ld.w 0x414[r29],r10
ram:00064da6  mov 0x1,r17
ram:00064da8  ld.w 0x418[r29],r16
ram:00064dac  ld.w 0x41c[r29],r14
ram:00064db0  st.b r17,0x69[r10]
ram:00064db4  ld.w 0x420[r29],r12
ram:00064db8  st.b r17,0x69[r16]
ram:00064dbc  ld.w 0x428[r29],r10
ram:00064dc0  ld.w 0x42c[r29],r16
ram:00064dc4  st.b r17,0x69[r14]
ram:00064dc8  st.b r17,0x69[r12]
ram:00064dcc  st.b r17,0x69[r10]
ram:00064dd0  ld.w 0x430[r29],r14
ram:00064dd4  ld.w 0x434[r29],r12
ram:00064dd8  st.b r17,0x69[r16]
ram:00064ddc  st.b r17,0x69[r14]
ram:00064de0  movea 0x69,r12,r10
ram:00064de4  br 0x00064e08
ram:00064de6  LAB_ram_00064de6: ld.w 0x428[r29],r11
ram:00064dea  mov 0x1,r10
ram:00064dec  ld.w 0x42c[r29],r17
ram:00064df0  ld.w 0x434[r29],r13
ram:00064df4  ld.w 0x430[r29],r15
ram:00064df8  st.b r10,0x69[r11]
ram:00064dfc  st.b r10,0x69[r17]
ram:00064e00  st.b r10,0x69[r15]
ram:00064e04  movea 0x69,r13,r10
ram:00064e08  LAB_ram_00064e08: mov 0x1,r12
ram:00064e0a  st.b r12,0x0[r10]
ram:00064e0e  LAB_ram_00064e0e: ld.w 0x428[r29],r11
ram:00064e12  mov 0x1,r10
ram:00064e14  ld.w 0x42c[r29],r17
ram:00064e18  ld.w 0x430[r29],r15
ram:00064e1c  st.b r10,0x6a[r11]
ram:00064e20  mov 0x0,r28
ram:00064e22  st.b r10,0x6a[r17]
ram:00064e26  st.b r10,0x6a[r15]
ram:00064e2a  LAB_ram_00064e2a: mov r28,r16
ram:00064e2c  shl 0x2,r16
ram:00064e2e  mov r16,r12
ram:00064e30  add r29,r12
ram:00064e32  ld.w 0x404[r12],r17
ram:00064e36  ld.bu 0x69[r17],r17
ram:00064e3a  cmp r0,r17
ram:00064e3c  be 0x00064e5e
ram:00064e3e  add r29,r16
ram:00064e40  ld.w 0x404[r16],r11
ram:00064e44  ld.w 0x2c[r11],r10
ram:00064e48  ld.h 0x18[r10],r13
ram:00064e4c  ld.w 0x1c[r10],r12
ram:00064e50  mov 0x64e5c,lp
ram:00064e56  mov r13,r6
ram:00064e58  add r11,r6
ram:00064e5a  jmp [r12]
ram:00064e5c  br 0x00064e7c
ram:00064e5e  LAB_ram_00064e5e: add r29,r16
ram:00064e60  ld.w 0x404[r16],r11
ram:00064e64  ld.w 0x2c[r11],r10
ram:00064e68  ld.h 0x10[r10],r16
ram:00064e6c  ld.w 0x14[r10],r15
ram:00064e70  mov 0x64e7c,lp
ram:00064e76  mov r16,r6
ram:00064e78  add r11,r6
ram:00064e7a  jmp [r15]
ram:00064e7c  LAB_ram_00064e7c: add 0x1,r28
ram:00064e7e  zxb r28
ram:00064e80  cmp 0xd,r28
ram:00064e82  bc 0x00064e2a
ram:00064e84  LAB_ram_00064e84: ld.w 0x4[sp],r28
ram:00064e88  ld.w 0x0[sp],r29
ram:00064e8c  ld.w 0x8[sp],lp
ram:00064e90  add 0xc,sp
ram:00064e92  jmp [lp]
*/

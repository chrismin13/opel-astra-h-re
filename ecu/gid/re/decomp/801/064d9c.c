// FUN_ram_00064d9c @ ram:00064d9c  (306 bytes)

void FUN_ram_00064d9c(int param_1)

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
    if (*(byte *)(param_1 + 0x185) != 2) goto LAB_ram_00064e48;
    iVar3 = *(int *)(param_1 + 0x42c);
    iVar1 = *(int *)(param_1 + 0x434);
    iVar4 = *(int *)(param_1 + 0x430);
    *(undefined1 *)(*(int *)(param_1 + 0x428) + 0x69) = 1;
    *(undefined1 *)(iVar3 + 0x69) = 1;
    *(undefined1 *)(iVar4 + 0x69) = 1;
  }
  *(undefined1 *)(iVar1 + 0x69) = 1;
LAB_ram_00064e48:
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
ram:00064d9c  add -0xc,sp
ram:00064d9e  st.w lp,0x8[sp]
ram:00064da2  st.w r28,0x4[sp]
ram:00064da6  st.w r29,0x0[sp]
ram:00064daa  mov r6,r29
ram:00064dac  ld.bu 0x484[r29],r17
ram:00064db0  cmp r0,r17
ram:00064db2  bne 0x00064db8
ram:00064db4  jr 0x00064ebe
ram:00064db8  LAB_ram_00064db8: mov 0x0,r28
ram:00064dba  LAB_ram_00064dba: mov r28,r16
ram:00064dbc  shl 0x2,r16
ram:00064dbe  add r29,r16
ram:00064dc0  ld.w 0x404[r16],r12
ram:00064dc4  add 0x1,r28
ram:00064dc6  zxb r28
ram:00064dc8  cmp 0xd,r28
ram:00064dca  st.b r0,0x69[r12]
ram:00064dce  bc 0x00064dba
ram:00064dd0  ld.bu 0x185[r29],r10
ram:00064dd4  cmp 0x2,r10
ram:00064dd6  bc 0x00064ddc
ram:00064dd8  be 0x00064e20
ram:00064dda  br 0x00064e48
ram:00064ddc  LAB_ram_00064ddc: ld.w 0x414[r29],r10
ram:00064de0  mov 0x1,r17
ram:00064de2  ld.w 0x418[r29],r16
ram:00064de6  ld.w 0x41c[r29],r14
ram:00064dea  st.b r17,0x69[r10]
ram:00064dee  ld.w 0x420[r29],r12
ram:00064df2  st.b r17,0x69[r16]
ram:00064df6  ld.w 0x428[r29],r10
ram:00064dfa  ld.w 0x42c[r29],r16
ram:00064dfe  st.b r17,0x69[r14]
ram:00064e02  st.b r17,0x69[r12]
ram:00064e06  st.b r17,0x69[r10]
ram:00064e0a  ld.w 0x430[r29],r14
ram:00064e0e  ld.w 0x434[r29],r12
ram:00064e12  st.b r17,0x69[r16]
ram:00064e16  st.b r17,0x69[r14]
ram:00064e1a  movea 0x69,r12,r10
ram:00064e1e  br 0x00064e42
ram:00064e20  LAB_ram_00064e20: ld.w 0x428[r29],r11
ram:00064e24  mov 0x1,r10
ram:00064e26  ld.w 0x42c[r29],r17
ram:00064e2a  ld.w 0x434[r29],r13
ram:00064e2e  ld.w 0x430[r29],r15
ram:00064e32  st.b r10,0x69[r11]
ram:00064e36  st.b r10,0x69[r17]
ram:00064e3a  st.b r10,0x69[r15]
ram:00064e3e  movea 0x69,r13,r10
ram:00064e42  LAB_ram_00064e42: mov 0x1,r12
ram:00064e44  st.b r12,0x0[r10]
ram:00064e48  LAB_ram_00064e48: ld.w 0x428[r29],r11
ram:00064e4c  mov 0x1,r10
ram:00064e4e  ld.w 0x42c[r29],r17
ram:00064e52  ld.w 0x430[r29],r15
ram:00064e56  st.b r10,0x6a[r11]
ram:00064e5a  mov 0x0,r28
ram:00064e5c  st.b r10,0x6a[r17]
ram:00064e60  st.b r10,0x6a[r15]
ram:00064e64  LAB_ram_00064e64: mov r28,r16
ram:00064e66  shl 0x2,r16
ram:00064e68  mov r16,r12
ram:00064e6a  add r29,r12
ram:00064e6c  ld.w 0x404[r12],r17
ram:00064e70  ld.bu 0x69[r17],r17
ram:00064e74  cmp r0,r17
ram:00064e76  be 0x00064e98
ram:00064e78  add r29,r16
ram:00064e7a  ld.w 0x404[r16],r11
ram:00064e7e  ld.w 0x2c[r11],r10
ram:00064e82  ld.h 0x18[r10],r13
ram:00064e86  ld.w 0x1c[r10],r12
ram:00064e8a  mov 0x64e96,lp
ram:00064e90  mov r13,r6
ram:00064e92  add r11,r6
ram:00064e94  jmp [r12]
ram:00064e96  br 0x00064eb6
ram:00064e98  LAB_ram_00064e98: add r29,r16
ram:00064e9a  ld.w 0x404[r16],r11
ram:00064e9e  ld.w 0x2c[r11],r10
ram:00064ea2  ld.h 0x10[r10],r16
ram:00064ea6  ld.w 0x14[r10],r15
ram:00064eaa  mov 0x64eb6,lp
ram:00064eb0  mov r16,r6
ram:00064eb2  add r11,r6
ram:00064eb4  jmp [r15]
ram:00064eb6  LAB_ram_00064eb6: add 0x1,r28
ram:00064eb8  zxb r28
ram:00064eba  cmp 0xd,r28
ram:00064ebc  bc 0x00064e64
ram:00064ebe  LAB_ram_00064ebe: ld.w 0x4[sp],r28
ram:00064ec2  ld.w 0x0[sp],r29
ram:00064ec6  ld.w 0x8[sp],lp
ram:00064eca  add 0xc,sp
ram:00064ecc  jmp [lp]
*/

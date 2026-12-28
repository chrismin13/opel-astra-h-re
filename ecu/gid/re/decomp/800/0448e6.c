// FUN_ram_000448e6 @ ram:000448e6  (384 bytes)

void FUN_ram_000448e6(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0009e864();
  iVar2 = FUN_ram_0009e94c(uVar1);
  if ((iVar2 == 2) && (DAT_ram_01000298 == 0xff)) {
    if (param_2 == 0) {
      DAT_ram_010089b8 = 1;
      DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0xef;
      iVar2 = FUN_ram_00042984();
      FUN_ram_00047974(iVar2 + 10,0);
      FUN_ram_000a4f8e();
      iVar2 = 0;
    }
    else if ((*(byte *)(param_1 + 0x231) & 2) == 0) {
      DAT_ram_010089b8 = 0;
      DAT_ram_01044eb4 = DAT_ram_01044eb4 | 0x10;
      iVar2 = FUN_ram_00042984();
      FUN_ram_00047974(iVar2 + 10,0);
      FUN_ram_000a4f70();
      iVar2 = 1;
    }
    else if (DAT_ram_010089b4 == 0) {
      DAT_ram_010089b8 = 0;
      DAT_ram_01044eb4 = DAT_ram_01044eb4 | 0x10;
      iVar2 = FUN_ram_00042984();
      FUN_ram_00047974(iVar2 + 10,0);
      FUN_ram_000a4f70();
      iVar2 = 1;
    }
    else {
      DAT_ram_010089b8 = 1;
      DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0xef;
      iVar2 = FUN_ram_00042984();
      FUN_ram_00047974(iVar2 + 10,0);
      FUN_ram_000a4f8e();
      iVar2 = 0;
    }
  }
  else {
    uVar1 = FUN_ram_0009e864();
    iVar2 = FUN_ram_0009e94c(uVar1);
    if (((iVar2 == 1) && (DAT_ram_01000298 != 1)) || (DAT_ram_01000298 == 0)) {
      DAT_ram_010089b8 = 0;
      DAT_ram_01044eb4 = DAT_ram_01044eb4 | 0x10;
      iVar2 = FUN_ram_00042984();
      FUN_ram_00047974(iVar2 + 10,0);
      FUN_ram_000a4f70();
      iVar2 = 1;
    }
    else {
      DAT_ram_010089b8 = 1;
      DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0xef;
      iVar2 = FUN_ram_00042984();
      FUN_ram_00047974(iVar2 + 10,0);
      FUN_ram_000a4f8e();
      iVar2 = 0;
    }
  }
  if (DAT_ram_010002c0 != iVar2) {
    DAT_ram_010002c0 = iVar2;
    FUN_ram_000120a4(0);
  }
  return;
}


/* ---- disassembly ----
ram:000448e6  add -0xc,sp
ram:000448e8  st.w lp,0x8[sp]
ram:000448ec  st.w r28,0x4[sp]
ram:000448f0  st.w r29,0x0[sp]
ram:000448f4  mov r6,r28
ram:000448f6  mov r7,r29
ram:000448f8  zxh r29
ram:000448fa  jarl 0x0009e864,lp
ram:000448fe  mov r10,r6
ram:00044900  jarl 0x0009e94c,lp
ram:00044904  cmp 0x2,r10
ram:00044906  bne 0x000449ca
ram:00044908  movhi 0x100,r0,r17
ram:0004490c  ld.w 0x298[r17],r17
ram:00044910  addi -0xff,r17,r0
ram:00044914  bne 0x000449ca
ram:00044916  mov r29,r16
ram:00044918  cmp r0,r16
ram:0004491a  be 0x000449a2
ram:0004491c  tst1 0x1,0x231[r28]
ram:00044920  be 0x0004497c
ram:00044922  movhi 0x101,r0,r15
ram:00044926  ld.w -0x764c[r15],r15
ram:0004492a  cmp r0,r15
ram:0004492c  bne 0x00044954
ram:0004492e  movhi 0x101,r0,r1
ram:00044932  st.w r0,-0x7648[r1]
ram:00044936  movhi 0x104,r0,r1
ram:0004493a  set1 0x4,0x4eb4[r1]
ram:0004493e  jarl 0x00042984,lp
ram:00044942  movea 0xa,r10,r6
ram:00044946  mov 0x0,r7
ram:00044948  jarl 0x00047974,lp
ram:0004494c  jarl 0x000a4f70,lp
ram:00044950  mov 0x1,r10
ram:00044952  br 0x00044a3c
ram:00044954  LAB_ram_00044954: mov 0x1,r14
ram:00044956  movhi 0x101,r0,r1
ram:0004495a  st.w r14,-0x7648[r1]
ram:0004495e  movhi 0x104,r0,r1
ram:00044962  clr1 0x4,0x4eb4[r1]
ram:00044966  jarl 0x00042984,lp
ram:0004496a  movea 0xa,r10,r6
ram:0004496e  mov 0x0,r7
ram:00044970  jarl 0x00047974,lp
ram:00044974  jarl 0x000a4f8e,lp
ram:00044978  mov 0x0,r10
ram:0004497a  br 0x00044a3c
ram:0004497c  LAB_ram_0004497c: movhi 0x101,r0,r1
ram:00044980  st.w r0,-0x7648[r1]
ram:00044984  movhi 0x104,r0,r1
ram:00044988  set1 0x4,0x4eb4[r1]
ram:0004498c  jarl 0x00042984,lp
ram:00044990  movea 0xa,r10,r6
ram:00044994  mov 0x0,r7
ram:00044996  jarl 0x00047974,lp
ram:0004499a  jarl 0x000a4f70,lp
ram:0004499e  mov 0x1,r10
ram:000449a0  br 0x00044a3c
ram:000449a2  LAB_ram_000449a2: mov 0x1,r13
ram:000449a4  movhi 0x101,r0,r1
ram:000449a8  st.w r13,-0x7648[r1]
ram:000449ac  movhi 0x104,r0,r1
ram:000449b0  clr1 0x4,0x4eb4[r1]
ram:000449b4  jarl 0x00042984,lp
ram:000449b8  movea 0xa,r10,r6
ram:000449bc  mov 0x0,r7
ram:000449be  jarl 0x00047974,lp
ram:000449c2  jarl 0x000a4f8e,lp
ram:000449c6  mov 0x0,r10
ram:000449c8  br 0x00044a3c
ram:000449ca  LAB_ram_000449ca: jarl 0x0009e864,lp
ram:000449ce  mov r10,r6
ram:000449d0  jarl 0x0009e94c,lp
ram:000449d4  cmp 0x1,r10
ram:000449d6  bne 0x000449e4
ram:000449d8  movhi 0x100,r0,r12
ram:000449dc  ld.w 0x298[r12],r12
ram:000449e0  cmp 0x1,r12
ram:000449e2  bne 0x000449f0
ram:000449e4  LAB_ram_000449e4: movhi 0x100,r0,r11
ram:000449e8  ld.w 0x298[r11],r11
ram:000449ec  cmp r0,r11
ram:000449ee  bne 0x00044a16
ram:000449f0  LAB_ram_000449f0: movhi 0x101,r0,r1
ram:000449f4  st.w r0,-0x7648[r1]
ram:000449f8  movhi 0x104,r0,r1
ram:000449fc  set1 0x4,0x4eb4[r1]
ram:00044a00  jarl 0x00042984,lp
ram:00044a04  movea 0xa,r10,r6
ram:00044a08  mov 0x0,r7
ram:00044a0a  jarl 0x00047974,lp
ram:00044a0e  jarl 0x000a4f70,lp
ram:00044a12  mov 0x1,r10
ram:00044a14  br 0x00044a3c
ram:00044a16  LAB_ram_00044a16: mov 0x1,r10
ram:00044a18  movhi 0x101,r0,r1
ram:00044a1c  st.w r10,-0x7648[r1]
ram:00044a20  movhi 0x104,r0,r1
ram:00044a24  clr1 0x4,0x4eb4[r1]
ram:00044a28  jarl 0x00042984,lp
ram:00044a2c  movea 0xa,r10,r6
ram:00044a30  mov 0x0,r7
ram:00044a32  jarl 0x00047974,lp
ram:00044a36  jarl 0x000a4f8e,lp
ram:00044a3a  mov 0x0,r10
ram:00044a3c  LAB_ram_00044a3c: movhi 0x100,r0,r19
ram:00044a40  ld.w 0x2c0[r19],r19
ram:00044a44  cmp r10,r19
ram:00044a46  be 0x00044a56
ram:00044a48  movhi 0x100,r0,r1
ram:00044a4c  st.w r10,0x2c0[r1]
ram:00044a50  mov 0x0,r6
ram:00044a52  jarl 0x000120a4,lp
ram:00044a56  LAB_ram_00044a56: ld.w 0x8[sp],lp
ram:00044a5a  ld.w 0x0[sp],r29
ram:00044a5e  ld.w 0x4[sp],r28
ram:00044a62  add 0xc,sp
ram:00044a64  jmp [lp]
*/

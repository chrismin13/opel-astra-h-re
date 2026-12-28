// CRange_round_hysteresis @ ram:00081164  (306 bytes)

/* Rounds the range with hysteresis */

uint CRange_round_hysteresis(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_ram_000bebee(param_2);
  uVar2 = FUN_ram_000bebee(DAT_ram_010023c0);
  if (uVar2 < uVar1) {
    DAT_ram_010023bc = '\0';
  }
  else if (uVar1 < uVar2) {
    uVar3 = FUN_ram_000be9d0(uVar1);
    uVar3 = FUN_ram_000bf684(param_2,uVar3);
    uVar5 = FUN_ram_000be8c8(uVar3);
    iVar4 = FUN_ram_000bf800((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    if (iVar4 < 0) {
      DAT_ram_010023bc = '\0';
    }
    else {
      DAT_ram_010023bc = '\x01';
    }
  }
  else {
    uVar3 = FUN_ram_000be9d0(uVar1);
    uVar3 = FUN_ram_000bf684(param_2,uVar3);
    uVar5 = FUN_ram_000be8c8(uVar3);
    iVar4 = FUN_ram_000bf800((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    if (iVar4 < 0) {
      DAT_ram_010023bc = '\0';
    }
    else {
      uVar3 = FUN_ram_000be9d0(uVar2);
      uVar3 = FUN_ram_000bf684(DAT_ram_010023c0,uVar3);
      uVar5 = FUN_ram_000be8c8(uVar3);
      FUN_ram_000bf800((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    }
  }
  if (DAT_ram_010023bc != '\0') {
    uVar1 = uVar1 + 1;
  }
  DAT_ram_010023c0 = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:00081164  add -0x10,sp
ram:00081166  st.w lp,0xc[sp]
ram:0008116a  st.w r27,0x8[sp]
ram:0008116e  st.w r28,0x4[sp]
ram:00081172  st.w r29,0x0[sp]
ram:00081176  mov r7,r28
ram:00081178  mov r28,r6
ram:0008117a  jarl 0x000bebee,lp
ram:0008117e  mov r10,r29
ram:00081180  movhi 0x100,r0,r6
ram:00081184  ld.w 0x23c0[r6],r6
ram:00081188  jarl 0x000bebee,lp
ram:0008118c  mov r10,r27
ram:0008118e  cmp r27,r29
ram:00081190  bnh 0x0008119e
ram:00081192  mov 0x0,r18
ram:00081194  movhi 0x100,r0,r1
ram:00081198  st.b r18,0x23bc[r1]
ram:0008119c  br 0x00081266
ram:0008119e  LAB_ram_0008119e: cmp r27,r29
ram:000811a0  bnc 0x000811ee
ram:000811a2  mov r29,r6
ram:000811a4  jarl 0x000be9d0,lp
ram:000811a8  mov r10,r12
ram:000811aa  mov r12,r7
ram:000811ac  mov r28,r6
ram:000811ae  jarl 0x000bf684,lp
ram:000811b2  mov r10,r12
ram:000811b4  mov r12,r6
ram:000811b6  jarl 0x000be8c8,lp
ram:000811ba  mov r10,r12
ram:000811bc  mov r11,r13
ram:000811be  movhi 0x3fe0,r0,r11
ram:000811c2  mov 0x0,r10
ram:000811c4  mov r10,r8
ram:000811c6  mov r11,r9
ram:000811c8  mov r12,r6
ram:000811ca  mov r13,r7
ram:000811cc  jarl 0x000bf800,lp
ram:000811d0  mov r10,r11
ram:000811d2  cmp r0,r11
ram:000811d4  bge 0x000811e2
ram:000811d6  mov 0x0,r18
ram:000811d8  movhi 0x100,r0,r1
ram:000811dc  st.b r18,0x23bc[r1]
ram:000811e0  br 0x00081266
ram:000811e2  LAB_ram_000811e2: mov 0x1,r18
ram:000811e4  movhi 0x100,r0,r1
ram:000811e8  st.b r18,0x23bc[r1]
ram:000811ec  br 0x00081266
ram:000811ee  LAB_ram_000811ee: mov r29,r6
ram:000811f0  jarl 0x000be9d0,lp
ram:000811f4  mov r10,r12
ram:000811f6  mov r12,r7
ram:000811f8  mov r28,r6
ram:000811fa  jarl 0x000bf684,lp
ram:000811fe  mov r10,r12
ram:00081200  mov r12,r6
ram:00081202  jarl 0x000be8c8,lp
ram:00081206  mov r10,r14
ram:00081208  mov r11,r15
ram:0008120a  movhi 0x3fe0,r0,r13
ram:0008120e  mov 0x0,r12
ram:00081210  mov r12,r8
ram:00081212  mov r13,r9
ram:00081214  mov r14,r6
ram:00081216  mov r15,r7
ram:00081218  jarl 0x000bf800,lp
ram:0008121c  mov r10,r12
ram:0008121e  cmp r0,r12
ram:00081220  bge 0x0008122e
ram:00081222  mov 0x0,r18
ram:00081224  movhi 0x100,r0,r1
ram:00081228  st.b r18,0x23bc[r1]
ram:0008122c  br 0x00081266
ram:0008122e  LAB_ram_0008122e: mov r27,r6
ram:00081230  jarl 0x000be9d0,lp
ram:00081234  mov r10,r12
ram:00081236  mov r12,r7
ram:00081238  movhi 0x100,r0,r6
ram:0008123c  ld.w 0x23c0[r6],r6
ram:00081240  jarl 0x000bf684,lp
ram:00081244  mov r10,r12
ram:00081246  mov r12,r6
ram:00081248  jarl 0x000be8c8,lp
ram:0008124c  mov r10,r12
ram:0008124e  mov r11,r13
ram:00081250  movhi 0x3fe0,r0,r11
ram:00081254  mov 0x0,r10
ram:00081256  mov r10,r8
ram:00081258  mov r11,r9
ram:0008125a  mov r12,r6
ram:0008125c  mov r13,r7
ram:0008125e  jarl 0x000bf800,lp
ram:00081262  mov r10,r11
ram:00081264  cmp r0,r11
ram:00081266  LAB_ram_00081266: movhi 0x100,r0,r16
ram:0008126a  ld.bu 0x23bc[r16],r16
ram:0008126e  cmp r0,r16
ram:00081270  be 0x00081274
ram:00081272  add 0x1,r29
ram:00081274  LAB_ram_00081274: movhi 0x100,r0,r1
ram:00081278  st.w r28,0x23c0[r1]
ram:0008127c  mov r29,r11
ram:0008127e  mov r11,r10
ram:00081280  ld.w 0xc[sp],lp
ram:00081284  ld.w 0x0[sp],r29
ram:00081288  ld.w 0x4[sp],r28
ram:0008128c  ld.w 0x8[sp],r27
ram:00081290  addi 0x10,sp,sp
ram:00081294  jmp [lp]
*/

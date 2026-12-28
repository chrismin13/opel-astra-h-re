// CRange_round_hysteresis @ ram:00081606  (306 bytes)

/* Rounds the range with hysteresis */

uint CRange_round_hysteresis(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_ram_000bfaae(param_2);
  uVar2 = FUN_ram_000bfaae(DAT_ram_010023c4);
  if (uVar2 < uVar1) {
    DAT_ram_010023c0 = '\0';
  }
  else if (uVar1 < uVar2) {
    uVar3 = FUN_ram_000bf890(uVar1);
    uVar3 = FUN_ram_000c0544(param_2,uVar3);
    uVar5 = FUN_ram_000bf788(uVar3);
    iVar4 = FUN_ram_000c06c0((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    if (iVar4 < 0) {
      DAT_ram_010023c0 = '\0';
    }
    else {
      DAT_ram_010023c0 = '\x01';
    }
  }
  else {
    uVar3 = FUN_ram_000bf890(uVar1);
    uVar3 = FUN_ram_000c0544(param_2,uVar3);
    uVar5 = FUN_ram_000bf788(uVar3);
    iVar4 = FUN_ram_000c06c0((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    if (iVar4 < 0) {
      DAT_ram_010023c0 = '\0';
    }
    else {
      uVar3 = FUN_ram_000bf890(uVar2);
      uVar3 = FUN_ram_000c0544(DAT_ram_010023c4,uVar3);
      uVar5 = FUN_ram_000bf788(uVar3);
      FUN_ram_000c06c0((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    }
  }
  if (DAT_ram_010023c0 != '\0') {
    uVar1 = uVar1 + 1;
  }
  DAT_ram_010023c4 = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:00081606  add -0x10,sp
ram:00081608  st.w lp,0xc[sp]
ram:0008160c  st.w r27,0x8[sp]
ram:00081610  st.w r28,0x4[sp]
ram:00081614  st.w r29,0x0[sp]
ram:00081618  mov r7,r28
ram:0008161a  mov r28,r6
ram:0008161c  jarl 0x000bfaae,lp
ram:00081620  mov r10,r29
ram:00081622  movhi 0x100,r0,r6
ram:00081626  ld.w 0x23c4[r6],r6
ram:0008162a  jarl 0x000bfaae,lp
ram:0008162e  mov r10,r27
ram:00081630  cmp r27,r29
ram:00081632  bnh 0x00081640
ram:00081634  mov 0x0,r18
ram:00081636  movhi 0x100,r0,r1
ram:0008163a  st.b r18,0x23c0[r1]
ram:0008163e  br 0x00081708
ram:00081640  LAB_ram_00081640: cmp r27,r29
ram:00081642  bnc 0x00081690
ram:00081644  mov r29,r6
ram:00081646  jarl 0x000bf890,lp
ram:0008164a  mov r10,r12
ram:0008164c  mov r12,r7
ram:0008164e  mov r28,r6
ram:00081650  jarl 0x000c0544,lp
ram:00081654  mov r10,r12
ram:00081656  mov r12,r6
ram:00081658  jarl 0x000bf788,lp
ram:0008165c  mov r10,r12
ram:0008165e  mov r11,r13
ram:00081660  movhi 0x3fe0,r0,r11
ram:00081664  mov 0x0,r10
ram:00081666  mov r10,r8
ram:00081668  mov r11,r9
ram:0008166a  mov r12,r6
ram:0008166c  mov r13,r7
ram:0008166e  jarl 0x000c06c0,lp
ram:00081672  mov r10,r11
ram:00081674  cmp r0,r11
ram:00081676  bge 0x00081684
ram:00081678  mov 0x0,r18
ram:0008167a  movhi 0x100,r0,r1
ram:0008167e  st.b r18,0x23c0[r1]
ram:00081682  br 0x00081708
ram:00081684  LAB_ram_00081684: mov 0x1,r18
ram:00081686  movhi 0x100,r0,r1
ram:0008168a  st.b r18,0x23c0[r1]
ram:0008168e  br 0x00081708
ram:00081690  LAB_ram_00081690: mov r29,r6
ram:00081692  jarl 0x000bf890,lp
ram:00081696  mov r10,r12
ram:00081698  mov r12,r7
ram:0008169a  mov r28,r6
ram:0008169c  jarl 0x000c0544,lp
ram:000816a0  mov r10,r12
ram:000816a2  mov r12,r6
ram:000816a4  jarl 0x000bf788,lp
ram:000816a8  mov r10,r14
ram:000816aa  mov r11,r15
ram:000816ac  movhi 0x3fe0,r0,r13
ram:000816b0  mov 0x0,r12
ram:000816b2  mov r12,r8
ram:000816b4  mov r13,r9
ram:000816b6  mov r14,r6
ram:000816b8  mov r15,r7
ram:000816ba  jarl 0x000c06c0,lp
ram:000816be  mov r10,r12
ram:000816c0  cmp r0,r12
ram:000816c2  bge 0x000816d0
ram:000816c4  mov 0x0,r18
ram:000816c6  movhi 0x100,r0,r1
ram:000816ca  st.b r18,0x23c0[r1]
ram:000816ce  br 0x00081708
ram:000816d0  LAB_ram_000816d0: mov r27,r6
ram:000816d2  jarl 0x000bf890,lp
ram:000816d6  mov r10,r12
ram:000816d8  mov r12,r7
ram:000816da  movhi 0x100,r0,r6
ram:000816de  ld.w 0x23c4[r6],r6
ram:000816e2  jarl 0x000c0544,lp
ram:000816e6  mov r10,r12
ram:000816e8  mov r12,r6
ram:000816ea  jarl 0x000bf788,lp
ram:000816ee  mov r10,r12
ram:000816f0  mov r11,r13
ram:000816f2  movhi 0x3fe0,r0,r11
ram:000816f6  mov 0x0,r10
ram:000816f8  mov r10,r8
ram:000816fa  mov r11,r9
ram:000816fc  mov r12,r6
ram:000816fe  mov r13,r7
ram:00081700  jarl 0x000c06c0,lp
ram:00081704  mov r10,r11
ram:00081706  cmp r0,r11
ram:00081708  LAB_ram_00081708: movhi 0x100,r0,r16
ram:0008170c  ld.bu 0x23c0[r16],r16
ram:00081710  cmp r0,r16
ram:00081712  be 0x00081716
ram:00081714  add 0x1,r29
ram:00081716  LAB_ram_00081716: movhi 0x100,r0,r1
ram:0008171a  st.w r28,0x23c4[r1]
ram:0008171e  mov r29,r11
ram:00081720  mov r11,r10
ram:00081722  ld.w 0xc[sp],lp
ram:00081726  ld.w 0x0[sp],r29
ram:0008172a  ld.w 0x4[sp],r28
ram:0008172e  ld.w 0x8[sp],r27
ram:00081732  addi 0x10,sp,sp
ram:00081736  jmp [lp]
*/

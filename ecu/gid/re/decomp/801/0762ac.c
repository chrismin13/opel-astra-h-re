// FUN_ram_000762ac @ ram:000762ac  (144 bytes)

undefined4 FUN_ram_000762ac(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  uVar1 = 0;
  do {
    iVar4 = iVar4 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    iVar5 = iVar5 + *(int *)(uVar1 * 8 + param_1 + 0xd8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  FUN_ram_0002ea78(0xf,8);
  log_printf("IC::GetDistAvgConsumption consumption = %d distance = %d",iVar4,iVar5);
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_ram_000bf890(iVar4);
    uVar3 = FUN_ram_000bf890(iVar5);
    uVar2 = FUN_ram_000c0304(uVar2,uVar3);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000762ac  add -0xc,sp
ram:000762ae  st.w lp,0x8[sp]
ram:000762b2  st.w r28,0x4[sp]
ram:000762b6  st.w r29,0x0[sp]
ram:000762ba  mov 0x0,r28
ram:000762bc  mov 0x0,r29
ram:000762be  mov 0x0,r9
ram:000762c0  LAB_ram_000762c0: mov r9,r16
ram:000762c2  shl 0x3,r16
ram:000762c4  mov r16,r17
ram:000762c6  movea 0xd4,r6,r14
ram:000762ca  mov r17,r15
ram:000762cc  add r14,r15
ram:000762ce  ld.w 0x0[r15],r13
ram:000762d2  add r13,r28
ram:000762d4  mov r9,r11
ram:000762d6  shl 0x3,r11
ram:000762d8  mov r11,r12
ram:000762da  movea 0xd4,r6,r17
ram:000762de  mov r12,r10
ram:000762e0  add r17,r10
ram:000762e2  ld.w 0x4[r10],r16
ram:000762e6  add r16,r29
ram:000762e8  add 0x1,r9
ram:000762ea  zxb r9
ram:000762ec  mov r9,r15
ram:000762ee  cmp 0x4,r15
ram:000762f0  bc 0x000762c0
ram:000762f2  mov 0xf,r6
ram:000762f4  mov 0x8,r7
ram:000762f6  jarl 0x0002ea78,lp
ram:000762fa  mov r28,r7
ram:000762fc  mov r29,r8
ram:000762fe  mov 0xd4e8c,r6
ram:00076304  jarl 0x0002eac0,lp
ram:00076308  cmp r0,r29
ram:0007630a  be 0x00076328
ram:0007630c  mov r28,r6
ram:0007630e  jarl 0x000bf890,lp
ram:00076312  mov r10,r28
ram:00076314  mov r29,r6
ram:00076316  jarl 0x000bf890,lp
ram:0007631a  mov r10,r11
ram:0007631c  mov r11,r7
ram:0007631e  mov r28,r6
ram:00076320  jarl 0x000c0304,lp
ram:00076324  mov r10,r11
ram:00076326  br 0x0007632a
ram:00076328  LAB_ram_00076328: mov 0x0,r11
ram:0007632a  LAB_ram_0007632a: mov r11,r10
ram:0007632c  ld.w 0x8[sp],lp
ram:00076330  ld.w 0x0[sp],r29
ram:00076334  ld.w 0x4[sp],r28
ram:00076338  add 0xc,sp
ram:0007633a  jmp [lp]
*/

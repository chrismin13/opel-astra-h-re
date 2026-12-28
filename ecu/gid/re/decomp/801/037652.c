// FUN_ram_00037652 @ ram:00037652  (286 bytes)

undefined1 FUN_ram_00037652(int param_1,char param_2,char param_3)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  while ((*(char *)(uVar3 * 0x10 + param_1 + 8) != param_2 ||
         (*(char *)(uVar3 * 0x10 + param_1 + 7) != param_3))) {
    uVar3 = uVar3 + 1 & 0xff;
    if (8 < uVar3) goto LAB_ram_0003774c;
  }
  uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
  uVar1 = FUN_ram_00036b36(param_1 + 0x90,*(undefined4 *)(uVar3 * 0x10 + param_1 + 0xc));
  if (uVar1 < 0xff) {
    for (; (int)uVar1 < (int)(*(byte *)(param_1 + 0x90) - 1); uVar1 = uVar1 + 1 & 0xff) {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0x94) = *(undefined4 *)(uVar1 * 8 + param_1 + 0x9c);
      *(undefined4 *)(uVar1 * 8 + param_1 + 0x98) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xa0);
    }
    *(char *)(param_1 + 0x90) = *(char *)(param_1 + 0x90) + -1;
  }
  FUN_ram_00037b86(param_1,uVar3);
LAB_ram_0003774c:
  FUN_ram_00037770(param_1);
  return uVar2;
}


/* ---- disassembly ----
ram:00037652  add -0x10,sp
ram:00037654  st.w lp,0xc[sp]
ram:00037658  st.w r27,0x8[sp]
ram:0003765c  st.w r28,0x4[sp]
ram:00037660  st.w r29,0x0[sp]
ram:00037664  mov r6,r29
ram:00037666  zxb r7
ram:00037668  zxb r8
ram:0003766a  mov 0x0,r27
ram:0003766c  mov 0x0,r28
ram:0003766e  LAB_ram_0003766e: mov r28,r16
ram:00037670  shl 0x4,r16
ram:00037672  mov r16,r17
ram:00037674  mov r17,r15
ram:00037676  add r29,r15
ram:00037678  ld.bu 0x8[r15],r14
ram:0003767c  mov r7,r13
ram:0003767e  cmp r13,r14
ram:00037680  bne 0x00037742
ram:00037682  mov r28,r11
ram:00037684  shl 0x4,r11
ram:00037686  mov r11,r12
ram:00037688  mov r12,r10
ram:0003768a  add r29,r10
ram:0003768c  ld.bu 0x7[r10],r17
ram:00037690  mov r8,r16
ram:00037692  cmp r16,r17
ram:00037694  bne 0x00037742
ram:00037696  mov r28,r14
ram:00037698  shl 0x4,r14
ram:0003769a  mov r14,r15
ram:0003769c  mov r15,r13
ram:0003769e  add r29,r13
ram:000376a0  ld.bu 0x8[r13],r27
ram:000376a4  mov r28,r11
ram:000376a6  shl 0x4,r11
ram:000376a8  mov r11,r12
ram:000376aa  mov r12,r10
ram:000376ac  add r29,r10
ram:000376ae  ld.w 0xc[r10],r10
ram:000376b2  movea 0x90,r29,r6
ram:000376b6  mov r10,r7
ram:000376b8  jarl 0x00036b36,lp
ram:000376bc  mov r10,r9
ram:000376be  mov r9,r17
ram:000376c0  addi -0xff,r17,r0
ram:000376c4  bnc 0x000376c8
ram:000376c6  br 0x00037736
ram:000376c8  LAB_ram_000376c8: br 0x0003771e
ram:000376ca  LAB_ram_000376ca: mov r9,r15
ram:000376cc  shl 0x3,r15
ram:000376ce  mov r15,r16
ram:000376d0  movea 0x94,r29,r13
ram:000376d4  mov r16,r14
ram:000376d6  add r13,r14
ram:000376d8  movea 0x94,r29,r11
ram:000376dc  addi 0x8,r11,r12
ram:000376e0  mov r9,r17
ram:000376e2  shl 0x3,r17
ram:000376e4  mov r17,r10
ram:000376e6  mov r10,r16
ram:000376e8  add r12,r16
ram:000376ea  ld.w 0x0[r16],r15
ram:000376ee  st.w r15,0x0[r14]
ram:000376f2  mov r9,r13
ram:000376f4  shl 0x3,r13
ram:000376f6  mov r13,r14
ram:000376f8  movea 0x94,r29,r11
ram:000376fc  mov r14,r12
ram:000376fe  add r11,r12
ram:00037700  movea 0x94,r29,r17
ram:00037704  addi 0x8,r17,r10
ram:00037708  mov r9,r15
ram:0003770a  shl 0x3,r15
ram:0003770c  mov r15,r16
ram:0003770e  mov r16,r14
ram:00037710  add r10,r14
ram:00037712  ld.w 0x4[r14],r13
ram:00037716  st.w r13,0x4[r12]
ram:0003771a  add 0x1,r9
ram:0003771c  zxb r9
ram:0003771e  LAB_ram_0003771e: mov r9,r12
ram:00037720  ld.bu 0x90[r29],r11
ram:00037724  addi -0x1,r11,r10
ram:00037728  cmp r10,r12
ram:0003772a  blt 0x000376ca
ram:0003772c  ld.bu 0x90[r29],r17
ram:00037730  add -0x1,r17
ram:00037732  st.b r17,0x90[r29]
ram:00037736  LAB_ram_00037736: mov r29,r6
ram:00037738  mov r28,r16
ram:0003773a  mov r16,r7
ram:0003773c  jarl 0x00037b86,lp
ram:00037740  br 0x0003774c
ram:00037742  LAB_ram_00037742: add 0x1,r28
ram:00037744  zxb r28
ram:00037746  mov r28,r15
ram:00037748  cmp 0x9,r15
ram:0003774a  bc 0x0003766e
ram:0003774c  LAB_ram_0003774c: mov r29,r6
ram:0003774e  jarl 0x00037770,lp
ram:00037752  mov r27,r14
ram:00037754  mov r14,r11
ram:00037756  zxb r11
ram:00037758  mov r11,r10
ram:0003775a  ld.w 0xc[sp],lp
ram:0003775e  ld.w 0x0[sp],r29
ram:00037762  ld.w 0x4[sp],r28
ram:00037766  ld.w 0x8[sp],r27
ram:0003776a  addi 0x10,sp,sp
ram:0003776e  jmp [lp]
*/

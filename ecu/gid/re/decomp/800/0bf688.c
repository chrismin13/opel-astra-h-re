// FUN_ram_000bf688 @ ram:000bf688  (376 bytes)

uint FUN_ram_000bf688(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_1 << 1 < param_2 << 1;
  uVar1 = param_1;
  uVar9 = param_2;
  if (bVar10) {
    uVar1 = param_2;
    uVar9 = param_1;
  }
  if ((uVar9 & 0x7fffffff) == 0) {
    if ((uVar1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
  }
  else {
    uVar7 = (uVar1 & 0x7fffffff) >> 0x17;
    uVar8 = (uVar1 & 0xffffff) << 7 | 0x40000000;
    uVar5 = (uVar9 & 0x7fffffff) >> 0x17;
    uVar3 = (uVar9 & 0xffffff) << 7 | 0x40000000;
    if ((uVar7 == 0xff) || (uVar5 == 0xff)) {
      uVar9 = 0x40000000;
      uVar7 = param_1;
      if (bVar10) {
        uVar9 = param_1;
        uVar7 = param_2;
        param_2 = param_1;
      }
      uVar1 = uVar7;
      if ((((uVar8 == 0) && (uVar5 == 0xff)) && (uVar1 = param_2, uVar3 == 0)) &&
         (uVar1 = uVar7, uVar9 != 0)) {
        uVar1 = 0x7f800200;
      }
    }
    else {
      uVar6 = uVar1 & 0x80000000;
      uVar5 = uVar7 - uVar5;
      uVar4 = 0;
      if ((int)uVar5 < 0x20) {
        uVar4 = uVar3 >> (uVar5 & 0x1f);
        uVar3 = (uVar3 << 1) << ((uVar5 ^ 0x1f) & 0x1f);
      }
      if (uVar3 != 0) {
        uVar4 = uVar4 | 1;
      }
      if ((int)(uVar9 ^ uVar1) < 0) {
        uVar1 = FUN_ram_000c01c0(uVar8 - uVar4);
        uVar9 = uVar8 - uVar4 << (uVar1 & 0x1f);
        iVar2 = uVar7 - uVar1;
        if (uVar9 == 0) {
          iVar2 = 0;
          uVar6 = 0;
        }
        uVar1 = (uVar9 >> 8) - ((int)(uVar9 << 0x18) >> 0x1f) &
                ~(uint)(uVar9 << 0x18 == -0x80000000);
        uVar9 = uVar1 + iVar2 * 0x800000;
        if ((int)(iVar2 * 0x800000 + uVar1) < 0) {
          uVar9 = 0;
        }
        uVar1 = uVar9 | uVar6;
      }
      else {
        uVar1 = uVar8 + uVar4 >> 0x1f ^ 1;
        uVar9 = uVar8 + uVar4 << uVar1;
        iVar2 = uVar9 << 0x18;
        uVar1 = ((uVar9 >> 8) - (iVar2 >> 0x1f) & ~(uint)(iVar2 == -0x80000000)) +
                (uVar7 - uVar1) * 0x800000;
        if (0xfe < uVar1 >> 0x17) {
          uVar1 = 0x7f800000;
        }
        uVar1 = uVar1 ^ uVar6;
      }
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bf688  addi -0x18,sp,sp
ram:000bf68c  st.w lp,0x14[sp]
ram:000bf690  st.w r26,0x10[sp]
ram:000bf694  st.w r27,0xc[sp]
ram:000bf698  st.w r28,0x8[sp]
ram:000bf69c  st.w r29,0x4[sp]
ram:000bf6a0  mov r7,lp
ram:000bf6a2  mov r6,r27
ram:000bf6a4  st.w lp,0x0[sp]
ram:000bf6a8  mov lp,r8
ram:000bf6aa  mov r27,r9
ram:000bf6ac  mov 0x0,r26
ram:000bf6ae  mov r6,r12
ram:000bf6b0  shl 0x1,r12
ram:000bf6b2  mov r8,r11
ram:000bf6b4  shl 0x1,r11
ram:000bf6b6  cmp r11,r12
ram:000bf6b8  bnc 0x000bf6c4
ram:000bf6ba  mov lp,r9
ram:000bf6bc  mov 0x1,r26
ram:000bf6be  xor r6,r8
ram:000bf6c0  xor r8,r6
ram:000bf6c2  xor r6,r8
ram:000bf6c4  LAB_ram_000bf6c4: mov r8,r10
ram:000bf6c6  shl 0x1,r10
ram:000bf6c8  be 0x000bf7ae
ram:000bf6ca  mov r6,r28
ram:000bf6cc  shl 0x1,r28
ram:000bf6ce  shr 0x18,r28
ram:000bf6d0  mov r6,r29
ram:000bf6d2  shl 0x8,r29
ram:000bf6d4  shr 0x1,r29
ram:000bf6d6  movhi 0x4000,r0,r9
ram:000bf6da  or r9,r29
ram:000bf6dc  shr 0x18,r10
ram:000bf6de  mov r8,r7
ram:000bf6e0  shl 0x8,r7
ram:000bf6e2  shr 0x1,r7
ram:000bf6e4  or r9,r7
ram:000bf6e6  addi -0xff,r28,r0
ram:000bf6ea  be 0x000bf7b8
ram:000bf6ec  addi -0xff,r10,r0
ram:000bf6f0  be 0x000bf7b8
ram:000bf6f2  mov r8,r9
ram:000bf6f4  xor r6,r9
ram:000bf6f6  sar 0x1f,r9
ram:000bf6f8  mov r6,r27
ram:000bf6fa  shr 0x1f,r27
ram:000bf6fc  shl 0x1f,r27
ram:000bf6fe  mov r28,r6
ram:000bf700  sub r10,r6
ram:000bf702  mov 0x0,r8
ram:000bf704  addi -0x20,r6,r0
ram:000bf708  bge 0x000bf71a
ram:000bf70a  mov r7,r8
ram:000bf70c  shr r6,r8
ram:000bf710  shl 0x1,r7
ram:000bf712  xori 0x1f,r6,r6
ram:000bf716  shl r6,r7
ram:000bf71a  LAB_ram_000bf71a: cmp r0,r7
ram:000bf71c  be 0x000bf722
ram:000bf71e  ori 0x1,r8,r8
ram:000bf722  LAB_ram_000bf722: cmp r0,r9
ram:000bf724  bne 0x000bf76c
ram:000bf726  add r8,r29
ram:000bf728  mov r29,r11
ram:000bf72a  shr 0x1f,r11
ram:000bf72c  xori 0x1,r11,r6
ram:000bf730  shl r6,r29
ram:000bf734  sub r6,r28
ram:000bf736  mov r29,r6
ram:000bf738  shl 0x18,r6
ram:000bf73a  shr 0x8,r29
ram:000bf73c  mov r6,r9
ram:000bf73e  shr 0x1f,r9
ram:000bf740  add r9,r29
ram:000bf742  movhi -0x8000,r0,r7
ram:000bf746  cmp r7,r6
ram:000bf748  setfe r8
ram:000bf74c  not r8,r6
ram:000bf74e  and r6,r29
ram:000bf750  shl 0x17,r28
ram:000bf752  add r28,r29
ram:000bf754  mov r29,r28
ram:000bf756  shr 0x17,r28
ram:000bf758  addi -0xff,r28,r0
ram:000bf75c  blt 0x000bf762
ram:000bf75e  movhi 0x7f80,r0,r29
ram:000bf762  LAB_ram_000bf762: xor r27,r29
ram:000bf764  st.w r29,0x0[sp]
ram:000bf768  mov r29,r10
ram:000bf76a  br 0x000bf7e6
ram:000bf76c  LAB_ram_000bf76c: sub r8,r29
ram:000bf76e  mov r29,r6
ram:000bf770  jarl 0x000c01c0,lp
ram:000bf774  shl r10,r29
ram:000bf778  sub r10,r28
ram:000bf77a  cmp r0,r29
ram:000bf77c  bne 0x000bf782
ram:000bf77e  mov r29,r27
ram:000bf780  mov 0x0,r28
ram:000bf782  LAB_ram_000bf782: mov r29,r6
ram:000bf784  shl 0x18,r6
ram:000bf786  shr 0x8,r29
ram:000bf788  mov r6,r9
ram:000bf78a  shr 0x1f,r9
ram:000bf78c  add r9,r29
ram:000bf78e  movhi -0x8000,r0,r7
ram:000bf792  cmp r7,r6
ram:000bf794  setfe r8
ram:000bf798  not r8,r6
ram:000bf79a  and r6,r29
ram:000bf79c  shl 0x17,r28
ram:000bf79e  add r28,r29
ram:000bf7a0  bp 0x000bf7a4
ram:000bf7a2  mov 0x0,r29
ram:000bf7a4  LAB_ram_000bf7a4: or r27,r29
ram:000bf7a6  st.w r29,0x0[sp]
ram:000bf7aa  mov r29,r10
ram:000bf7ac  br 0x000bf7e6
ram:000bf7ae  LAB_ram_000bf7ae: shl 0x1,r6
ram:000bf7b0  bne 0x000bf7b4
ram:000bf7b2  mov 0x0,r9
ram:000bf7b4  LAB_ram_000bf7b4: mov r9,r10
ram:000bf7b6  br 0x000bf7e6
ram:000bf7b8  LAB_ram_000bf7b8: cmp r0,r26
ram:000bf7ba  be 0x000bf7c2
ram:000bf7bc  mov r27,r9
ram:000bf7be  mov lp,r27
ram:000bf7c0  mov r9,lp
ram:000bf7c2  LAB_ram_000bf7c2: cmp r0,r29
ram:000bf7c4  bne 0x000bf7d8
ram:000bf7c6  addi -0xff,r10,r0
ram:000bf7ca  bne 0x000bf7d8
ram:000bf7cc  cmp r0,r7
ram:000bf7ce  be 0x000bf7d4
ram:000bf7d0  mov lp,r10
ram:000bf7d2  br 0x000bf7e6
ram:000bf7d4  LAB_ram_000bf7d4: cmp r0,r9
ram:000bf7d6  bne 0x000bf7dc
ram:000bf7d8  LAB_ram_000bf7d8: mov r27,r10
ram:000bf7da  br 0x000bf7e6
ram:000bf7dc  LAB_ram_000bf7dc: mov 0x7f800200,r10
ram:000bf7e2  st.w r10,0x0[sp]
ram:000bf7e6  LAB_ram_000bf7e6: ld.w 0x10[sp],r26
ram:000bf7ea  ld.w 0xc[sp],r27
ram:000bf7ee  ld.w 0x8[sp],r28
ram:000bf7f2  ld.w 0x4[sp],r29
ram:000bf7f6  ld.w 0x14[sp],lp
ram:000bf7fa  addi 0x18,sp,sp
ram:000bf7fe  jmp [lp]
*/

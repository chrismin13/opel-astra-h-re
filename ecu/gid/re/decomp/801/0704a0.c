// FUN_ram_000704a0 @ ram:000704a0  (260 bytes)

ushort FUN_ram_000704a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_ram_00070fae(param_1);
    uVar4 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0x68));
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0x70));
    if ((iVar2 == 0) || (iVar2 == 1)) {
      FUN_ram_000bfd82(uVar3,(int)uVar4,0,0x40420000);
    }
    else {
      FUN_ram_000bfd82(uVar3,(int)uVar4,0,0x40e19400);
      FUN_ram_000bfd82((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x40992400);
    }
    uVar1 = FUN_ram_00070fca(param_1);
  }
  if (0x1ff < uVar1) {
    uVar1 = 0x200;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000704a0  addi -0x28,sp,sp
ram:000704a4  st.w lp,0x24[sp]
ram:000704a8  st.w r24,0x20[sp]
ram:000704ac  st.w r25,0x1c[sp]
ram:000704b0  st.w r26,0x18[sp]
ram:000704b4  st.w r27,0x14[sp]
ram:000704b8  st.w r28,0x10[sp]
ram:000704bc  st.w r29,0xc[sp]
ram:000704c0  mov r6,r29
ram:000704c2  mov 0x0,r11
ram:000704c4  ld.w 0x70[r29],r16
ram:000704c8  cmp r0,r16
ram:000704ca  bnh 0x0007055e
ram:000704cc  mov r29,r6
ram:000704ce  jarl 0x00070fae,lp
ram:000704d2  mov r10,r12
ram:000704d4  mov r12,r28
ram:000704d6  ld.w 0x68[r29],r12
ram:000704da  mov r12,r6
ram:000704dc  jarl 0x000bf808,lp
ram:000704e0  mov r10,r26
ram:000704e2  mov r11,r27
ram:000704e4  ld.w 0x70[r29],r12
ram:000704e8  mov r12,r6
ram:000704ea  jarl 0x000bf808,lp
ram:000704ee  mov r10,r24
ram:000704f0  mov r11,r25
ram:000704f2  cmp r0,r28
ram:000704f4  be 0x000704fa
ram:000704f6  cmp 0x1,r28
ram:000704f8  bne 0x00070512
ram:000704fa  LAB_ram_000704fa: movhi 0x4042,r0,r13
ram:000704fe  mov 0x0,r12
ram:00070500  mov r12,r8
ram:00070502  mov r13,r9
ram:00070504  mov r26,r6
ram:00070506  mov r27,r7
ram:00070508  jarl 0x000bfd82,lp
ram:0007050c  mov r10,r26
ram:0007050e  mov r11,r27
ram:00070510  br 0x00070542
ram:00070512  LAB_ram_00070512: mov 0x40e19400,r13
ram:00070518  mov 0x0,r12
ram:0007051a  mov r12,r8
ram:0007051c  mov r13,r9
ram:0007051e  mov r26,r6
ram:00070520  mov r27,r7
ram:00070522  jarl 0x000bfd82,lp
ram:00070526  mov r10,r26
ram:00070528  mov r11,r27
ram:0007052a  mov 0x40992400,r13
ram:00070530  mov 0x0,r12
ram:00070532  mov r12,r8
ram:00070534  mov r13,r9
ram:00070536  mov r24,r6
ram:00070538  mov r25,r7
ram:0007053a  jarl 0x000bfd82,lp
ram:0007053e  mov r10,r24
ram:00070540  mov r11,r25
ram:00070542  LAB_ram_00070542: mov r29,r6
ram:00070544  mov r26,r8
ram:00070546  mov r27,r9
ram:00070548  st.w r24,0x0[sp]
ram:0007054c  st.w r25,0x4[sp]
ram:00070550  st.w r0,0x8[sp]
ram:00070554  jarl 0x00070fca,lp
ram:00070558  mov r10,r11
ram:0007055a  zxh r11
ram:0007055c  br 0x00070564
ram:0007055e  LAB_ram_0007055e: st.w r0,0x68[r29]
ram:00070562  mov 0x0,r11
ram:00070564  LAB_ram_00070564: mov r11,r15
ram:00070566  addi -0x200,r15,r0
ram:0007056a  bnc 0x00070572
ram:0007056c  movea 0x200,r0,r11
ram:00070570  br 0x0007057a
ram:00070572  LAB_ram_00070572: mov r11,r14
ram:00070574  mov r14,r13
ram:00070576  zxh r13
ram:00070578  mov r13,r11
ram:0007057a  LAB_ram_0007057a: mov r11,r12
ram:0007057c  mov r12,r11
ram:0007057e  zxh r11
ram:00070580  mov r11,r10
ram:00070582  ld.w 0x24[sp],lp
ram:00070586  ld.w 0xc[sp],r29
ram:0007058a  ld.w 0x10[sp],r28
ram:0007058e  ld.w 0x14[sp],r27
ram:00070592  ld.w 0x18[sp],r26
ram:00070596  ld.w 0x1c[sp],r25
ram:0007059a  ld.w 0x20[sp],r24
ram:0007059e  addi 0x28,sp,sp
ram:000705a2  jmp [lp]
*/

// FUN_ram_000acc18 @ ram:000acc18  (116 bytes)

uint FUN_ram_000acc18(uint param_1,undefined1 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(param_3 + param_1);
  if (0x20 < param_3) {
    uVar3 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    while (((uint)puVar1 & 0xf) != 0) {
      puVar1 = (undefined4 *)((int)puVar1 + -1);
      *(undefined1 *)puVar1 = param_2;
    }
    while (puVar2 = puVar1 + -4, puVar2 != (undefined4 *)(param_1 & 0xfffffff0)) {
      *puVar2 = uVar3;
      puVar1[-3] = uVar3;
      puVar1[-2] = uVar3;
      puVar1[-1] = uVar3;
      puVar1 = puVar2;
    }
  }
  while (puVar1 = (undefined4 *)((int)puVar1 + -1), puVar1 != (undefined4 *)(param_1 - 1)) {
    *(undefined1 *)puVar1 = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000acc18  mov r8,r10
ram:000acc1a  mov r10,r9
ram:000acc1c  add r6,r9
ram:000acc1e  mov r7,r17
ram:000acc20  zxb r17
ram:000acc22  mov r17,r8
ram:000acc24  addi -0x1,r6,r7
ram:000acc28  addi -0x21,r10,r0
ram:000acc2c  bnc 0x000acc80
ram:000acc2e  mov r8,r17
ram:000acc30  shl 0x8,r17
ram:000acc32  mov r8,r16
ram:000acc34  or r16,r17
ram:000acc36  mov r17,r15
ram:000acc38  shl 0x10,r15
ram:000acc3a  or r15,r17
ram:000acc3c  br 0x000acc44
ram:000acc3e  LAB_ram_000acc3e: add -0x1,r9
ram:000acc40  st.b r8,0x0[r9]
ram:000acc44  LAB_ram_000acc44: andi 0xf,r9,r14
ram:000acc48  cmp r0,r14
ram:000acc4a  bne 0x000acc3e
ram:000acc4c  mov -0x10,r13
ram:000acc4e  mov r6,r14
ram:000acc50  and r13,r14
ram:000acc52  br 0x000acc70
ram:000acc54  LAB_ram_000acc54: st.w r17,0x0[r9]
ram:000acc58  addi 0x4,r9,r12
ram:000acc5c  st.w r17,0x0[r12]
ram:000acc60  addi 0x8,r9,r11
ram:000acc64  st.w r17,0x0[r11]
ram:000acc68  addi 0xc,r9,r10
ram:000acc6c  st.w r17,0x0[r10]
ram:000acc70  LAB_ram_000acc70: add -0x10,r9
ram:000acc72  cmp r14,r9
ram:000acc74  bne 0x000acc54
ram:000acc76  addi 0x10,r9,r9
ram:000acc7a  br 0x000acc80
ram:000acc7c  LAB_ram_000acc7c: st.b r8,0x0[r9]
ram:000acc80  LAB_ram_000acc80: add -0x1,r9
ram:000acc82  cmp r7,r9
ram:000acc84  bne 0x000acc7c
ram:000acc86  mov r6,r11
ram:000acc88  mov r11,r10
ram:000acc8a  jmp [lp]
*/

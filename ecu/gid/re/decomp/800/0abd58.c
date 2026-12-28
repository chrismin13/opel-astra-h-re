// FUN_ram_000abd58 @ ram:000abd58  (116 bytes)

uint FUN_ram_000abd58(uint param_1,undefined1 param_2,uint param_3)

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
ram:000abd58  mov r8,r10
ram:000abd5a  mov r10,r9
ram:000abd5c  add r6,r9
ram:000abd5e  mov r7,r17
ram:000abd60  zxb r17
ram:000abd62  mov r17,r8
ram:000abd64  addi -0x1,r6,r7
ram:000abd68  addi -0x21,r10,r0
ram:000abd6c  bnc 0x000abdc0
ram:000abd6e  mov r8,r17
ram:000abd70  shl 0x8,r17
ram:000abd72  mov r8,r16
ram:000abd74  or r16,r17
ram:000abd76  mov r17,r15
ram:000abd78  shl 0x10,r15
ram:000abd7a  or r15,r17
ram:000abd7c  br 0x000abd84
ram:000abd7e  LAB_ram_000abd7e: add -0x1,r9
ram:000abd80  st.b r8,0x0[r9]
ram:000abd84  LAB_ram_000abd84: andi 0xf,r9,r14
ram:000abd88  cmp r0,r14
ram:000abd8a  bne 0x000abd7e
ram:000abd8c  mov -0x10,r13
ram:000abd8e  mov r6,r14
ram:000abd90  and r13,r14
ram:000abd92  br 0x000abdb0
ram:000abd94  LAB_ram_000abd94: st.w r17,0x0[r9]
ram:000abd98  addi 0x4,r9,r12
ram:000abd9c  st.w r17,0x0[r12]
ram:000abda0  addi 0x8,r9,r11
ram:000abda4  st.w r17,0x0[r11]
ram:000abda8  addi 0xc,r9,r10
ram:000abdac  st.w r17,0x0[r10]
ram:000abdb0  LAB_ram_000abdb0: add -0x10,r9
ram:000abdb2  cmp r14,r9
ram:000abdb4  bne 0x000abd94
ram:000abdb6  addi 0x10,r9,r9
ram:000abdba  br 0x000abdc0
ram:000abdbc  LAB_ram_000abdbc: st.b r8,0x0[r9]
ram:000abdc0  LAB_ram_000abdc0: add -0x1,r9
ram:000abdc2  cmp r7,r9
ram:000abdc4  bne 0x000abdbc
ram:000abdc6  mov r6,r11
ram:000abdc8  mov r11,r10
ram:000abdca  jmp [lp]
*/

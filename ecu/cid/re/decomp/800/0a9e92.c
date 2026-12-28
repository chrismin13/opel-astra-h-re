// memset @ ram:000a9e92  (116 bytes)

/* (to, value, n) */

uint memset(uint param_1,undefined1 param_2,uint param_3)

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
ram:000a9e92  mov r8,r10
ram:000a9e94  mov r10,r9
ram:000a9e96  add r6,r9
ram:000a9e98  mov r7,r17
ram:000a9e9a  zxb r17
ram:000a9e9c  mov r17,r8
ram:000a9e9e  addi -0x1,r6,r7
ram:000a9ea2  addi -0x21,r10,r0
ram:000a9ea6  bnc 0x000a9efa
ram:000a9ea8  mov r8,r17
ram:000a9eaa  shl 0x8,r17
ram:000a9eac  mov r8,r16
ram:000a9eae  or r16,r17
ram:000a9eb0  mov r17,r15
ram:000a9eb2  shl 0x10,r15
ram:000a9eb4  or r15,r17
ram:000a9eb6  br 0x000a9ebe
ram:000a9eb8  LAB_ram_000a9eb8: add -0x1,r9
ram:000a9eba  st.b r8,0x0[r9]
ram:000a9ebe  LAB_ram_000a9ebe: andi 0xf,r9,r14
ram:000a9ec2  cmp r0,r14
ram:000a9ec4  bne 0x000a9eb8
ram:000a9ec6  mov -0x10,r13
ram:000a9ec8  mov r6,r14
ram:000a9eca  and r13,r14
ram:000a9ecc  br 0x000a9eea
ram:000a9ece  LAB_ram_000a9ece: st.w r17,0x0[r9]
ram:000a9ed2  addi 0x4,r9,r12
ram:000a9ed6  st.w r17,0x0[r12]
ram:000a9eda  addi 0x8,r9,r11
ram:000a9ede  st.w r17,0x0[r11]
ram:000a9ee2  addi 0xc,r9,r10
ram:000a9ee6  st.w r17,0x0[r10]
ram:000a9eea  LAB_ram_000a9eea: add -0x10,r9
ram:000a9eec  cmp r14,r9
ram:000a9eee  bne 0x000a9ece
ram:000a9ef0  addi 0x10,r9,r9
ram:000a9ef4  br 0x000a9efa
ram:000a9ef6  LAB_ram_000a9ef6: st.b r8,0x0[r9]
ram:000a9efa  LAB_ram_000a9efa: add -0x1,r9
ram:000a9efc  cmp r7,r9
ram:000a9efe  bne 0x000a9ef6
ram:000a9f00  mov r6,r11
ram:000a9f02  mov r11,r10
ram:000a9f04  jmp [lp]
*/

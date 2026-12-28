// memset @ ram:000aad42  (116 bytes)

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
ram:000aad42  mov r8,r10
ram:000aad44  mov r10,r9
ram:000aad46  add r6,r9
ram:000aad48  mov r7,r17
ram:000aad4a  zxb r17
ram:000aad4c  mov r17,r8
ram:000aad4e  addi -0x1,r6,r7
ram:000aad52  addi -0x21,r10,r0
ram:000aad56  bnc 0x000aadaa
ram:000aad58  mov r8,r17
ram:000aad5a  shl 0x8,r17
ram:000aad5c  mov r8,r16
ram:000aad5e  or r16,r17
ram:000aad60  mov r17,r15
ram:000aad62  shl 0x10,r15
ram:000aad64  or r15,r17
ram:000aad66  br 0x000aad6e
ram:000aad68  LAB_ram_000aad68: add -0x1,r9
ram:000aad6a  st.b r8,0x0[r9]
ram:000aad6e  LAB_ram_000aad6e: andi 0xf,r9,r14
ram:000aad72  cmp r0,r14
ram:000aad74  bne 0x000aad68
ram:000aad76  mov -0x10,r13
ram:000aad78  mov r6,r14
ram:000aad7a  and r13,r14
ram:000aad7c  br 0x000aad9a
ram:000aad7e  LAB_ram_000aad7e: st.w r17,0x0[r9]
ram:000aad82  addi 0x4,r9,r12
ram:000aad86  st.w r17,0x0[r12]
ram:000aad8a  addi 0x8,r9,r11
ram:000aad8e  st.w r17,0x0[r11]
ram:000aad92  addi 0xc,r9,r10
ram:000aad96  st.w r17,0x0[r10]
ram:000aad9a  LAB_ram_000aad9a: add -0x10,r9
ram:000aad9c  cmp r14,r9
ram:000aad9e  bne 0x000aad7e
ram:000aada0  addi 0x10,r9,r9
ram:000aada4  br 0x000aadaa
ram:000aada6  LAB_ram_000aada6: st.b r8,0x0[r9]
ram:000aadaa  LAB_ram_000aadaa: add -0x1,r9
ram:000aadac  cmp r7,r9
ram:000aadae  bne 0x000aada6
ram:000aadb0  mov r6,r11
ram:000aadb2  mov r11,r10
ram:000aadb4  jmp [lp]
*/

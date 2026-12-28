// FUN_ram_00037f42 @ ram:00037f42  (112 bytes)

undefined4 FUN_ram_00037f42(undefined2 *param_1,int param_2,ushort param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (uint)param_3;
  uVar2 = 1;
  if (((uVar1 == 0) || (0x7fff < uVar1)) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    param_1[2] = param_3;
    *(undefined1 *)(param_1 + 7) = 0;
    while (uVar1 = (int)uVar1 >> 1, uVar1 != 0) {
      if ((1 < uVar1) && ((uVar1 & 1) != 0)) {
        return 0;
      }
      *(char *)(param_1 + 7) = *(char *)(param_1 + 7) + '\x01';
    }
    *(int *)(param_1 + 4) = param_2;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00037f42  zxh r8
ram:00037f44  mov 0x1,r9
ram:00037f46  mov r8,r17
ram:00037f48  cmp r0,r17
ram:00037f4a  be 0x00037f58
ram:00037f4c  mov r8,r16
ram:00037f4e  addi -0x8000,r16,r0
ram:00037f52  bc 0x00037f58
ram:00037f54  cmp r0,r7
ram:00037f56  bne 0x00037f5c
ram:00037f58  LAB_ram_00037f58: mov 0x0,r9
ram:00037f5a  br 0x00037fa8
ram:00037f5c  LAB_ram_00037f5c: st.h r8,0x4[r6]
ram:00037f60  st.b r0,0xe[r6]
ram:00037f64  LAB_ram_00037f64: mov r8,r15
ram:00037f66  mov r15,r14
ram:00037f68  sar 0x1,r14
ram:00037f6a  mov r14,r13
ram:00037f6c  zxh r13
ram:00037f6e  mov r13,r8
ram:00037f70  mov r8,r12
ram:00037f72  cmp r0,r12
ram:00037f74  bne 0x00037f78
ram:00037f76  br 0x00037f98
ram:00037f78  LAB_ram_00037f78: mov r8,r11
ram:00037f7a  cmp 0x1,r11
ram:00037f7c  bnh 0x00037f8c
ram:00037f7e  andi 0x1,r8,r10
ram:00037f82  mov r10,r17
ram:00037f84  cmp r0,r17
ram:00037f86  be 0x00037f8c
ram:00037f88  mov 0x0,r11
ram:00037f8a  br 0x00037fae
ram:00037f8c  LAB_ram_00037f8c: ld.bu 0xe[r6],r16
ram:00037f90  add 0x1,r16
ram:00037f92  st.b r16,0xe[r6]
ram:00037f96  br 0x00037f64
ram:00037f98  LAB_ram_00037f98: st.w r7,0x8[r6]
ram:00037f9c  st.h r0,0x2[r6]
ram:00037fa0  st.h r0,0x0[r6]
ram:00037fa4  st.h r0,0x6[r6]
ram:00037fa8  LAB_ram_00037fa8: mov r9,r15
ram:00037faa  mov r15,r11
ram:00037fac  zxb r11
ram:00037fae  LAB_ram_00037fae: mov r11,r10
ram:00037fb0  jmp [lp]
*/

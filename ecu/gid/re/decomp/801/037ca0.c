// FUN_ram_00037ca0 @ ram:00037ca0  (112 bytes)

undefined4 FUN_ram_00037ca0(undefined2 *param_1,int param_2,ushort param_3)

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
ram:00037ca0  zxh r8
ram:00037ca2  mov 0x1,r9
ram:00037ca4  mov r8,r17
ram:00037ca6  cmp r0,r17
ram:00037ca8  be 0x00037cb6
ram:00037caa  mov r8,r16
ram:00037cac  addi -0x8000,r16,r0
ram:00037cb0  bc 0x00037cb6
ram:00037cb2  cmp r0,r7
ram:00037cb4  bne 0x00037cba
ram:00037cb6  LAB_ram_00037cb6: mov 0x0,r9
ram:00037cb8  br 0x00037d06
ram:00037cba  LAB_ram_00037cba: st.h r8,0x4[r6]
ram:00037cbe  st.b r0,0xe[r6]
ram:00037cc2  LAB_ram_00037cc2: mov r8,r15
ram:00037cc4  mov r15,r14
ram:00037cc6  sar 0x1,r14
ram:00037cc8  mov r14,r13
ram:00037cca  zxh r13
ram:00037ccc  mov r13,r8
ram:00037cce  mov r8,r12
ram:00037cd0  cmp r0,r12
ram:00037cd2  bne 0x00037cd6
ram:00037cd4  br 0x00037cf6
ram:00037cd6  LAB_ram_00037cd6: mov r8,r11
ram:00037cd8  cmp 0x1,r11
ram:00037cda  bnh 0x00037cea
ram:00037cdc  andi 0x1,r8,r10
ram:00037ce0  mov r10,r17
ram:00037ce2  cmp r0,r17
ram:00037ce4  be 0x00037cea
ram:00037ce6  mov 0x0,r11
ram:00037ce8  br 0x00037d0c
ram:00037cea  LAB_ram_00037cea: ld.bu 0xe[r6],r16
ram:00037cee  add 0x1,r16
ram:00037cf0  st.b r16,0xe[r6]
ram:00037cf4  br 0x00037cc2
ram:00037cf6  LAB_ram_00037cf6: st.w r7,0x8[r6]
ram:00037cfa  st.h r0,0x2[r6]
ram:00037cfe  st.h r0,0x0[r6]
ram:00037d02  st.h r0,0x6[r6]
ram:00037d06  LAB_ram_00037d06: mov r9,r15
ram:00037d08  mov r15,r11
ram:00037d0a  zxb r11
ram:00037d0c  LAB_ram_00037d0c: mov r11,r10
ram:00037d0e  jmp [lp]
*/

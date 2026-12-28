// FUN_ram_00069f62 @ ram:00069f62  (106 bytes)

void FUN_ram_00069f62(byte param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar2;
  
  uVar1 = (undefined2)param_2;
  uVar2 = (undefined2)((uint)param_2 >> 0x10);
  uVar3 = uVar1;
  uVar4 = uVar2;
  uVar5 = DAT_ram_fffff08c;
  uVar6 = DAT_ram_fffff08e;
  uVar7 = DAT_ram_fffff094;
  uVar8 = DAT_ram_fffff096;
  uVar9 = DAT_ram_fffff09c;
  uVar10 = DAT_ram_fffff09e;
  if ((((param_1 != 0) &&
       (uVar3 = DAT_ram_fffff084, uVar4 = DAT_ram_fffff086, uVar5 = uVar1, uVar6 = uVar2,
       param_1 != 1)) &&
      (uVar5 = DAT_ram_fffff08c, uVar6 = DAT_ram_fffff08e, uVar7 = uVar1, uVar8 = uVar2, 2 < param_1
      )) && (uVar7 = DAT_ram_fffff094, uVar8 = DAT_ram_fffff096, uVar9 = uVar1, uVar10 = uVar2,
            param_1 != 3)) {
    uVar9 = DAT_ram_fffff09c;
    uVar10 = DAT_ram_fffff09e;
  }
  DAT_ram_fffff09e = uVar10;
  DAT_ram_fffff09c = uVar9;
  DAT_ram_fffff096 = uVar8;
  DAT_ram_fffff094 = uVar7;
  DAT_ram_fffff08e = uVar6;
  DAT_ram_fffff08c = uVar5;
  DAT_ram_fffff086 = uVar4;
  DAT_ram_fffff084 = uVar3;
  return;
}


/* ---- disassembly ----
ram:00069f62  zxb r6
ram:00069f64  mov r6,r10
ram:00069f66  cmp 0x1,r10
ram:00069f68  bc 0x00069f74
ram:00069f6a  be 0x00069f8a
ram:00069f6c  cmp 0x3,r10
ram:00069f6e  bc 0x00069fa0
ram:00069f70  be 0x00069fb6
ram:00069f72  br 0x00069fca
ram:00069f74  LAB_ram_00069f74: mov r7,r17
ram:00069f76  shr 0x10,r17
ram:00069f78  mov r17,r16
ram:00069f7a  zxh r16
ram:00069f7c  st.h r16,-0xf7a[r0]
ram:00069f80  mov r7,r15
ram:00069f82  zxh r15
ram:00069f84  st.h r15,-0xf7c[r0]
ram:00069f88  br 0x00069fca
ram:00069f8a  LAB_ram_00069f8a: mov r7,r14
ram:00069f8c  shr 0x10,r14
ram:00069f8e  mov r14,r13
ram:00069f90  zxh r13
ram:00069f92  st.h r13,-0xf72[r0]
ram:00069f96  mov r7,r12
ram:00069f98  zxh r12
ram:00069f9a  st.h r12,-0xf74[r0]
ram:00069f9e  br 0x00069fca
ram:00069fa0  LAB_ram_00069fa0: mov r7,r11
ram:00069fa2  shr 0x10,r11
ram:00069fa4  mov r11,r10
ram:00069fa6  zxh r10
ram:00069fa8  st.h r10,-0xf6a[r0]
ram:00069fac  mov r7,r17
ram:00069fae  zxh r17
ram:00069fb0  st.h r17,-0xf6c[r0]
ram:00069fb4  br 0x00069fca
ram:00069fb6  LAB_ram_00069fb6: mov r7,r16
ram:00069fb8  shr 0x10,r16
ram:00069fba  mov r16,r15
ram:00069fbc  zxh r15
ram:00069fbe  st.h r15,-0xf62[r0]
ram:00069fc2  mov r7,r14
ram:00069fc4  zxh r14
ram:00069fc6  st.h r14,-0xf64[r0]
ram:00069fca  LAB_ram_00069fca: jmp [lp]
*/

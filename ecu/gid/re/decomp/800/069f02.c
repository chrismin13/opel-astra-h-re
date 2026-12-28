// FUN_ram_00069f02 @ ram:00069f02  (44 bytes)

void FUN_ram_00069f02(byte param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  uVar1 = param_2;
  uVar2 = DAT_ram_fffff0e2;
  uVar3 = DAT_ram_fffff0e4;
  uVar4 = DAT_ram_fffff0e6;
  if ((((param_1 != 0) && (uVar1 = DAT_ram_fffff0e0, uVar2 = param_2, param_1 != 1)) &&
      (uVar2 = DAT_ram_fffff0e2, uVar3 = param_2, 2 < param_1)) &&
     (uVar3 = DAT_ram_fffff0e4, uVar4 = param_2, param_1 != 3)) {
    uVar4 = DAT_ram_fffff0e6;
  }
  DAT_ram_fffff0e6 = uVar4;
  DAT_ram_fffff0e4 = uVar3;
  DAT_ram_fffff0e2 = uVar2;
  DAT_ram_fffff0e0 = uVar1;
  return;
}


/* ---- disassembly ----
ram:00069f02  zxb r6
ram:00069f04  zxb r7
ram:00069f06  mov r6,r10
ram:00069f08  cmp 0x1,r10
ram:00069f0a  bc 0x00069f16
ram:00069f0c  be 0x00069f1c
ram:00069f0e  cmp 0x3,r10
ram:00069f10  bc 0x00069f22
ram:00069f12  be 0x00069f28
ram:00069f14  br 0x00069f2c
ram:00069f16  LAB_ram_00069f16: st.b r7,-0xf20[r0]
ram:00069f1a  br 0x00069f2c
ram:00069f1c  LAB_ram_00069f1c: st.b r7,-0xf1e[r0]
ram:00069f20  br 0x00069f2c
ram:00069f22  LAB_ram_00069f22: st.b r7,-0xf1c[r0]
ram:00069f26  br 0x00069f2c
ram:00069f28  LAB_ram_00069f28: st.b r7,-0xf1a[r0]
ram:00069f2c  LAB_ram_00069f2c: jmp [lp]
*/

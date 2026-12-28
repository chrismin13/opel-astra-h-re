// FUN_ram_00069f3c @ ram:00069f3c  (44 bytes)

void FUN_ram_00069f3c(byte param_1,undefined1 param_2)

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
ram:00069f3c  zxb r6
ram:00069f3e  zxb r7
ram:00069f40  mov r6,r10
ram:00069f42  cmp 0x1,r10
ram:00069f44  bc 0x00069f50
ram:00069f46  be 0x00069f56
ram:00069f48  cmp 0x3,r10
ram:00069f4a  bc 0x00069f5c
ram:00069f4c  be 0x00069f62
ram:00069f4e  br 0x00069f66
ram:00069f50  LAB_ram_00069f50: st.b r7,-0xf20[r0]
ram:00069f54  br 0x00069f66
ram:00069f56  LAB_ram_00069f56: st.b r7,-0xf1e[r0]
ram:00069f5a  br 0x00069f66
ram:00069f5c  LAB_ram_00069f5c: st.b r7,-0xf1c[r0]
ram:00069f60  br 0x00069f66
ram:00069f62  LAB_ram_00069f62: st.b r7,-0xf1a[r0]
ram:00069f66  LAB_ram_00069f66: jmp [lp]
*/

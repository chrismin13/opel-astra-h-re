// FUN_ram_00058eae @ ram:00058eae  (70 bytes)

bool FUN_ram_00058eae(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  param_4 = param_4 & 0xff;
  if (param_4 < 7) {
    if (param_4 == 1) {
      return (param_3 & 0xff) + (param_2 & 0xff) == 0xb;
    }
    if ((param_4 == 3) || (param_4 == 5)) {
LAB_ram_00058ee4:
      return (param_3 & 0xff) + (param_2 & 0xff) == param_4 * 2;
    }
  }
  else if ((((param_4 == 7) || (param_4 == 10)) || (param_4 == 0xc)) || (param_4 == 0xe))
  goto LAB_ram_00058ee4;
  return false;
}


/* ---- disassembly ----
ram:00058eae  zxb r7
ram:00058eb0  zxb r8
ram:00058eb2  zxb r9
ram:00058eb4  mov r9,r10
ram:00058eb6  cmp 0x7,r10
ram:00058eb8  bnc 0x00058ec8
ram:00058eba  cmp 0x1,r10
ram:00058ebc  be 0x00058eda
ram:00058ebe  cmp 0x3,r10
ram:00058ec0  be 0x00058ee4
ram:00058ec2  cmp 0x5,r10
ram:00058ec4  be 0x00058ee4
ram:00058ec6  br 0x00058ef0
ram:00058ec8  LAB_ram_00058ec8: cmp 0x7,r10
ram:00058eca  be 0x00058ee4
ram:00058ecc  cmp 0xa,r10
ram:00058ece  be 0x00058ee4
ram:00058ed0  cmp 0xc,r10
ram:00058ed2  be 0x00058ee4
ram:00058ed4  cmp 0xe,r10
ram:00058ed6  be 0x00058ee4
ram:00058ed8  br 0x00058ef0
ram:00058eda  LAB_ram_00058eda: add r7,r8
ram:00058edc  cmp 0xb,r8
ram:00058ede  setfe r10
ram:00058ee2  br 0x00058ef2
ram:00058ee4  LAB_ram_00058ee4: add r7,r8
ram:00058ee6  shl 0x1,r9
ram:00058ee8  cmp r9,r8
ram:00058eea  setfe r10
ram:00058eee  br 0x00058ef2
ram:00058ef0  LAB_ram_00058ef0: mov 0x0,r10
ram:00058ef2  LAB_ram_00058ef2: jmp [lp]
*/

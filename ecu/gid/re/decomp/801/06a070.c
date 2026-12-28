// FUN_ram_0006a070 @ ram:0006a070  (44 bytes)

void FUN_ram_0006a070(byte param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar1 = param_2;
  uVar2 = DAT_ram_fffff0c2;
  uVar3 = DAT_ram_fffff0c4;
  uVar4 = DAT_ram_fffff0c6;
  if ((((param_1 != 0) && (uVar1 = DAT_ram_fffff0c0, uVar2 = param_2, param_1 != 1)) &&
      (uVar2 = DAT_ram_fffff0c2, uVar3 = param_2, 2 < param_1)) &&
     (uVar3 = DAT_ram_fffff0c4, uVar4 = param_2, param_1 != 3)) {
    uVar4 = DAT_ram_fffff0c6;
  }
  DAT_ram_fffff0c6 = uVar4;
  DAT_ram_fffff0c4 = uVar3;
  DAT_ram_fffff0c2 = uVar2;
  DAT_ram_fffff0c0 = uVar1;
  return;
}


/* ---- disassembly ----
ram:0006a070  zxb r6
ram:0006a072  zxh r7
ram:0006a074  mov r6,r10
ram:0006a076  cmp 0x1,r10
ram:0006a078  bc 0x0006a084
ram:0006a07a  be 0x0006a08a
ram:0006a07c  cmp 0x3,r10
ram:0006a07e  bc 0x0006a090
ram:0006a080  be 0x0006a096
ram:0006a082  br 0x0006a09a
ram:0006a084  LAB_ram_0006a084: st.h r7,-0xf40[r0]
ram:0006a088  br 0x0006a09a
ram:0006a08a  LAB_ram_0006a08a: st.h r7,-0xf3e[r0]
ram:0006a08e  br 0x0006a09a
ram:0006a090  LAB_ram_0006a090: st.h r7,-0xf3c[r0]
ram:0006a094  br 0x0006a09a
ram:0006a096  LAB_ram_0006a096: st.h r7,-0xf3a[r0]
ram:0006a09a  LAB_ram_0006a09a: jmp [lp]
*/

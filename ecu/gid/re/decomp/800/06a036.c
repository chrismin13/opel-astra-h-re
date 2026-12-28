// FUN_ram_0006a036 @ ram:0006a036  (44 bytes)

void FUN_ram_0006a036(byte param_1,undefined2 param_2)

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
ram:0006a036  zxb r6
ram:0006a038  zxh r7
ram:0006a03a  mov r6,r10
ram:0006a03c  cmp 0x1,r10
ram:0006a03e  bc 0x0006a04a
ram:0006a040  be 0x0006a050
ram:0006a042  cmp 0x3,r10
ram:0006a044  bc 0x0006a056
ram:0006a046  be 0x0006a05c
ram:0006a048  br 0x0006a060
ram:0006a04a  LAB_ram_0006a04a: st.h r7,-0xf40[r0]
ram:0006a04e  br 0x0006a060
ram:0006a050  LAB_ram_0006a050: st.h r7,-0xf3e[r0]
ram:0006a054  br 0x0006a060
ram:0006a056  LAB_ram_0006a056: st.h r7,-0xf3c[r0]
ram:0006a05a  br 0x0006a060
ram:0006a05c  LAB_ram_0006a05c: st.h r7,-0xf3a[r0]
ram:0006a060  LAB_ram_0006a060: jmp [lp]
*/

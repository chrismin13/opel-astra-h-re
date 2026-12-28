// dma_reg_c_set @ ram:00068a70  (44 bytes)

/* (channel, value) Registers FFFFF0C0-0C6 */

void dma_reg_c_set(byte param_1,undefined2 param_2)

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
ram:00068a70  zxb r6
ram:00068a72  zxh r7
ram:00068a74  mov r6,r10
ram:00068a76  cmp 0x1,r10
ram:00068a78  bc 0x00068a84
ram:00068a7a  be 0x00068a8a
ram:00068a7c  cmp 0x3,r10
ram:00068a7e  bc 0x00068a90
ram:00068a80  be 0x00068a96
ram:00068a82  br 0x00068a9a
ram:00068a84  LAB_ram_00068a84: st.h r7,-0xf40[r0]
ram:00068a88  br 0x00068a9a
ram:00068a8a  LAB_ram_00068a8a: st.h r7,-0xf3e[r0]
ram:00068a8e  br 0x00068a9a
ram:00068a90  LAB_ram_00068a90: st.h r7,-0xf3c[r0]
ram:00068a94  br 0x00068a9a
ram:00068a96  LAB_ram_00068a96: st.h r7,-0xf3a[r0]
ram:00068a9a  LAB_ram_00068a9a: jmp [lp]
*/

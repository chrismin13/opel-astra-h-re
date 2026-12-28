// dma_reg_c_set @ ram:0006894e  (44 bytes)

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
ram:0006894e  zxb r6
ram:00068950  zxh r7
ram:00068952  mov r6,r10
ram:00068954  cmp 0x1,r10
ram:00068956  bc 0x00068962
ram:00068958  be 0x00068968
ram:0006895a  cmp 0x3,r10
ram:0006895c  bc 0x0006896e
ram:0006895e  be 0x00068974
ram:00068960  br 0x00068978
ram:00068962  LAB_ram_00068962: st.h r7,-0xf40[r0]
ram:00068966  br 0x00068978
ram:00068968  LAB_ram_00068968: st.h r7,-0xf3e[r0]
ram:0006896c  br 0x00068978
ram:0006896e  LAB_ram_0006896e: st.h r7,-0xf3c[r0]
ram:00068972  br 0x00068978
ram:00068974  LAB_ram_00068974: st.h r7,-0xf3a[r0]
ram:00068978  LAB_ram_00068978: jmp [lp]
*/

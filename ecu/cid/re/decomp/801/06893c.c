// DMA_SetControl @ ram:0006893c  (44 bytes)

void DMA_SetControl(byte param_1,undefined1 param_2)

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
ram:0006893c  zxb r6
ram:0006893e  zxb r7
ram:00068940  mov r6,r10
ram:00068942  cmp 0x1,r10
ram:00068944  bc 0x00068950
ram:00068946  be 0x00068956
ram:00068948  cmp 0x3,r10
ram:0006894a  bc 0x0006895c
ram:0006894c  be 0x00068962
ram:0006894e  br 0x00068966
ram:00068950  LAB_ram_00068950: st.b r7,-0xf20[r0]
ram:00068954  br 0x00068966
ram:00068956  LAB_ram_00068956: st.b r7,-0xf1e[r0]
ram:0006895a  br 0x00068966
ram:0006895c  LAB_ram_0006895c: st.b r7,-0xf1c[r0]
ram:00068960  br 0x00068966
ram:00068962  LAB_ram_00068962: st.b r7,-0xf1a[r0]
ram:00068966  LAB_ram_00068966: jmp [lp]
*/

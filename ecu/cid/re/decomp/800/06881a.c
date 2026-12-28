// DMA_SetControl @ ram:0006881a  (44 bytes)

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
ram:0006881a  zxb r6
ram:0006881c  zxb r7
ram:0006881e  mov r6,r10
ram:00068820  cmp 0x1,r10
ram:00068822  bc 0x0006882e
ram:00068824  be 0x00068834
ram:00068826  cmp 0x3,r10
ram:00068828  bc 0x0006883a
ram:0006882a  be 0x00068840
ram:0006882c  br 0x00068844
ram:0006882e  LAB_ram_0006882e: st.b r7,-0xf20[r0]
ram:00068832  br 0x00068844
ram:00068834  LAB_ram_00068834: st.b r7,-0xf1e[r0]
ram:00068838  br 0x00068844
ram:0006883a  LAB_ram_0006883a: st.b r7,-0xf1c[r0]
ram:0006883e  br 0x00068844
ram:00068840  LAB_ram_00068840: st.b r7,-0xf1a[r0]
ram:00068844  LAB_ram_00068844: jmp [lp]
*/

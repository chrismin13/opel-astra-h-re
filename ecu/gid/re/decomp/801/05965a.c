// FUN_ram_0005965a @ ram:0005965a  (84 bytes)

int FUN_ram_0005965a(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfd04;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005965a  add -0x8,sp
ram:0005965c  st.w lp,0x4[sp]
ram:00059660  st.w r29,0x0[sp]
ram:00059664  mov r6,r29
ram:00059666  cmp r0,r29
ram:00059668  bne 0x00059678
ram:0005966a  movea 0x68,r0,r6
ram:0005966e  jarl 0x000b6166,lp
ram:00059672  mov r10,r29
ram:00059674  cmp r0,r29
ram:00059676  be 0x000596a0
ram:00059678  LAB_ram_00059678: mov r29,r6
ram:0005967a  jarl 0x00069136,lp
ram:0005967e  mov 0xcfd04,r17
ram:00059684  st.w r17,0x2c[r29]
ram:00059688  mov 0x0,r10
ram:0005968a  LAB_ram_0005968a: mov r10,r16
ram:0005968c  shl 0x2,r16
ram:0005968e  add r29,r16
ram:00059690  st.w r0,0x30[r16]
ram:00059694  add 0x1,r10
ram:00059696  zxb r10
ram:00059698  cmp 0xd,r10
ram:0005969a  bc 0x0005968a
ram:0005969c  st.h r0,0x64[r29]
ram:000596a0  LAB_ram_000596a0: mov r29,r10
ram:000596a2  ld.w 0x0[sp],r29
ram:000596a6  ld.w 0x4[sp],lp
ram:000596aa  add 0x8,sp
ram:000596ac  jmp [lp]
*/

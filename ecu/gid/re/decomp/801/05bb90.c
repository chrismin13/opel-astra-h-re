// FUN_ram_0005bb90 @ ram:0005bb90  (84 bytes)

int FUN_ram_0005bb90(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0838;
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
ram:0005bb90  add -0x8,sp
ram:0005bb92  st.w lp,0x4[sp]
ram:0005bb96  st.w r29,0x0[sp]
ram:0005bb9a  mov r6,r29
ram:0005bb9c  cmp r0,r29
ram:0005bb9e  bne 0x0005bbae
ram:0005bba0  movea 0x68,r0,r6
ram:0005bba4  jarl 0x000b6166,lp
ram:0005bba8  mov r10,r29
ram:0005bbaa  cmp r0,r29
ram:0005bbac  be 0x0005bbd6
ram:0005bbae  LAB_ram_0005bbae: mov r29,r6
ram:0005bbb0  jarl 0x00069136,lp
ram:0005bbb4  mov 0xd0838,r17
ram:0005bbba  st.w r17,0x2c[r29]
ram:0005bbbe  mov 0x0,r10
ram:0005bbc0  LAB_ram_0005bbc0: mov r10,r16
ram:0005bbc2  shl 0x2,r16
ram:0005bbc4  add r29,r16
ram:0005bbc6  st.w r0,0x30[r16]
ram:0005bbca  add 0x1,r10
ram:0005bbcc  zxb r10
ram:0005bbce  cmp 0xd,r10
ram:0005bbd0  bc 0x0005bbc0
ram:0005bbd2  st.h r0,0x64[r29]
ram:0005bbd6  LAB_ram_0005bbd6: mov r29,r10
ram:0005bbd8  ld.w 0x0[sp],r29
ram:0005bbdc  ld.w 0x4[sp],lp
ram:0005bbe0  add 0x8,sp
ram:0005bbe2  jmp [lp]
*/

// FUN_ram_0006368a @ ram:0006368a  (84 bytes)

int FUN_ram_0006368a(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0b64;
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
ram:0006368a  add -0x8,sp
ram:0006368c  st.w lp,0x4[sp]
ram:00063690  st.w r29,0x0[sp]
ram:00063694  mov r6,r29
ram:00063696  cmp r0,r29
ram:00063698  bne 0x000636a8
ram:0006369a  movea 0x68,r0,r6
ram:0006369e  jarl 0x000b52a6,lp
ram:000636a2  mov r10,r29
ram:000636a4  cmp r0,r29
ram:000636a6  be 0x000636d0
ram:000636a8  LAB_ram_000636a8: mov r29,r6
ram:000636aa  jarl 0x000690fc,lp
ram:000636ae  mov 0xd0b64,r17
ram:000636b4  st.w r17,0x2c[r29]
ram:000636b8  mov 0x0,r10
ram:000636ba  LAB_ram_000636ba: mov r10,r16
ram:000636bc  shl 0x2,r16
ram:000636be  add r29,r16
ram:000636c0  st.w r0,0x30[r16]
ram:000636c4  add 0x1,r10
ram:000636c6  zxb r10
ram:000636c8  cmp 0xd,r10
ram:000636ca  bc 0x000636ba
ram:000636cc  st.h r0,0x64[r29]
ram:000636d0  LAB_ram_000636d0: mov r29,r10
ram:000636d2  ld.w 0x0[sp],r29
ram:000636d6  ld.w 0x4[sp],lp
ram:000636da  add 0x8,sp
ram:000636dc  jmp [lp]
*/

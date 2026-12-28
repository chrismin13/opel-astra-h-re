// FUN_ram_000636c4 @ ram:000636c4  (84 bytes)

int FUN_ram_000636c4(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1b88;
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
ram:000636c4  add -0x8,sp
ram:000636c6  st.w lp,0x4[sp]
ram:000636ca  st.w r29,0x0[sp]
ram:000636ce  mov r6,r29
ram:000636d0  cmp r0,r29
ram:000636d2  bne 0x000636e2
ram:000636d4  movea 0x68,r0,r6
ram:000636d8  jarl 0x000b6166,lp
ram:000636dc  mov r10,r29
ram:000636de  cmp r0,r29
ram:000636e0  be 0x0006370a
ram:000636e2  LAB_ram_000636e2: mov r29,r6
ram:000636e4  jarl 0x00069136,lp
ram:000636e8  mov 0xd1b88,r17
ram:000636ee  st.w r17,0x2c[r29]
ram:000636f2  mov 0x0,r10
ram:000636f4  LAB_ram_000636f4: mov r10,r16
ram:000636f6  shl 0x2,r16
ram:000636f8  add r29,r16
ram:000636fa  st.w r0,0x30[r16]
ram:000636fe  add 0x1,r10
ram:00063700  zxb r10
ram:00063702  cmp 0xd,r10
ram:00063704  bc 0x000636f4
ram:00063706  st.h r0,0x64[r29]
ram:0006370a  LAB_ram_0006370a: mov r29,r10
ram:0006370c  ld.w 0x0[sp],r29
ram:00063710  ld.w 0x4[sp],lp
ram:00063714  add 0x8,sp
ram:00063716  jmp [lp]
*/

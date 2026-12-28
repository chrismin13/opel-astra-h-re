// FUN_ram_0005397a @ ram:0005397a  (84 bytes)

int FUN_ram_0005397a(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce2b8;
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
ram:0005397a  add -0x8,sp
ram:0005397c  st.w lp,0x4[sp]
ram:00053980  st.w r29,0x0[sp]
ram:00053984  mov r6,r29
ram:00053986  cmp r0,r29
ram:00053988  bne 0x00053998
ram:0005398a  movea 0x68,r0,r6
ram:0005398e  jarl 0x000b52a6,lp
ram:00053992  mov r10,r29
ram:00053994  cmp r0,r29
ram:00053996  be 0x000539c0
ram:00053998  LAB_ram_00053998: mov r29,r6
ram:0005399a  jarl 0x000690fc,lp
ram:0005399e  mov 0xce2b8,r17
ram:000539a4  st.w r17,0x2c[r29]
ram:000539a8  mov 0x0,r10
ram:000539aa  LAB_ram_000539aa: mov r10,r16
ram:000539ac  shl 0x2,r16
ram:000539ae  add r29,r16
ram:000539b0  st.w r0,0x30[r16]
ram:000539b4  add 0x1,r10
ram:000539b6  zxb r10
ram:000539b8  cmp 0xd,r10
ram:000539ba  bc 0x000539aa
ram:000539bc  st.h r0,0x64[r29]
ram:000539c0  LAB_ram_000539c0: mov r29,r10
ram:000539c2  ld.w 0x0[sp],r29
ram:000539c6  ld.w 0x4[sp],lp
ram:000539ca  add 0x8,sp
ram:000539cc  jmp [lp]
*/

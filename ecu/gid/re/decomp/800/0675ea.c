// FUN_ram_000675ea @ ram:000675ea  (84 bytes)

int FUN_ram_000675ea(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1fac;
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
ram:000675ea  add -0x8,sp
ram:000675ec  st.w lp,0x4[sp]
ram:000675f0  st.w r29,0x0[sp]
ram:000675f4  mov r6,r29
ram:000675f6  cmp r0,r29
ram:000675f8  bne 0x00067608
ram:000675fa  movea 0x68,r0,r6
ram:000675fe  jarl 0x000b52a6,lp
ram:00067602  mov r10,r29
ram:00067604  cmp r0,r29
ram:00067606  be 0x00067630
ram:00067608  LAB_ram_00067608: mov r29,r6
ram:0006760a  jarl 0x000690fc,lp
ram:0006760e  mov 0xd1fac,r17
ram:00067614  st.w r17,0x2c[r29]
ram:00067618  mov 0x0,r10
ram:0006761a  LAB_ram_0006761a: mov r10,r16
ram:0006761c  shl 0x2,r16
ram:0006761e  add r29,r16
ram:00067620  st.w r0,0x30[r16]
ram:00067624  add 0x1,r10
ram:00067626  zxb r10
ram:00067628  cmp 0xd,r10
ram:0006762a  bc 0x0006761a
ram:0006762c  st.h r0,0x64[r29]
ram:00067630  LAB_ram_00067630: mov r29,r10
ram:00067632  ld.w 0x0[sp],r29
ram:00067636  ld.w 0x4[sp],lp
ram:0006763a  add 0x8,sp
ram:0006763c  jmp [lp]
*/

// FUN_ram_00061f3e @ ram:00061f3e  (84 bytes)

int FUN_ram_00061f3e(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1970;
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
ram:00061f3e  add -0x8,sp
ram:00061f40  st.w lp,0x4[sp]
ram:00061f44  st.w r29,0x0[sp]
ram:00061f48  mov r6,r29
ram:00061f4a  cmp r0,r29
ram:00061f4c  bne 0x00061f5c
ram:00061f4e  movea 0x68,r0,r6
ram:00061f52  jarl 0x000b6166,lp
ram:00061f56  mov r10,r29
ram:00061f58  cmp r0,r29
ram:00061f5a  be 0x00061f84
ram:00061f5c  LAB_ram_00061f5c: mov r29,r6
ram:00061f5e  jarl 0x00069136,lp
ram:00061f62  mov 0xd1970,r17
ram:00061f68  st.w r17,0x2c[r29]
ram:00061f6c  mov 0x0,r10
ram:00061f6e  LAB_ram_00061f6e: mov r10,r16
ram:00061f70  shl 0x2,r16
ram:00061f72  add r29,r16
ram:00061f74  st.w r0,0x30[r16]
ram:00061f78  add 0x1,r10
ram:00061f7a  zxb r10
ram:00061f7c  cmp 0xd,r10
ram:00061f7e  bc 0x00061f6e
ram:00061f80  st.h r0,0x64[r29]
ram:00061f84  LAB_ram_00061f84: mov r29,r10
ram:00061f86  ld.w 0x0[sp],r29
ram:00061f8a  ld.w 0x4[sp],lp
ram:00061f8e  add 0x8,sp
ram:00061f90  jmp [lp]
*/

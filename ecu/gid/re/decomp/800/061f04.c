// FUN_ram_00061f04 @ ram:00061f04  (84 bytes)

int FUN_ram_00061f04(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d094c;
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
ram:00061f04  add -0x8,sp
ram:00061f06  st.w lp,0x4[sp]
ram:00061f0a  st.w r29,0x0[sp]
ram:00061f0e  mov r6,r29
ram:00061f10  cmp r0,r29
ram:00061f12  bne 0x00061f22
ram:00061f14  movea 0x68,r0,r6
ram:00061f18  jarl 0x000b52a6,lp
ram:00061f1c  mov r10,r29
ram:00061f1e  cmp r0,r29
ram:00061f20  be 0x00061f4a
ram:00061f22  LAB_ram_00061f22: mov r29,r6
ram:00061f24  jarl 0x000690fc,lp
ram:00061f28  mov 0xd094c,r17
ram:00061f2e  st.w r17,0x2c[r29]
ram:00061f32  mov 0x0,r10
ram:00061f34  LAB_ram_00061f34: mov r10,r16
ram:00061f36  shl 0x2,r16
ram:00061f38  add r29,r16
ram:00061f3a  st.w r0,0x30[r16]
ram:00061f3e  add 0x1,r10
ram:00061f40  zxb r10
ram:00061f42  cmp 0xd,r10
ram:00061f44  bc 0x00061f34
ram:00061f46  st.h r0,0x64[r29]
ram:00061f4a  LAB_ram_00061f4a: mov r29,r10
ram:00061f4c  ld.w 0x0[sp],r29
ram:00061f50  ld.w 0x4[sp],lp
ram:00061f54  add 0x8,sp
ram:00061f56  jmp [lp]
*/

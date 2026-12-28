// FUN_ram_000539b4 @ ram:000539b4  (84 bytes)

int FUN_ram_000539b4(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf2dc;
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
ram:000539b4  add -0x8,sp
ram:000539b6  st.w lp,0x4[sp]
ram:000539ba  st.w r29,0x0[sp]
ram:000539be  mov r6,r29
ram:000539c0  cmp r0,r29
ram:000539c2  bne 0x000539d2
ram:000539c4  movea 0x68,r0,r6
ram:000539c8  jarl 0x000b6166,lp
ram:000539cc  mov r10,r29
ram:000539ce  cmp r0,r29
ram:000539d0  be 0x000539fa
ram:000539d2  LAB_ram_000539d2: mov r29,r6
ram:000539d4  jarl 0x00069136,lp
ram:000539d8  mov 0xcf2dc,r17
ram:000539de  st.w r17,0x2c[r29]
ram:000539e2  mov 0x0,r10
ram:000539e4  LAB_ram_000539e4: mov r10,r16
ram:000539e6  shl 0x2,r16
ram:000539e8  add r29,r16
ram:000539ea  st.w r0,0x30[r16]
ram:000539ee  add 0x1,r10
ram:000539f0  zxb r10
ram:000539f2  cmp 0xd,r10
ram:000539f4  bc 0x000539e4
ram:000539f6  st.h r0,0x64[r29]
ram:000539fa  LAB_ram_000539fa: mov r29,r10
ram:000539fc  ld.w 0x0[sp],r29
ram:00053a00  ld.w 0x4[sp],lp
ram:00053a04  add 0x8,sp
ram:00053a06  jmp [lp]
*/

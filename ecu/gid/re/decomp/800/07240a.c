// FUN_ram_0007240a @ ram:0007240a  (90 bytes)

undefined4 * FUN_ram_0007240a(undefined4 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0xb90), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0007c8d6(param_1,5);
    *param_1 = &DAT_ram_000d5b4c;
    uVar1 = 0;
    do {
      *(undefined1 *)((int)param_1 + uVar1 + 0xb88) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 7);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007240a  add -0x8,sp
ram:0007240c  st.w lp,0x4[sp]
ram:00072410  st.w r29,0x0[sp]
ram:00072414  mov r6,r29
ram:00072416  cmp r0,r29
ram:00072418  bne 0x0007242a
ram:0007241a  movea 0xb90,r0,r6
ram:0007241e  jarl 0x000b52a6,lp
ram:00072422  mov r10,r11
ram:00072424  mov r11,r29
ram:00072426  cmp r0,r29
ram:00072428  be 0x00072454
ram:0007242a  LAB_ram_0007242a: mov r29,r6
ram:0007242c  mov 0x5,r7
ram:0007242e  jarl 0x0007c8d6,lp
ram:00072432  mov 0xd5b4c,r17
ram:00072438  st.w r17,0x0[r29]
ram:0007243c  mov 0x0,r11
ram:0007243e  LAB_ram_0007243e: movea 0xb88,r29,r15
ram:00072442  mov r11,r16
ram:00072444  add r15,r16
ram:00072446  st.b r0,0x0[r16]
ram:0007244a  add 0x1,r11
ram:0007244c  zxb r11
ram:0007244e  mov r11,r14
ram:00072450  cmp 0x7,r14
ram:00072452  bc 0x0007243e
ram:00072454  LAB_ram_00072454: mov r29,r11
ram:00072456  mov r11,r10
ram:00072458  ld.w 0x4[sp],lp
ram:0007245c  ld.w 0x0[sp],r29
ram:00072460  add 0x8,sp
ram:00072462  jmp [lp]
*/

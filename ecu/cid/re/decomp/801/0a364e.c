// Swc_ReadButton @ ram:000a364e  (226 bytes)

/* 0x175 byte 5 high nibble 3/4/5, byte 6, byte 5 low nibble 4/5, byte 7 to key code */

undefined4 Swc_ReadButton(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = swc_buttons >> 4;
  if (2 < bVar1) {
    if (bVar1 == 3) {
      uVar2 = 0x84;
    }
    else if (bVar1 < 5) {
      uVar2 = 0x81;
    }
    else if (bVar1 == 5) {
      uVar2 = 0x82;
    }
    else {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleCanMessageInd: Unknown SWC-button 0x%x on left side (1).",swc_buttons >> 4);
    }
  }
  if ((swc_left_roller & 0x1f) != 0) {
    uVar2 = 0x83;
  }
  bVar1 = swc_buttons & 0xf;
  if (2 < bVar1) {
    if (bVar1 == 4) {
      uVar2 = 0x91;
    }
    else if (bVar1 == 5) {
      uVar2 = 0x92;
    }
    else {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleCanMessageInd: Unknown SWC-button 0x%x on right side (2).",swc_buttons & 0xf
                );
    }
  }
  if ((DAT_ram_010d4b1f & 0x1f) != 0) {
    uVar2 = 0x93;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a364e  add -0x8,sp
ram:000a3650  st.w lp,0x4[sp]
ram:000a3654  st.w r29,0x0[sp]
ram:000a3658  mov 0x0,r29
ram:000a365a  movhi 0x10d,r0,r10
ram:000a365e  ld.b 0x4b1d[r10],r10
ram:000a3662  shl 0x18,r10
ram:000a3664  shr 0x1c,r10
ram:000a3666  cmp 0x3,r10
ram:000a3668  bc 0x000a36ac
ram:000a366a  be 0x000a3674
ram:000a366c  cmp 0x5,r10
ram:000a366e  bc 0x000a367a
ram:000a3670  be 0x000a3680
ram:000a3672  br 0x000a3686
ram:000a3674  LAB_ram_000a3674: movea 0x84,r0,r29
ram:000a3678  br 0x000a36ac
ram:000a367a  LAB_ram_000a367a: movea 0x81,r0,r29
ram:000a367e  br 0x000a36ac
ram:000a3680  LAB_ram_000a3680: movea 0x82,r0,r29
ram:000a3684  br 0x000a36ac
ram:000a3686  LAB_ram_000a3686: movhi 0x10c,r0,r6
ram:000a368a  ld.w 0x2400[r6],r6
ram:000a368e  mov 0x1,r7
ram:000a3690  jarl 0x0002e1d4,lp
ram:000a3694  movhi 0x10d,r0,r17
ram:000a3698  ld.b 0x4b1d[r17],r17
ram:000a369c  shl 0x18,r17
ram:000a369e  shr 0x1c,r17
ram:000a36a0  mov r17,r7
ram:000a36a2  mov 0xd89c0,r6
ram:000a36a8  jarl 0x0002e230,lp
ram:000a36ac  LAB_ram_000a36ac: movhi 0x10d,r0,r16
ram:000a36b0  ld.b 0x4b1e[r16],r16
ram:000a36b4  andi 0x1f,r16,r16
ram:000a36b8  cmp r0,r16
ram:000a36ba  be 0x000a36c0
ram:000a36bc  movea 0x83,r0,r29
ram:000a36c0  LAB_ram_000a36c0: movhi 0x10d,r0,r11
ram:000a36c4  ld.b 0x4b1d[r11],r11
ram:000a36c8  andi 0xf,r11,r11
ram:000a36cc  cmp 0x2,r11
ram:000a36ce  bnh 0x000a370c
ram:000a36d0  cmp 0x4,r11
ram:000a36d2  be 0x000a36da
ram:000a36d4  cmp 0x5,r11
ram:000a36d6  be 0x000a36e0
ram:000a36d8  br 0x000a36e6
ram:000a36da  LAB_ram_000a36da: movea 0x91,r0,r29
ram:000a36de  br 0x000a370c
ram:000a36e0  LAB_ram_000a36e0: movea 0x92,r0,r29
ram:000a36e4  br 0x000a370c
ram:000a36e6  LAB_ram_000a36e6: movhi 0x10c,r0,r6
ram:000a36ea  ld.w 0x2400[r6],r6
ram:000a36ee  mov 0x1,r7
ram:000a36f0  jarl 0x0002e1d4,lp
ram:000a36f4  movhi 0x10d,r0,r15
ram:000a36f8  ld.b 0x4b1d[r15],r15
ram:000a36fc  andi 0xf,r15,r15
ram:000a3700  mov r15,r7
ram:000a3702  mov 0xd8980,r6
ram:000a3708  jarl 0x0002e230,lp
ram:000a370c  LAB_ram_000a370c: movhi 0x10d,r0,r14
ram:000a3710  ld.b 0x4b1f[r14],r14
ram:000a3714  andi 0x1f,r14,r14
ram:000a3718  cmp r0,r14
ram:000a371a  be 0x000a3720
ram:000a371c  movea 0x93,r0,r29
ram:000a3720  LAB_ram_000a3720: mov r29,r11
ram:000a3722  mov r11,r10
ram:000a3724  ld.w 0x4[sp],lp
ram:000a3728  ld.w 0x0[sp],r29
ram:000a372c  add 0x8,sp
ram:000a372e  jmp [lp]
*/

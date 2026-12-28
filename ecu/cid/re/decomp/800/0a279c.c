// Swc_ReadButton @ ram:000a279c  (226 bytes)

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
      log_begin_module(DAT_ram_010c1ad8,1);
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
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleCanMessageInd: Unknown SWC-button 0x%x on right side (2).",swc_buttons & 0xf
                );
    }
  }
  if ((DAT_ram_010d41f7 & 0x1f) != 0) {
    uVar2 = 0x93;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a279c  add -0x8,sp
ram:000a279e  st.w lp,0x4[sp]
ram:000a27a2  st.w r29,0x0[sp]
ram:000a27a6  mov 0x0,r29
ram:000a27a8  movhi 0x10d,r0,r10
ram:000a27ac  ld.b 0x41f5[r10],r10
ram:000a27b0  shl 0x18,r10
ram:000a27b2  shr 0x1c,r10
ram:000a27b4  cmp 0x3,r10
ram:000a27b6  bc 0x000a27fa
ram:000a27b8  be 0x000a27c2
ram:000a27ba  cmp 0x5,r10
ram:000a27bc  bc 0x000a27c8
ram:000a27be  be 0x000a27ce
ram:000a27c0  br 0x000a27d4
ram:000a27c2  LAB_ram_000a27c2: movea 0x84,r0,r29
ram:000a27c6  br 0x000a27fa
ram:000a27c8  LAB_ram_000a27c8: movea 0x81,r0,r29
ram:000a27cc  br 0x000a27fa
ram:000a27ce  LAB_ram_000a27ce: movea 0x82,r0,r29
ram:000a27d2  br 0x000a27fa
ram:000a27d4  LAB_ram_000a27d4: movhi 0x10c,r0,r6
ram:000a27d8  ld.w 0x1ad8[r6],r6
ram:000a27dc  mov 0x1,r7
ram:000a27de  jarl 0x0002e1c2,lp
ram:000a27e2  movhi 0x10d,r0,r17
ram:000a27e6  ld.b 0x41f5[r17],r17
ram:000a27ea  shl 0x18,r17
ram:000a27ec  shr 0x1c,r17
ram:000a27ee  mov r17,r7
ram:000a27f0  mov 0xd7830,r6
ram:000a27f6  jarl 0x0002e21e,lp
ram:000a27fa  LAB_ram_000a27fa: movhi 0x10d,r0,r16
ram:000a27fe  ld.b 0x41f6[r16],r16
ram:000a2802  andi 0x1f,r16,r16
ram:000a2806  cmp r0,r16
ram:000a2808  be 0x000a280e
ram:000a280a  movea 0x83,r0,r29
ram:000a280e  LAB_ram_000a280e: movhi 0x10d,r0,r11
ram:000a2812  ld.b 0x41f5[r11],r11
ram:000a2816  andi 0xf,r11,r11
ram:000a281a  cmp 0x2,r11
ram:000a281c  bnh 0x000a285a
ram:000a281e  cmp 0x4,r11
ram:000a2820  be 0x000a2828
ram:000a2822  cmp 0x5,r11
ram:000a2824  be 0x000a282e
ram:000a2826  br 0x000a2834
ram:000a2828  LAB_ram_000a2828: movea 0x91,r0,r29
ram:000a282c  br 0x000a285a
ram:000a282e  LAB_ram_000a282e: movea 0x92,r0,r29
ram:000a2832  br 0x000a285a
ram:000a2834  LAB_ram_000a2834: movhi 0x10c,r0,r6
ram:000a2838  ld.w 0x1ad8[r6],r6
ram:000a283c  mov 0x1,r7
ram:000a283e  jarl 0x0002e1c2,lp
ram:000a2842  movhi 0x10d,r0,r15
ram:000a2846  ld.b 0x41f5[r15],r15
ram:000a284a  andi 0xf,r15,r15
ram:000a284e  mov r15,r7
ram:000a2850  mov 0xd77f0,r6
ram:000a2856  jarl 0x0002e21e,lp
ram:000a285a  LAB_ram_000a285a: movhi 0x10d,r0,r14
ram:000a285e  ld.b 0x41f7[r14],r14
ram:000a2862  andi 0x1f,r14,r14
ram:000a2866  cmp r0,r14
ram:000a2868  be 0x000a286e
ram:000a286a  movea 0x93,r0,r29
ram:000a286e  LAB_ram_000a286e: mov r29,r11
ram:000a2870  mov r11,r10
ram:000a2872  ld.w 0x4[sp],lp
ram:000a2876  ld.w 0x0[sp],r29
ram:000a287a  add 0x8,sp
ram:000a287c  jmp [lp]
*/

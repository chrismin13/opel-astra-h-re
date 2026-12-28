// FUN_ram_000a532a @ ram:000a532a  (226 bytes)

undefined4 FUN_ram_000a532a(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = DAT_ram_01045951 >> 4;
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
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleCanMessageInd: Unknown SWC-button 0x%x on left side (1).",
                 DAT_ram_01045951 >> 4);
    }
  }
  if ((DAT_ram_01045952 & 0x1f) != 0) {
    uVar2 = 0x83;
  }
  bVar1 = DAT_ram_01045951 & 0xf;
  if (2 < bVar1) {
    if (bVar1 == 4) {
      uVar2 = 0x91;
    }
    else if (bVar1 == 5) {
      uVar2 = 0x92;
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleCanMessageInd: Unknown SWC-button 0x%x on right side (2).",
                 DAT_ram_01045951 & 0xf);
    }
  }
  if ((DAT_ram_01045953 & 0x1f) != 0) {
    uVar2 = 0x93;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a532a  add -0x8,sp
ram:000a532c  st.w lp,0x4[sp]
ram:000a5330  st.w r29,0x0[sp]
ram:000a5334  mov 0x0,r29
ram:000a5336  movhi 0x104,r0,r10
ram:000a533a  ld.b 0x5951[r10],r10
ram:000a533e  shl 0x18,r10
ram:000a5340  shr 0x1c,r10
ram:000a5342  cmp 0x3,r10
ram:000a5344  bc 0x000a5388
ram:000a5346  be 0x000a5350
ram:000a5348  cmp 0x5,r10
ram:000a534a  bc 0x000a5356
ram:000a534c  be 0x000a535c
ram:000a534e  br 0x000a5362
ram:000a5350  LAB_ram_000a5350: movea 0x84,r0,r29
ram:000a5354  br 0x000a5388
ram:000a5356  LAB_ram_000a5356: movea 0x81,r0,r29
ram:000a535a  br 0x000a5388
ram:000a535c  LAB_ram_000a535c: movea 0x82,r0,r29
ram:000a5360  br 0x000a5388
ram:000a5362  LAB_ram_000a5362: movhi 0x104,r0,r6
ram:000a5366  ld.w 0x1e08[r6],r6
ram:000a536a  mov 0x1,r7
ram:000a536c  jarl 0x0002ea64,lp
ram:000a5370  movhi 0x104,r0,r17
ram:000a5374  ld.b 0x5951[r17],r17
ram:000a5378  shl 0x18,r17
ram:000a537a  shr 0x1c,r17
ram:000a537c  mov r17,r7
ram:000a537e  mov 0xdd130,r6
ram:000a5384  jarl 0x0002eac0,lp
ram:000a5388  LAB_ram_000a5388: movhi 0x104,r0,r16
ram:000a538c  ld.b 0x5952[r16],r16
ram:000a5390  andi 0x1f,r16,r16
ram:000a5394  cmp r0,r16
ram:000a5396  be 0x000a539c
ram:000a5398  movea 0x83,r0,r29
ram:000a539c  LAB_ram_000a539c: movhi 0x104,r0,r11
ram:000a53a0  ld.b 0x5951[r11],r11
ram:000a53a4  andi 0xf,r11,r11
ram:000a53a8  cmp 0x2,r11
ram:000a53aa  bnh 0x000a53e8
ram:000a53ac  cmp 0x4,r11
ram:000a53ae  be 0x000a53b6
ram:000a53b0  cmp 0x5,r11
ram:000a53b2  be 0x000a53bc
ram:000a53b4  br 0x000a53c2
ram:000a53b6  LAB_ram_000a53b6: movea 0x91,r0,r29
ram:000a53ba  br 0x000a53e8
ram:000a53bc  LAB_ram_000a53bc: movea 0x92,r0,r29
ram:000a53c0  br 0x000a53e8
ram:000a53c2  LAB_ram_000a53c2: movhi 0x104,r0,r6
ram:000a53c6  ld.w 0x1e08[r6],r6
ram:000a53ca  mov 0x1,r7
ram:000a53cc  jarl 0x0002ea64,lp
ram:000a53d0  movhi 0x104,r0,r15
ram:000a53d4  ld.b 0x5951[r15],r15
ram:000a53d8  andi 0xf,r15,r15
ram:000a53dc  mov r15,r7
ram:000a53de  mov 0xdd0f0,r6
ram:000a53e4  jarl 0x0002eac0,lp
ram:000a53e8  LAB_ram_000a53e8: movhi 0x104,r0,r14
ram:000a53ec  ld.b 0x5953[r14],r14
ram:000a53f0  andi 0x1f,r14,r14
ram:000a53f4  cmp r0,r14
ram:000a53f6  be 0x000a53fc
ram:000a53f8  movea 0x93,r0,r29
ram:000a53fc  LAB_ram_000a53fc: mov r29,r11
ram:000a53fe  mov r11,r10
ram:000a5400  ld.w 0x4[sp],lp
ram:000a5404  ld.w 0x0[sp],r29
ram:000a5408  add 0x8,sp
ram:000a540a  jmp [lp]
*/

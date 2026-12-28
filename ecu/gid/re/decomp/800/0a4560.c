// FUN_ram_000a4560 @ ram:000a4560  (226 bytes)

undefined4 FUN_ram_000a4560(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = DAT_ram_01045029 >> 4;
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
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleCanMessageInd: Unknown SWC-button 0x%x on left side (1).",
                 DAT_ram_01045029 >> 4);
    }
  }
  if ((DAT_ram_0104502a & 0x1f) != 0) {
    uVar2 = 0x83;
  }
  bVar1 = DAT_ram_01045029 & 0xf;
  if (2 < bVar1) {
    if (bVar1 == 4) {
      uVar2 = 0x91;
    }
    else if (bVar1 == 5) {
      uVar2 = 0x92;
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleCanMessageInd: Unknown SWC-button 0x%x on right side (2).",
                 DAT_ram_01045029 & 0xf);
    }
  }
  if ((DAT_ram_0104502b & 0x1f) != 0) {
    uVar2 = 0x93;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a4560  add -0x8,sp
ram:000a4562  st.w lp,0x4[sp]
ram:000a4566  st.w r29,0x0[sp]
ram:000a456a  mov 0x0,r29
ram:000a456c  movhi 0x104,r0,r10
ram:000a4570  ld.b 0x5029[r10],r10
ram:000a4574  shl 0x18,r10
ram:000a4576  shr 0x1c,r10
ram:000a4578  cmp 0x3,r10
ram:000a457a  bc 0x000a45be
ram:000a457c  be 0x000a4586
ram:000a457e  cmp 0x5,r10
ram:000a4580  bc 0x000a458c
ram:000a4582  be 0x000a4592
ram:000a4584  br 0x000a4598
ram:000a4586  LAB_ram_000a4586: movea 0x84,r0,r29
ram:000a458a  br 0x000a45be
ram:000a458c  LAB_ram_000a458c: movea 0x81,r0,r29
ram:000a4590  br 0x000a45be
ram:000a4592  LAB_ram_000a4592: movea 0x82,r0,r29
ram:000a4596  br 0x000a45be
ram:000a4598  LAB_ram_000a4598: movhi 0x104,r0,r6
ram:000a459c  ld.w 0x14e0[r6],r6
ram:000a45a0  mov 0x1,r7
ram:000a45a2  jarl 0x0002ed06,lp
ram:000a45a6  movhi 0x104,r0,r17
ram:000a45aa  ld.b 0x5029[r17],r17
ram:000a45ae  shl 0x18,r17
ram:000a45b0  shr 0x1c,r17
ram:000a45b2  mov r17,r7
ram:000a45b4  mov 0xdbeb8,r6
ram:000a45ba  jarl 0x0002ed62,lp
ram:000a45be  LAB_ram_000a45be: movhi 0x104,r0,r16
ram:000a45c2  ld.b 0x502a[r16],r16
ram:000a45c6  andi 0x1f,r16,r16
ram:000a45ca  cmp r0,r16
ram:000a45cc  be 0x000a45d2
ram:000a45ce  movea 0x83,r0,r29
ram:000a45d2  LAB_ram_000a45d2: movhi 0x104,r0,r11
ram:000a45d6  ld.b 0x5029[r11],r11
ram:000a45da  andi 0xf,r11,r11
ram:000a45de  cmp 0x2,r11
ram:000a45e0  bnh 0x000a461e
ram:000a45e2  cmp 0x4,r11
ram:000a45e4  be 0x000a45ec
ram:000a45e6  cmp 0x5,r11
ram:000a45e8  be 0x000a45f2
ram:000a45ea  br 0x000a45f8
ram:000a45ec  LAB_ram_000a45ec: movea 0x91,r0,r29
ram:000a45f0  br 0x000a461e
ram:000a45f2  LAB_ram_000a45f2: movea 0x92,r0,r29
ram:000a45f6  br 0x000a461e
ram:000a45f8  LAB_ram_000a45f8: movhi 0x104,r0,r6
ram:000a45fc  ld.w 0x14e0[r6],r6
ram:000a4600  mov 0x1,r7
ram:000a4602  jarl 0x0002ed06,lp
ram:000a4606  movhi 0x104,r0,r15
ram:000a460a  ld.b 0x5029[r15],r15
ram:000a460e  andi 0xf,r15,r15
ram:000a4612  mov r15,r7
ram:000a4614  mov 0xdbe78,r6
ram:000a461a  jarl 0x0002ed62,lp
ram:000a461e  LAB_ram_000a461e: movhi 0x104,r0,r14
ram:000a4622  ld.b 0x502b[r14],r14
ram:000a4626  andi 0x1f,r14,r14
ram:000a462a  cmp r0,r14
ram:000a462c  be 0x000a4632
ram:000a462e  movea 0x93,r0,r29
ram:000a4632  LAB_ram_000a4632: mov r29,r11
ram:000a4634  mov r11,r10
ram:000a4636  ld.w 0x4[sp],lp
ram:000a463a  ld.w 0x0[sp],r29
ram:000a463e  add 0x8,sp
ram:000a4640  jmp [lp]
*/

// memdev_XorPixel @ ram:000b24a6  (154 bytes)

/* Inverts a pixel, marks it used */

void memdev_XorPixel(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  iVar6 = (int)*(short *)(iVar2 + 0x18);
  pbVar3 = (byte *)memdev_pixel_ptr(param_1,param_2);
  bVar1 = (**(code **)(iVar2 + 0x24))();
  *pbVar3 = *pbVar3 ^ bVar1;
  if (iVar6 != 0) {
    iVar2 = GUI_ALLOC_h2p(iVar6);
    puVar5 = *(undefined4 **)(iVar2 + 8);
    uVar4 = GUI_ALLOC_h2p(iVar6);
    (*(code *)*puVar5)(uVar4,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b24a6  addi -0x18,sp,sp
ram:000b24aa  st.w lp,0x14[sp]
ram:000b24ae  st.w r25,0x10[sp]
ram:000b24b2  st.w r27,0x8[sp]
ram:000b24b6  st.w r28,0x4[sp]
ram:000b24ba  st.w r29,0x0[sp]
ram:000b24be  st.w r26,0xc[sp]
ram:000b24c2  mov r6,r26
ram:000b24c4  movhi 0x10d,r0,r6
ram:000b24c8  ld.h 0x4700[r6],r6
ram:000b24cc  mov r7,r25
ram:000b24ce  jarl 0x000b54a4,lp
ram:000b24d2  mov r10,r28
ram:000b24d4  ld.h 0x18[r28],r29
ram:000b24d8  mov r26,r6
ram:000b24da  mov r25,r7
ram:000b24dc  jarl 0x000b2424,lp
ram:000b24e0  ld.w 0x24[r28],r28
ram:000b24e4  mov r10,r27
ram:000b24e6  movhi 0xb,r0,lp
ram:000b24ea  movea 0x24f0,lp,lp
ram:000b24ee  jmp [r28]
ram:000b24f0  ld.b 0x0[r27],r15
ram:000b24f4  xor r10,r15
ram:000b24f6  st.b r15,0x0[r27]
ram:000b24fa  cmp r0,r29
ram:000b24fc  be 0x000b2522
ram:000b24fe  mov r29,r6
ram:000b2500  jarl 0x000b54a4,lp
ram:000b2504  ld.w 0x8[r10],r28
ram:000b2508  mov r29,r6
ram:000b250a  jarl 0x000b54a4,lp
ram:000b250e  mov r26,r7
ram:000b2510  mov r10,r6
ram:000b2512  ld.w 0x0[r28],r10
ram:000b2516  mov r25,r8
ram:000b2518  movhi 0xb,r0,lp
ram:000b251c  movea 0x2522,lp,lp
ram:000b2520  jmp [r10]
ram:000b2522  LAB_ram_000b2522: ld.w 0x10[sp],r25
ram:000b2526  ld.w 0xc[sp],r26
ram:000b252a  ld.w 0x8[sp],r27
ram:000b252e  ld.w 0x4[sp],r28
ram:000b2532  ld.w 0x0[sp],r29
ram:000b2536  ld.w 0x14[sp],lp
ram:000b253a  addi 0x18,sp,sp
ram:000b253e  jmp [lp]
*/

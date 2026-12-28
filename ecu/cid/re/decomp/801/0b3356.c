// memdev_XorPixel @ ram:000b3356  (154 bytes)

/* Inverts a pixel, marks it used */

void memdev_XorPixel(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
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
ram:000b3356  addi -0x18,sp,sp
ram:000b335a  st.w lp,0x14[sp]
ram:000b335e  st.w r25,0x10[sp]
ram:000b3362  st.w r27,0x8[sp]
ram:000b3366  st.w r28,0x4[sp]
ram:000b336a  st.w r29,0x0[sp]
ram:000b336e  st.w r26,0xc[sp]
ram:000b3372  mov r6,r26
ram:000b3374  movhi 0x10d,r0,r6
ram:000b3378  ld.h 0x5028[r6],r6
ram:000b337c  mov r7,r25
ram:000b337e  jarl 0x000b6354,lp
ram:000b3382  mov r10,r28
ram:000b3384  ld.h 0x18[r28],r29
ram:000b3388  mov r26,r6
ram:000b338a  mov r25,r7
ram:000b338c  jarl 0x000b32d4,lp
ram:000b3390  ld.w 0x24[r28],r28
ram:000b3394  mov r10,r27
ram:000b3396  movhi 0xb,r0,lp
ram:000b339a  movea 0x33a0,lp,lp
ram:000b339e  jmp [r28]
ram:000b33a0  ld.b 0x0[r27],r15
ram:000b33a4  xor r10,r15
ram:000b33a6  st.b r15,0x0[r27]
ram:000b33aa  cmp r0,r29
ram:000b33ac  be 0x000b33d2
ram:000b33ae  mov r29,r6
ram:000b33b0  jarl 0x000b6354,lp
ram:000b33b4  ld.w 0x8[r10],r28
ram:000b33b8  mov r29,r6
ram:000b33ba  jarl 0x000b6354,lp
ram:000b33be  mov r26,r7
ram:000b33c0  mov r10,r6
ram:000b33c2  ld.w 0x0[r28],r10
ram:000b33c6  mov r25,r8
ram:000b33c8  movhi 0xb,r0,lp
ram:000b33cc  movea 0x33d2,lp,lp
ram:000b33d0  jmp [r10]
ram:000b33d2  LAB_ram_000b33d2: ld.w 0x10[sp],r25
ram:000b33d6  ld.w 0xc[sp],r26
ram:000b33da  ld.w 0x8[sp],r27
ram:000b33de  ld.w 0x4[sp],r28
ram:000b33e2  ld.w 0x0[sp],r29
ram:000b33e6  ld.w 0x14[sp],lp
ram:000b33ea  addi 0x18,sp,sp
ram:000b33ee  jmp [lp]
*/

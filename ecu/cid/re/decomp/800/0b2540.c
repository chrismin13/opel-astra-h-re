// memdev_SetPixelIndex @ ram:000b2540  (124 bytes)

/* Writes a pixel, marks it used */

void memdev_SetPixelIndex(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  iVar1 = (int)*(short *)(iVar1 + 0x18);
  puVar2 = (undefined1 *)memdev_pixel_ptr(param_1,param_2);
  *puVar2 = param_3;
  if (iVar1 != 0) {
    iVar3 = GUI_ALLOC_h2p(iVar1);
    puVar5 = *(undefined4 **)(iVar3 + 8);
    uVar4 = GUI_ALLOC_h2p(iVar1);
    (*(code *)*puVar5)(uVar4,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b2540  addi -0x14,sp,sp
ram:000b2544  st.w lp,0x10[sp]
ram:000b2548  st.w r26,0xc[sp]
ram:000b254c  st.w r27,0x8[sp]
ram:000b2550  st.w r29,0x0[sp]
ram:000b2554  st.w r28,0x4[sp]
ram:000b2558  mov r6,r28
ram:000b255a  movhi 0x10d,r0,r6
ram:000b255e  ld.h 0x4700[r6],r6
ram:000b2562  mov r8,r26
ram:000b2564  mov r7,r27
ram:000b2566  jarl 0x000b54a4,lp
ram:000b256a  ld.h 0x18[r10],r29
ram:000b256e  mov r28,r6
ram:000b2570  mov r27,r7
ram:000b2572  jarl 0x000b2424,lp
ram:000b2576  st.b r26,0x0[r10]
ram:000b257a  cmp r0,r29
ram:000b257c  be 0x000b25a2
ram:000b257e  mov r29,r6
ram:000b2580  jarl 0x000b54a4,lp
ram:000b2584  ld.w 0x8[r10],r26
ram:000b2588  mov r29,r6
ram:000b258a  jarl 0x000b54a4,lp
ram:000b258e  mov r10,r6
ram:000b2590  mov r28,r7
ram:000b2592  ld.w 0x0[r26],r13
ram:000b2596  mov r27,r8
ram:000b2598  movhi 0xb,r0,lp
ram:000b259c  movea 0x25a2,lp,lp
ram:000b25a0  jmp [r13]
ram:000b25a2  LAB_ram_000b25a2: ld.w 0xc[sp],r26
ram:000b25a6  ld.w 0x8[sp],r27
ram:000b25aa  ld.w 0x4[sp],r28
ram:000b25ae  ld.w 0x0[sp],r29
ram:000b25b2  ld.w 0x10[sp],lp
ram:000b25b6  addi 0x14,sp,sp
ram:000b25ba  jmp [lp]
*/

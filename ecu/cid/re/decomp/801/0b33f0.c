// memdev_SetPixelIndex @ ram:000b33f0  (124 bytes)

/* Writes a pixel, marks it used */

void memdev_SetPixelIndex(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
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
ram:000b33f0  addi -0x14,sp,sp
ram:000b33f4  st.w lp,0x10[sp]
ram:000b33f8  st.w r26,0xc[sp]
ram:000b33fc  st.w r27,0x8[sp]
ram:000b3400  st.w r29,0x0[sp]
ram:000b3404  st.w r28,0x4[sp]
ram:000b3408  mov r6,r28
ram:000b340a  movhi 0x10d,r0,r6
ram:000b340e  ld.h 0x5028[r6],r6
ram:000b3412  mov r8,r26
ram:000b3414  mov r7,r27
ram:000b3416  jarl 0x000b6354,lp
ram:000b341a  ld.h 0x18[r10],r29
ram:000b341e  mov r28,r6
ram:000b3420  mov r27,r7
ram:000b3422  jarl 0x000b32d4,lp
ram:000b3426  st.b r26,0x0[r10]
ram:000b342a  cmp r0,r29
ram:000b342c  be 0x000b3452
ram:000b342e  mov r29,r6
ram:000b3430  jarl 0x000b6354,lp
ram:000b3434  ld.w 0x8[r10],r26
ram:000b3438  mov r29,r6
ram:000b343a  jarl 0x000b6354,lp
ram:000b343e  mov r10,r6
ram:000b3440  mov r28,r7
ram:000b3442  ld.w 0x0[r26],r13
ram:000b3446  mov r27,r8
ram:000b3448  movhi 0xb,r0,lp
ram:000b344c  movea 0x3452,lp,lp
ram:000b3450  jmp [r13]
ram:000b3452  LAB_ram_000b3452: ld.w 0xc[sp],r26
ram:000b3456  ld.w 0x8[sp],r27
ram:000b345a  ld.w 0x4[sp],r28
ram:000b345e  ld.w 0x0[sp],r29
ram:000b3462  ld.w 0x10[sp],lp
ram:000b3466  addi 0x14,sp,sp
ram:000b346a  jmp [lp]
*/

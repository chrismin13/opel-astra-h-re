// wm_paint_transparent @ ram:000b414a  (178 bytes)

/* Paints one transparent window in a rectangle */

bool wm_paint_transparent(short param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = GUI_ALLOC_h2p((int)DAT_ram_010d46f0);
  iVar4 = GUI_RectsIntersect(iVar3 + 8,param_2);
  uVar2 = DAT_ram_010d46f8;
  uVar1 = DAT_ram_010d46f4;
  if (iVar4 != 0) {
    GUI__IntersectRects(param_2 + 4,param_2,iVar3 + 8);
    DAT_ram_010d46f4 = (int)*param_2;
    DAT_ram_010d46f8 = (int)param_2[1];
    DAT_ram_010d4b44 = param_1;
    wm_paint_window((int)param_1,param_2);
    DAT_ram_010d4b44 = 0;
  }
  DAT_ram_010d46f4 = uVar1;
  DAT_ram_010d46f8 = uVar2;
  return iVar4 != 0;
}


/* ---- disassembly ----
ram:000b414a  addi -0x1c,sp,sp
ram:000b414e  st.w lp,0x18[sp]
ram:000b4152  st.w r24,0x14[sp]
ram:000b4156  st.w r25,0x10[sp]
ram:000b415a  st.w r27,0x8[sp]
ram:000b415e  st.w r28,0x4[sp]
ram:000b4162  st.w r26,0xc[sp]
ram:000b4166  mov r6,r26
ram:000b4168  st.w r29,0x0[sp]
ram:000b416c  movhi 0x10d,r0,r29
ram:000b4170  movea 0x46b4,r29,r29
ram:000b4174  ld.h 0x3c[r29],r6
ram:000b4178  shl 0x10,r26
ram:000b417a  sar 0x10,r26
ram:000b417c  mov r7,r28
ram:000b417e  jarl 0x000b54a4,lp
ram:000b4182  mov r10,r27
ram:000b4184  movea 0x8,r27,r6
ram:000b4188  mov r28,r7
ram:000b418a  jarl 0x000b521a,lp
ram:000b418e  cmp r0,r10
ram:000b4190  be 0x000b41da
ram:000b4192  ld.w 0x40[r29],r25
ram:000b4196  ld.w 0x44[r29],r24
ram:000b419a  movea 0x8,r28,r6
ram:000b419e  mov r28,r7
ram:000b41a0  movea 0x8,r27,r8
ram:000b41a4  jarl 0x000b4e40,lp
ram:000b41a8  movhi 0x10d,r0,r1
ram:000b41ac  st.h r26,0x4b44[r1]
ram:000b41b0  ld.h 0x0[r28],r16
ram:000b41b4  ld.h 0x2[r28],r15
ram:000b41b8  mov r26,r6
ram:000b41ba  mov r28,r7
ram:000b41bc  st.w r16,0x40[r29]
ram:000b41c0  st.w r15,0x44[r29]
ram:000b41c4  jarl 0x000b4098,lp
ram:000b41c8  movhi 0x10d,r0,r1
ram:000b41cc  st.h r0,0x4b44[r1]
ram:000b41d0  st.w r25,0x40[r29]
ram:000b41d4  st.w r24,0x44[r29]
ram:000b41d8  mov 0x1,r10
ram:000b41da  LAB_ram_000b41da: ld.w 0x14[sp],r24
ram:000b41de  ld.w 0x10[sp],r25
ram:000b41e2  ld.w 0xc[sp],r26
ram:000b41e6  ld.w 0x8[sp],r27
ram:000b41ea  ld.w 0x4[sp],r28
ram:000b41ee  ld.w 0x0[sp],r29
ram:000b41f2  ld.w 0x18[sp],lp
ram:000b41f6  addi 0x1c,sp,sp
ram:000b41fa  jmp [lp]
*/

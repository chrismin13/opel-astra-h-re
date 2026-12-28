// GUI_DrawPolygon @ ram:000b15f0  (104 bytes)

/* Same with clipping loop */

void GUI_DrawPolygon(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_010d501c + param_3;
  param_4 = DAT_ram_010d5020 + param_4;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_DrawPolygon(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b15f0  addi -0x14,sp,sp
ram:000b15f4  st.w lp,0x10[sp]
ram:000b15f8  st.w r29,0x0[sp]
ram:000b15fc  movhi 0x10d,r0,r29
ram:000b1600  st.w r26,0xc[sp]
ram:000b1604  st.w r27,0x8[sp]
ram:000b1608  st.w r28,0x4[sp]
ram:000b160c  ld.w 0x501c[r29],r29
ram:000b1610  mov r7,r26
ram:000b1612  movhi 0x10d,r0,r28
ram:000b1616  ld.w 0x5020[r28],r28
ram:000b161a  add r8,r29
ram:000b161c  mov r6,r27
ram:000b161e  mov 0x0,r6
ram:000b1620  add r9,r28
ram:000b1622  jarl 0x000b4de0,lp
ram:000b1626  cmp r0,r10
ram:000b1628  be 0x000b163e
ram:000b162a  LAB_ram_000b162a: mov r27,r6
ram:000b162c  mov r26,r7
ram:000b162e  mov r29,r8
ram:000b1630  mov r28,r9
ram:000b1632  jarl 0x000b155c,lp
ram:000b1636  jarl 0x000b4d86,lp
ram:000b163a  cmp r0,r10
ram:000b163c  bne 0x000b162a
ram:000b163e  LAB_ram_000b163e: ld.w 0xc[sp],r26
ram:000b1642  ld.w 0x8[sp],r27
ram:000b1646  ld.w 0x4[sp],r28
ram:000b164a  ld.w 0x0[sp],r29
ram:000b164e  ld.w 0x10[sp],lp
ram:000b1652  addi 0x14,sp,sp
ram:000b1656  jmp [lp]
*/

// GUI_MEMDEV_SetOrg @ ram:000b635a  (126 bytes)

/* Position on the screen */

void GUI_MEMDEV_SetOrg(short param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if ((param_1 != 0) || (DAT_ram_010d4700 != 0)) {
    puVar2 = (undefined2 *)GUI_ALLOC_h2p();
    puVar2[1] = param_3;
    *puVar2 = param_2;
    LCD_GetMaxClipRect();
    if (puVar2[0xc] != 0) {
      puVar3 = (undefined2 *)GUI_ALLOC_h2p();
      sVar1 = puVar2[2];
      puVar3[2] = sVar1;
      if ((sVar1 != 0) && (sVar1 = puVar2[3], puVar3[3] = sVar1, sVar1 != 0)) {
        *puVar3 = param_2;
        puVar3[1] = param_3;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b635a  add -0x10,sp
ram:000b635c  st.w lp,0xc[sp]
ram:000b6360  st.w r27,0x8[sp]
ram:000b6364  st.w r28,0x4[sp]
ram:000b6368  st.w r29,0x0[sp]
ram:000b636c  shl 0x10,r6
ram:000b636e  sar 0x10,r6
ram:000b6370  mov r7,r28
ram:000b6372  mov r8,r27
ram:000b6374  bne 0x000b6382
ram:000b6376  movhi 0x10d,r0,r6
ram:000b637a  ld.h 0x4700[r6],r6
ram:000b637e  cmp r0,r6
ram:000b6380  be 0x000b63c2
ram:000b6382  LAB_ram_000b6382: jarl 0x000b54a4,lp
ram:000b6386  mov r10,r29
ram:000b6388  st.h r27,0x2[r29]
ram:000b638c  st.h r28,0x0[r29]
ram:000b6390  jarl 0x000b1e32,lp
ram:000b6394  ld.h 0x18[r29],r6
ram:000b6398  cmp r0,r6
ram:000b639a  be 0x000b63c2
ram:000b639c  jarl 0x000b54a4,lp
ram:000b63a0  ld.h 0x4[r29],r12
ram:000b63a4  mov r10,r11
ram:000b63a6  cmp r0,r12
ram:000b63a8  st.h r12,0x4[r11]
ram:000b63ac  be 0x000b63c2
ram:000b63ae  ld.h 0x6[r29],r10
ram:000b63b2  cmp r0,r10
ram:000b63b4  st.h r10,0x6[r11]
ram:000b63b8  be 0x000b63c2
ram:000b63ba  st.h r28,0x0[r11]
ram:000b63be  st.h r27,0x2[r11]
ram:000b63c2  LAB_ram_000b63c2: ld.w 0x8[sp],r27
ram:000b63c6  ld.w 0x4[sp],r28
ram:000b63ca  ld.w 0x0[sp],r29
ram:000b63ce  ld.w 0xc[sp],lp
ram:000b63d2  addi 0x10,sp,sp
ram:000b63d6  jmp [lp]
*/

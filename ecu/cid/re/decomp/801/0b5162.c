// wm_paint_transparent_siblings @ ram:000b5162  (110 bytes)

/* Windows above */

void wm_paint_transparent_siblings(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = *(short *)(param_2 + 0x1a);
  sVar1 = *(short *)(param_2 + 0x16);
  while (sVar1 != 0) {
    while (iVar4 = (int)sVar2, iVar4 != 0) {
      iVar3 = GUI_ALLOC_h2p(iVar4);
      if ((*(ushort *)(iVar3 + 0x1c) & 3) == 3) {
        wm_paint_transparent(iVar4,iVar3);
      }
      wm_paint_transparent_children(iVar3);
      sVar2 = *(short *)(iVar3 + 0x1a);
    }
    iVar4 = GUI_ALLOC_h2p((int)sVar1);
    sVar2 = *(short *)(iVar4 + 0x1a);
    sVar1 = *(short *)(iVar4 + 0x16);
  }
  return;
}


/* ---- disassembly ----
ram:000b5162  add -0x10,sp
ram:000b5164  st.w lp,0xc[sp]
ram:000b5168  st.w r27,0x8[sp]
ram:000b516c  st.w r28,0x4[sp]
ram:000b5170  st.w r29,0x0[sp]
ram:000b5174  ld.h 0x16[r7],r27
ram:000b5178  ld.h 0x1a[r7],r28
ram:000b517c  br 0x000b51b6
ram:000b517e  LAB_ram_000b517e: mov r28,r6
ram:000b5180  jarl 0x000b6354,lp
ram:000b5184  mov r10,r29
ram:000b5186  ld.h 0x1c[r29],r16
ram:000b518a  andi 0x3,r16,r14
ram:000b518e  cmp 0x3,r14
ram:000b5190  bne 0x000b519a
ram:000b5192  mov r28,r6
ram:000b5194  mov r29,r7
ram:000b5196  jarl 0x000b4ffa,lp
ram:000b519a  LAB_ram_000b519a: mov r29,r6
ram:000b519c  jarl 0x000b50ac,lp
ram:000b51a0  ld.h 0x1a[r29],r28
ram:000b51a4  LAB_ram_000b51a4: cmp r0,r28
ram:000b51a6  bne 0x000b517e
ram:000b51a8  mov r27,r6
ram:000b51aa  jarl 0x000b6354,lp
ram:000b51ae  ld.h 0x1a[r10],r28
ram:000b51b2  ld.h 0x16[r10],r27
ram:000b51b6  LAB_ram_000b51b6: cmp r0,r27
ram:000b51b8  bne 0x000b51a4
ram:000b51ba  ld.w 0x8[sp],r27
ram:000b51be  ld.w 0x4[sp],r28
ram:000b51c2  ld.w 0x0[sp],r29
ram:000b51c6  ld.w 0xc[sp],lp
ram:000b51ca  addi 0x10,sp,sp
ram:000b51ce  jmp [lp]
*/

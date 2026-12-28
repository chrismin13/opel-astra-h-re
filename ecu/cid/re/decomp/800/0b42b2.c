// wm_paint_transparent_siblings @ ram:000b42b2  (110 bytes)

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
ram:000b42b2  add -0x10,sp
ram:000b42b4  st.w lp,0xc[sp]
ram:000b42b8  st.w r27,0x8[sp]
ram:000b42bc  st.w r28,0x4[sp]
ram:000b42c0  st.w r29,0x0[sp]
ram:000b42c4  ld.h 0x16[r7],r27
ram:000b42c8  ld.h 0x1a[r7],r28
ram:000b42cc  br 0x000b4306
ram:000b42ce  LAB_ram_000b42ce: mov r28,r6
ram:000b42d0  jarl 0x000b54a4,lp
ram:000b42d4  mov r10,r29
ram:000b42d6  ld.h 0x1c[r29],r16
ram:000b42da  andi 0x3,r16,r14
ram:000b42de  cmp 0x3,r14
ram:000b42e0  bne 0x000b42ea
ram:000b42e2  mov r28,r6
ram:000b42e4  mov r29,r7
ram:000b42e6  jarl 0x000b414a,lp
ram:000b42ea  LAB_ram_000b42ea: mov r29,r6
ram:000b42ec  jarl 0x000b41fc,lp
ram:000b42f0  ld.h 0x1a[r29],r28
ram:000b42f4  LAB_ram_000b42f4: cmp r0,r28
ram:000b42f6  bne 0x000b42ce
ram:000b42f8  mov r27,r6
ram:000b42fa  jarl 0x000b54a4,lp
ram:000b42fe  ld.h 0x1a[r10],r28
ram:000b4302  ld.h 0x16[r10],r27
ram:000b4306  LAB_ram_000b4306: cmp r0,r27
ram:000b4308  bne 0x000b42f4
ram:000b430a  ld.w 0x8[sp],r27
ram:000b430e  ld.w 0x4[sp],r28
ram:000b4312  ld.w 0x0[sp],r29
ram:000b4316  ld.w 0xc[sp],lp
ram:000b431a  addi 0x10,sp,sp
ram:000b431e  jmp [lp]
*/

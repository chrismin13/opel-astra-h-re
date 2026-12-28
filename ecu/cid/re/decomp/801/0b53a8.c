// wm_draw_next @ ram:000b53a8  (124 bytes)

/* Next invalid window */

void wm_draw_next(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined1 auStack_68 [88];
  
  iVar2 = 1;
  sVar3 = DAT_ram_010c28d8;
  if (DAT_ram_010c28d8 == 0) {
    sVar3 = DAT_ram_010d5462;
  }
  GUI_SaveContext(auStack_68);
  while ((iVar4 = (int)sVar3, iVar4 != 0 && (iVar2 != 0))) {
    iVar1 = GUI_ALLOC_h2p(iVar4);
    iVar4 = wm_draw_if_invalid(iVar4,iVar1);
    if (iVar4 != 0) {
      iVar2 = iVar2 + -1;
    }
    sVar3 = *(short *)(iVar1 + 0x14);
  }
  DAT_ram_010c28d8 = sVar3;
  GUI_RestoreContext(auStack_68);
  return;
}


/* ---- disassembly ----
ram:000b53a8  addi -0x68,sp,sp
ram:000b53ac  st.w lp,0x64[sp]
ram:000b53b0  st.w r27,0x60[sp]
ram:000b53b4  st.w r28,0x5c[sp]
ram:000b53b8  st.w r29,0x58[sp]
ram:000b53bc  movhi 0x10c,r0,r29
ram:000b53c0  ld.h 0x28d8[r29],r29
ram:000b53c4  mov 0x1,r28
ram:000b53c6  cmp r0,r29
ram:000b53c8  bne 0x000b53d2
ram:000b53ca  movhi 0x10d,r0,r29
ram:000b53ce  ld.h 0x5462[r29],r29
ram:000b53d2  LAB_ram_000b53d2: shl 0x10,r29
ram:000b53d4  sar 0x10,r29
ram:000b53d6  mov sp,r6
ram:000b53d8  jarl 0x000b1cf8,lp
ram:000b53dc  br 0x000b53f8
ram:000b53de  LAB_ram_000b53de: mov r29,r6
ram:000b53e0  jarl 0x000b6354,lp
ram:000b53e4  mov r10,r27
ram:000b53e6  mov r29,r6
ram:000b53e8  mov r27,r7
ram:000b53ea  jarl 0x000b52c4,lp
ram:000b53ee  cmp r0,r10
ram:000b53f0  be 0x000b53f4
ram:000b53f2  add -0x1,r28
ram:000b53f4  LAB_ram_000b53f4: ld.h 0x14[r27],r29
ram:000b53f8  LAB_ram_000b53f8: cmp r0,r29
ram:000b53fa  be 0x000b5400
ram:000b53fc  cmp r0,r28
ram:000b53fe  bne 0x000b53de
ram:000b5400  LAB_ram_000b5400: movhi 0x10c,r0,r1
ram:000b5404  st.h r29,0x28d8[r1]
ram:000b5408  mov sp,r6
ram:000b540a  jarl 0x000b1cd8,lp
ram:000b540e  ld.w 0x60[sp],r27
ram:000b5412  ld.w 0x5c[sp],r28
ram:000b5416  ld.w 0x58[sp],r29
ram:000b541a  ld.w 0x64[sp],lp
ram:000b541e  addi 0x68,sp,sp
ram:000b5422  jmp [lp]
*/

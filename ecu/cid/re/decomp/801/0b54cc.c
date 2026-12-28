// WM_IsWindow @ ram:000b54cc  (60 bytes)

/* True when in the list */

undefined4 WM_IsWindow(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_010d5462;
  while( true ) {
    iVar2 = (int)sVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == param_1) break;
    iVar2 = GUI_ALLOC_h2p(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return 1;
}


/* ---- disassembly ----
ram:000b54cc  add -0x8,sp
ram:000b54ce  st.w lp,0x4[sp]
ram:000b54d2  st.w r29,0x0[sp]
ram:000b54d6  mov r6,r29
ram:000b54d8  shl 0x10,r29
ram:000b54da  sar 0x10,r29
ram:000b54dc  movhi 0x10d,r0,r10
ram:000b54e0  ld.h 0x5462[r10],r10
ram:000b54e4  br 0x000b54f8
ram:000b54e6  LAB_ram_000b54e6: cmp r29,r10
ram:000b54e8  bne 0x000b54ee
ram:000b54ea  mov 0x1,r10
ram:000b54ec  br 0x000b54fc
ram:000b54ee  LAB_ram_000b54ee: mov r10,r6
ram:000b54f0  jarl 0x000b6354,lp
ram:000b54f4  ld.h 0x14[r10],r10
ram:000b54f8  LAB_ram_000b54f8: cmp r0,r10
ram:000b54fa  bne 0x000b54e6
ram:000b54fc  LAB_ram_000b54fc: ld.w 0x0[sp],r29
ram:000b5500  ld.w 0x4[sp],lp
ram:000b5504  add 0x8,sp
ram:000b5506  jmp [lp]
*/

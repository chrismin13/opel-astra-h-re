// CList_SetReturnText @ ram:000540ce  (70 bytes)

/* title "Return" in the chosen language */

void CList_SetReturnText(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    iVar1 = CDisplayManager_Get();
    uVar2 = ucs2_length(iVar1 + 0x17740);
    CItem_SetText_copy(param_1 + 0xf8,iVar1 + 0x17740,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000540ce  add -0xc,sp
ram:000540d0  st.w lp,0x8[sp]
ram:000540d4  st.w r29,0x0[sp]
ram:000540d8  st.w r28,0x4[sp]
ram:000540dc  mov r6,r28
ram:000540de  ld.bu 0xd8[r28],r17
ram:000540e2  cmp r0,r17
ram:000540e4  be 0x00054104
ram:000540e6  jarl 0x0004e2ea,lp
ram:000540ea  movhi 0x1,r10,r29
ram:000540ee  movea 0x7740,r29,r29
ram:000540f2  mov r29,r6
ram:000540f4  jarl 0x00038486,lp
ram:000540f8  mov r10,r8
ram:000540fa  movea 0xf8,r28,r6
ram:000540fe  mov r29,r7
ram:00054100  jarl 0x0005ff5a,lp
ram:00054104  LAB_ram_00054104: ld.w 0x4[sp],r28
ram:00054108  ld.w 0x0[sp],r29
ram:0005410c  ld.w 0x8[sp],lp
ram:00054110  add 0xc,sp
ram:00054112  jmp [lp]
*/

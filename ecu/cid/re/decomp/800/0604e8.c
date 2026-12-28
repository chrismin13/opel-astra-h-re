// CTextBase_SetClip @ ram:000604e8  (54 bytes)

int CTextBase_SetClip(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x8f) == '\0') {
    iVar1 = CWnd_SetClip();
  }
  else {
    iVar1 = param_1 + 0x20;
    Gfx_SetClip(param_1,param_1 + 0x90);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000604e8  add -0x8,sp
ram:000604ea  st.w lp,0x4[sp]
ram:000604ee  st.w r29,0x0[sp]
ram:000604f2  ld.bu 0x8f[r6],r17
ram:000604f6  mov r6,r10
ram:000604f8  cmp r0,r17
ram:000604fa  be 0x0006050a
ram:000604fc  movea 0x20,r10,r29
ram:00060500  movea 0x90,r10,r7
ram:00060504  jarl 0x00066c8c,lp
ram:00060508  br 0x00060510
ram:0006050a  LAB_ram_0006050a: jarl 0x0006727a,lp
ram:0006050e  mov r10,r29
ram:00060510  LAB_ram_00060510: mov r29,r10
ram:00060512  ld.w 0x0[sp],r29
ram:00060516  ld.w 0x4[sp],lp
ram:0006051a  add 0x8,sp
ram:0006051c  jmp [lp]
*/

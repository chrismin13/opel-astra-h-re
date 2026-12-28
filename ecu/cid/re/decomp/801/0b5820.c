// WM_GetParent @ ram:000b5820  (34 bytes)

/* Parent handle */

int WM_GetParent(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  if (param_1 != 0) {
    iVar2 = GUI_ALLOC_h2p();
    sVar1 = *(short *)(iVar2 + 0x16);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b5820  add -0x4,sp
ram:000b5822  st.w lp,0x0[sp]
ram:000b5826  shl 0x10,r6
ram:000b5828  sar 0x10,r6
ram:000b582a  be 0x000b5834
ram:000b582c  jarl 0x000b6354,lp
ram:000b5830  ld.h 0x16[r10],r6
ram:000b5834  LAB_ram_000b5834: ld.w 0x0[sp],lp
ram:000b5838  mov r6,r10
ram:000b583a  shl 0x10,r10
ram:000b583c  sar 0x10,r10
ram:000b583e  add 0x4,sp
ram:000b5840  jmp [lp]
*/

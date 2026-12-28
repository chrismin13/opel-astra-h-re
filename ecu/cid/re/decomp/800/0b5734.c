// GUI_ALLOC_AllocNoInit @ ram:000b5734  (30 bytes)

/* Handle, 0 = no memory */

int GUI_ALLOC_AllocNoInit(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_1 != 0) {
    sVar1 = gui_alloc_alloc();
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b5734  add -0x4,sp
ram:000b5736  st.w lp,0x0[sp]
ram:000b573a  cmp r0,r6
ram:000b573c  be 0x000b5744
ram:000b573e  jarl 0x000b5634,lp
ram:000b5742  mov r10,r6
ram:000b5744  LAB_ram_000b5744: ld.w 0x0[sp],lp
ram:000b5748  mov r6,r10
ram:000b574a  shl 0x10,r10
ram:000b574c  sar 0x10,r10
ram:000b574e  add 0x4,sp
ram:000b5750  jmp [lp]
*/

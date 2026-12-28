// GUI_ALLOC_AllocNoInit @ ram:000b65e4  (30 bytes)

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
ram:000b65e4  add -0x4,sp
ram:000b65e6  st.w lp,0x0[sp]
ram:000b65ea  cmp r0,r6
ram:000b65ec  be 0x000b65f4
ram:000b65ee  jarl 0x000b64e4,lp
ram:000b65f2  mov r10,r6
ram:000b65f4  LAB_ram_000b65f4: ld.w 0x0[sp],lp
ram:000b65f8  mov r6,r10
ram:000b65fa  shl 0x10,r10
ram:000b65fc  sar 0x10,r10
ram:000b65fe  add 0x4,sp
ram:000b6600  jmp [lp]
*/

// WM_SetScreenClip @ ram:000b68dc  (66 bytes)

/* Clip rectangle limited to the device */

void WM_SetScreenClip(undefined4 param_1)

{
  undefined1 auStack_10 [8];
  
  (**(code **)(DAT_ram_010d5024 + 0x20))(auStack_10);
  GUI__IntersectRects(&DAT_ram_010d4fe0,param_1,auStack_10);
  return;
}


/* ---- disassembly ----
ram:000b68dc  add -0x10,sp
ram:000b68de  st.w lp,0xc[sp]
ram:000b68e2  st.w r29,0x8[sp]
ram:000b68e6  movhi 0x10d,r0,r17
ram:000b68ea  ld.w 0x5024[r17],r17
ram:000b68ee  movhi 0xb,r0,lp
ram:000b68f2  mov r6,r29
ram:000b68f4  ld.w 0x20[r17],r17
ram:000b68f8  movea 0x6900,lp,lp
ram:000b68fc  mov sp,r6
ram:000b68fe  jmp [r17]
ram:000b6900  movhi 0x10d,r0,r6
ram:000b6904  movea 0x4fe0,r6,r6
ram:000b6908  mov r29,r7
ram:000b690a  mov sp,r8
ram:000b690c  jarl 0x000b5cf0,lp
ram:000b6910  ld.w 0x8[sp],r29
ram:000b6914  ld.w 0xc[sp],lp
ram:000b6918  addi 0x10,sp,sp
ram:000b691c  jmp [lp]
*/

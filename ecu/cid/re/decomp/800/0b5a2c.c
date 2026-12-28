// WM_SetScreenClip @ ram:000b5a2c  (66 bytes)

/* Clip rectangle limited to the device */

void WM_SetScreenClip(undefined4 param_1)

{
  undefined1 auStack_10 [8];
  
  (**(code **)(DAT_ram_010d46fc + 0x20))(auStack_10);
  GUI__IntersectRects(&DAT_ram_010d46b8,param_1,auStack_10);
  return;
}


/* ---- disassembly ----
ram:000b5a2c  add -0x10,sp
ram:000b5a2e  st.w lp,0xc[sp]
ram:000b5a32  st.w r29,0x8[sp]
ram:000b5a36  movhi 0x10d,r0,r17
ram:000b5a3a  ld.w 0x46fc[r17],r17
ram:000b5a3e  movhi 0xb,r0,lp
ram:000b5a42  mov r6,r29
ram:000b5a44  ld.w 0x20[r17],r17
ram:000b5a48  movea 0x5a50,lp,lp
ram:000b5a4c  mov sp,r6
ram:000b5a4e  jmp [r17]
ram:000b5a50  movhi 0x10d,r0,r6
ram:000b5a54  movea 0x46b8,r6,r6
ram:000b5a58  mov r29,r7
ram:000b5a5a  mov sp,r8
ram:000b5a5c  jarl 0x000b4e40,lp
ram:000b5a60  ld.w 0x8[sp],r29
ram:000b5a64  ld.w 0xc[sp],lp
ram:000b5a68  addi 0x10,sp,sp
ram:000b5a6c  jmp [lp]
*/

// memdev_Index2Color @ ram:000b6f3c  (52 bytes)

/* From the device below */

void memdev_Index2Color(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
  (**(code **)(iVar1 + 0x20))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b6f3c  add -0x8,sp
ram:000b6f3e  st.w lp,0x4[sp]
ram:000b6f42  st.w r29,0x0[sp]
ram:000b6f46  mov r6,r29
ram:000b6f48  movhi 0x10d,r0,r6
ram:000b6f4c  ld.h 0x5028[r6],r6
ram:000b6f50  jarl 0x000b6354,lp
ram:000b6f54  ld.w 0x20[r10],r16
ram:000b6f58  mov r29,r6
ram:000b6f5a  movhi 0xb,r0,lp
ram:000b6f5e  movea 0x6f64,lp,lp
ram:000b6f62  jmp [r16]
ram:000b6f64  ld.w 0x0[sp],r29
ram:000b6f68  ld.w 0x4[sp],lp
ram:000b6f6c  add 0x8,sp
ram:000b6f6e  jmp [lp]
*/

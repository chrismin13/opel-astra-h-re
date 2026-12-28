// FUN_ram_00042f44 @ ram:00042f44  (62 bytes)

int FUN_ram_00042f44(int param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = FUN_ram_00042782();
  if (param_1 < 5) {
    sVar2 = *(short *)(param_1 * 2 + iVar1 + 300);
  }
  else {
    sVar2 = 0x7fff;
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:00042f44  add -0x8,sp
ram:00042f46  st.w lp,0x4[sp]
ram:00042f4a  st.w r29,0x0[sp]
ram:00042f4e  mov r6,r29
ram:00042f50  jarl 0x00042782,lp
ram:00042f54  mov r10,r11
ram:00042f56  cmp 0x5,r29
ram:00042f58  bge 0x00042f6e
ram:00042f5a  mov r29,r16
ram:00042f5c  shl 0x1,r16
ram:00042f5e  mov r16,r17
ram:00042f60  movea 0x12c,r11,r14
ram:00042f64  mov r17,r15
ram:00042f66  add r14,r15
ram:00042f68  ld.h 0x0[r15],r11
ram:00042f6c  br 0x00042f72
ram:00042f6e  LAB_ram_00042f6e: movea 0x7fff,r0,r11
ram:00042f72  LAB_ram_00042f72: sxh r11
ram:00042f74  mov r11,r10
ram:00042f76  ld.w 0x4[sp],lp
ram:00042f7a  ld.w 0x0[sp],r29
ram:00042f7e  add 0x8,sp
ram:00042f80  jmp [lp]
*/

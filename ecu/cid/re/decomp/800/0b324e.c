// WM_SelectWindow @ ram:000b324e  (102 bytes)

/* Active window and its origin; returns the old one */

int WM_SelectWindow(short param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = DAT_ram_010d46f0;
  DAT_ram_010d46f0 = param_1;
  if (param_1 == 0) {
    DAT_ram_010d46f0 = DAT_ram_010d4b3a;
  }
  psVar2 = (short *)GUI_ALLOC_h2p();
  LCD_GetMaxClipRect();
  DAT_ram_010d46f4 = (int)*psVar2;
  DAT_ram_010d46f8 = (int)psVar2[1];
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b324e  add -0x10,sp
ram:000b3250  st.w lp,0xc[sp]
ram:000b3254  shl 0x10,r6
ram:000b3256  sar 0x10,r6
ram:000b3258  st.w r27,0x8[sp]
ram:000b325c  st.w r28,0x4[sp]
ram:000b3260  st.w r29,0x0[sp]
ram:000b3264  movhi 0x10d,r0,r29
ram:000b3268  movea 0x46b4,r29,r29
ram:000b326c  ld.h 0x3c[r29],r27
ram:000b3270  bne 0x000b327a
ram:000b3272  movhi 0x10d,r0,r6
ram:000b3276  ld.h 0x4b3a[r6],r6
ram:000b327a  LAB_ram_000b327a: st.h r6,0x3c[r29]
ram:000b327e  jarl 0x000b54a4,lp
ram:000b3282  mov r10,r28
ram:000b3284  jarl 0x000b1e32,lp
ram:000b3288  ld.h 0x0[r28],r15
ram:000b328c  ld.h 0x2[r28],r14
ram:000b3290  mov r27,r10
ram:000b3292  st.w r15,0x40[r29]
ram:000b3296  shl 0x10,r10
ram:000b3298  st.w r14,0x44[r29]
ram:000b329c  ld.w 0x8[sp],r27
ram:000b32a0  ld.w 0xc[sp],lp
ram:000b32a4  ld.w 0x0[sp],r29
ram:000b32a8  ld.w 0x4[sp],r28
ram:000b32ac  sar 0x10,r10
ram:000b32ae  addi 0x10,sp,sp
ram:000b32b2  jmp [lp]
*/

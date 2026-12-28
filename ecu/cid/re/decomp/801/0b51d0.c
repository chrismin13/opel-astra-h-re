// wm_paint_one @ ram:000b51d0  (84 bytes)

/* Window and transparent ones above it */

void wm_paint_one(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 2);
  sVar1 = *param_1;
  if ((*(ushort *)(iVar2 + 0x1c) & 0x801) != 1) {
    wm_paint_window((int)sVar1,iVar2);
  }
  if (DAT_ram_010d52a0 != 0) {
    wm_paint_transparent_children(iVar2);
    wm_paint_transparent_siblings((int)sVar1,iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b51d0  add -0xc,sp
ram:000b51d2  st.w lp,0x8[sp]
ram:000b51d6  st.w r28,0x4[sp]
ram:000b51da  st.w r29,0x0[sp]
ram:000b51de  ld.w 0x4[r6],r29
ram:000b51e2  ld.h 0x1c[r29],r17
ram:000b51e6  ld.h 0x0[r6],r28
ram:000b51ea  andi 0x801,r17,r15
ram:000b51ee  cmp 0x1,r15
ram:000b51f0  be 0x000b51fa
ram:000b51f2  mov r28,r6
ram:000b51f4  mov r29,r7
ram:000b51f6  jarl 0x000b4f48,lp
ram:000b51fa  LAB_ram_000b51fa: movhi 0x10d,r0,r12
ram:000b51fe  ld.w 0x52a0[r12],r12
ram:000b5202  cmp r0,r12
ram:000b5204  be 0x000b5214
ram:000b5206  mov r29,r6
ram:000b5208  jarl 0x000b50ac,lp
ram:000b520c  mov r28,r6
ram:000b520e  mov r29,r7
ram:000b5210  jarl 0x000b5162,lp
ram:000b5214  LAB_ram_000b5214: ld.w 0x4[sp],r28
ram:000b5218  ld.w 0x0[sp],r29
ram:000b521c  ld.w 0x8[sp],lp
ram:000b5220  add 0xc,sp
ram:000b5222  jmp [lp]
*/

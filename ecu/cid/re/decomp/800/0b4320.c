// wm_paint_one @ ram:000b4320  (84 bytes)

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
  if (DAT_ram_010d4978 != 0) {
    wm_paint_transparent_children(iVar2);
    wm_paint_transparent_siblings((int)sVar1,iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b4320  add -0xc,sp
ram:000b4322  st.w lp,0x8[sp]
ram:000b4326  st.w r28,0x4[sp]
ram:000b432a  st.w r29,0x0[sp]
ram:000b432e  ld.w 0x4[r6],r29
ram:000b4332  ld.h 0x1c[r29],r17
ram:000b4336  ld.h 0x0[r6],r28
ram:000b433a  andi 0x801,r17,r15
ram:000b433e  cmp 0x1,r15
ram:000b4340  be 0x000b434a
ram:000b4342  mov r28,r6
ram:000b4344  mov r29,r7
ram:000b4346  jarl 0x000b4098,lp
ram:000b434a  LAB_ram_000b434a: movhi 0x10d,r0,r12
ram:000b434e  ld.w 0x4978[r12],r12
ram:000b4352  cmp r0,r12
ram:000b4354  be 0x000b4364
ram:000b4356  mov r29,r6
ram:000b4358  jarl 0x000b41fc,lp
ram:000b435c  mov r28,r6
ram:000b435e  mov r29,r7
ram:000b4360  jarl 0x000b42b2,lp
ram:000b4364  LAB_ram_000b4364: ld.w 0x4[sp],r28
ram:000b4368  ld.w 0x0[sp],r29
ram:000b436c  ld.w 0x8[sp],lp
ram:000b4370  add 0xc,sp
ram:000b4372  jmp [lp]
*/

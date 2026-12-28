// FUN_ram_000240a0 @ ram:000240a0  (72 bytes)

void FUN_ram_000240a0(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a80b2(), iVar1 == 0)) {
    uStack_5 = 0;
    DAT_ram_fffff400 = DAT_ram_fffff400 | 0x30;
    FUN_ram_0003a3a2(0x99,&uStack_5,1);
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS Transceiver Normal Mode");
  }
  return;
}


/* ---- disassembly ----
ram:000240a0  add -0x8,sp
ram:000240a2  st.w lp,0x4[sp]
ram:000240a6  cmp 0x1,r6
ram:000240a8  bne 0x000240e0
ram:000240aa  jarl 0x000a80b2,lp
ram:000240ae  cmp r0,r10
ram:000240b0  bne 0x000240e0
ram:000240b2  st.b r0,0x3[sp]
ram:000240b6  set1 0x5,-0xc00[r0]
ram:000240ba  set1 0x4,-0xc00[r0]
ram:000240be  movea 0x99,r0,r6
ram:000240c2  movea 0x3,sp,r7
ram:000240c6  mov 0x1,r8
ram:000240c8  jarl 0x0003a3a2,lp
ram:000240cc  movhi 0x104,r0,r6
ram:000240d0  ld.w 0x5738[r6],r6
ram:000240d4  mov 0x4,r7
ram:000240d6  mov 0xc30bc,r8
ram:000240dc  jarl 0x0002ed66,lp
ram:000240e0  LAB_ram_000240e0: ld.w 0x4[sp],lp
ram:000240e4  add 0x8,sp
ram:000240e6  jmp [lp]
*/

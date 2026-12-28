// FUN_ram_000240b0 @ ram:000240b0  (74 bytes)

void FUN_ram_000240b0(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a723a(), iVar1 == 0)) {
    uStack_5 = 1;
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
    FUN_ram_0003a638(0x99,&uStack_5,1);
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS Transceiver Sleep Mode");
  }
  return;
}


/* ---- disassembly ----
ram:000240b0  add -0x8,sp
ram:000240b2  st.w lp,0x4[sp]
ram:000240b6  cmp 0x1,r6
ram:000240b8  bne 0x000240f2
ram:000240ba  jarl 0x000a723a,lp
ram:000240be  cmp r0,r10
ram:000240c0  bne 0x000240f2
ram:000240c2  mov 0x1,r17
ram:000240c4  st.b r17,0x3[sp]
ram:000240c8  clr1 0x5,-0xc00[r0]
ram:000240cc  clr1 0x4,-0xc00[r0]
ram:000240d0  movea 0x99,r0,r6
ram:000240d4  movea 0x3,sp,r7
ram:000240d8  mov 0x1,r8
ram:000240da  jarl 0x0003a638,lp
ram:000240de  movhi 0x104,r0,r6
ram:000240e2  ld.w 0x4e10[r6],r6
ram:000240e6  mov 0x4,r7
ram:000240e8  mov 0xc21fc,r8
ram:000240ee  jarl 0x0002f008,lp
ram:000240f2  LAB_ram_000240f2: ld.w 0x4[sp],lp
ram:000240f6  add 0x8,sp
ram:000240f8  jmp [lp]
*/

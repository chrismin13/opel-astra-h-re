// FUN_ram_000240e8 @ ram:000240e8  (74 bytes)

void FUN_ram_000240e8(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a80b2(), iVar1 == 0)) {
    uStack_5 = 1;
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
    FUN_ram_0003a3a2(0x99,&uStack_5,1);
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS Transceiver Sleep Mode");
  }
  return;
}


/* ---- disassembly ----
ram:000240e8  add -0x8,sp
ram:000240ea  st.w lp,0x4[sp]
ram:000240ee  cmp 0x1,r6
ram:000240f0  bne 0x0002412a
ram:000240f2  jarl 0x000a80b2,lp
ram:000240f6  cmp r0,r10
ram:000240f8  bne 0x0002412a
ram:000240fa  mov 0x1,r17
ram:000240fc  st.b r17,0x3[sp]
ram:00024100  clr1 0x5,-0xc00[r0]
ram:00024104  clr1 0x4,-0xc00[r0]
ram:00024108  movea 0x99,r0,r6
ram:0002410c  movea 0x3,sp,r7
ram:00024110  mov 0x1,r8
ram:00024112  jarl 0x0003a3a2,lp
ram:00024116  movhi 0x104,r0,r6
ram:0002411a  ld.w 0x5738[r6],r6
ram:0002411e  mov 0x4,r7
ram:00024120  mov 0xc30d8,r8
ram:00024126  jarl 0x0002ed66,lp
ram:0002412a  LAB_ram_0002412a: ld.w 0x4[sp],lp
ram:0002412e  add 0x8,sp
ram:00024130  jmp [lp]
*/

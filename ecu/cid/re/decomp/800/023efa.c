// ls_transceiver_normal @ ram:00023efa  (72 bytes)

/* P0 = 0x30 */

void ls_transceiver_normal(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    uStack_5 = 0;
    DAT_ram_fffff400 = DAT_ram_fffff400 | 0x30;
    cs_post_message(0x99,&uStack_5,1);
    log_printf_to(DAT_ram_010d3fdc,4,"LS Transceiver Normal Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023efa  add -0x8,sp
ram:00023efc  st.w lp,0x4[sp]
ram:00023f00  cmp 0x1,r6
ram:00023f02  bne 0x00023f3a
ram:00023f04  jarl 0x000a51f2,lp
ram:00023f08  cmp r0,r10
ram:00023f0a  bne 0x00023f3a
ram:00023f0c  st.b r0,0x3[sp]
ram:00023f10  set1 0x5,-0xc00[r0]
ram:00023f14  set1 0x4,-0xc00[r0]
ram:00023f18  movea 0x99,r0,r6
ram:00023f1c  movea 0x3,sp,r7
ram:00023f20  mov 0x1,r8
ram:00023f22  jarl 0x00039be2,lp
ram:00023f26  movhi 0x10d,r0,r6
ram:00023f2a  ld.w 0x3fdc[r6],r6
ram:00023f2e  mov 0x4,r7
ram:00023f30  mov 0xbc870,r8
ram:00023f36  jarl 0x0002e4c4,lp
ram:00023f3a  LAB_ram_00023f3a: ld.w 0x4[sp],lp
ram:00023f3e  add 0x8,sp
ram:00023f40  jmp [lp]
*/

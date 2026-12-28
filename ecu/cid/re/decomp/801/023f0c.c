// ls_transceiver_normal @ ram:00023f0c  (72 bytes)

/* P0 = 0x30 */

void ls_transceiver_normal(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    uStack_5 = 0;
    DAT_ram_fffff400 = DAT_ram_fffff400 | 0x30;
    cs_post_message(0x99,&uStack_5,1);
    log_printf_to(DAT_ram_010d4904,4,"LS Transceiver Normal Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023f0c  add -0x8,sp
ram:00023f0e  st.w lp,0x4[sp]
ram:00023f12  cmp 0x1,r6
ram:00023f14  bne 0x00023f4c
ram:00023f16  jarl 0x000a60a4,lp
ram:00023f1a  cmp r0,r10
ram:00023f1c  bne 0x00023f4c
ram:00023f1e  st.b r0,0x3[sp]
ram:00023f22  set1 0x5,-0xc00[r0]
ram:00023f26  set1 0x4,-0xc00[r0]
ram:00023f2a  movea 0x99,r0,r6
ram:00023f2e  movea 0x3,sp,r7
ram:00023f32  mov 0x1,r8
ram:00023f34  jarl 0x00039c00,lp
ram:00023f38  movhi 0x10d,r0,r6
ram:00023f3c  ld.w 0x4904[r6],r6
ram:00023f40  mov 0x4,r7
ram:00023f42  mov 0xbd73c,r8
ram:00023f48  jarl 0x0002e4d6,lp
ram:00023f4c  LAB_ram_00023f4c: ld.w 0x4[sp],lp
ram:00023f50  add 0x8,sp
ram:00023f52  jmp [lp]
*/

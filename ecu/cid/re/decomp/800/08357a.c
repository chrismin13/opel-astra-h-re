// CCcMon_BrakeLightSwitch_GetSignal @ ram:0008357a  (122 bytes)

/* 0x115 byte 0 bit 6 or bit 7 set (switch signal faulty) */

undefined4 CCcMon_BrakeLightSwitch_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  undefined1 uStack_e;
  byte bStack_d;
  
  uVar1 = 1;
  if (DAT_ram_010b4e34 <= DAT_ram_010d3fac) {
    uStack_e = 0;
    sig_ls_115_b0(param_1,&uStack_e);
    sig_ls_115_b0_7f8(&bStack_d,&uStack_e);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && ((*param_1 & 1) == 0)) &&
       (((*param_1 & 4) != 0 || ((bStack_d & 4) != 0)))) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008357a  add -0x10,sp
ram:0008357c  st.w lp,0xc[sp]
ram:00083580  st.w r28,0x8[sp]
ram:00083584  st.w r29,0x4[sp]
ram:00083588  mov r6,r29
ram:0008358a  mov 0x1,r28
ram:0008358c  movhi 0x10d,r0,r10
ram:00083590  ld.w 0x3fac[r10],r10
ram:00083594  movhi 0x10b,r0,r17
ram:00083598  ld.w 0x4e34[r17],r17
ram:0008359c  cmp r17,r10
ram:0008359e  bc 0x000835de
ram:000835a0  st.b r0,0x2[sp]
ram:000835a4  mov r29,r6
ram:000835a6  movea 0x2,sp,r7
ram:000835aa  jarl 0x00029568,lp
ram:000835ae  movea 0x3,sp,r6
ram:000835b2  movea 0x2,sp,r7
ram:000835b6  jarl 0x0002968a,lp
ram:000835ba  tst1 0x1,0x0[r29]
ram:000835be  bne 0x000835de
ram:000835c0  tst1 0x4,0x0[r29]
ram:000835c4  bne 0x000835de
ram:000835c6  tst1 0x0,0x0[r29]
ram:000835ca  bne 0x000835de
ram:000835cc  tst1 0x2,0x0[r29]
ram:000835d0  bne 0x000835dc
ram:000835d2  movea 0x1,sp,r19
ram:000835d6  tst1 0x2,0x2[r19]
ram:000835da  be 0x000835de
ram:000835dc  LAB_ram_000835dc: mov 0x0,r28
ram:000835de  LAB_ram_000835de: mov r28,r11
ram:000835e0  mov r11,r10
ram:000835e2  ld.w 0xc[sp],lp
ram:000835e6  ld.w 0x4[sp],r29
ram:000835ea  ld.w 0x8[sp],r28
ram:000835ee  addi 0x10,sp,sp
ram:000835f2  jmp [lp]
*/

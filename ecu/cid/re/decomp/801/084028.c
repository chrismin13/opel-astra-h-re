// CCcMon_BrakeLightSwitch_GetSignal @ ram:00084028  (122 bytes)

/* 0x115 byte 0 bit 6 or bit 7 set (switch signal faulty) */

undefined4 CCcMon_BrakeLightSwitch_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  undefined1 uStack_e;
  byte bStack_d;
  
  uVar1 = 1;
  if (DAT_ram_010b575c <= DAT_ram_010d48d4) {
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
ram:00084028  add -0x10,sp
ram:0008402a  st.w lp,0xc[sp]
ram:0008402e  st.w r28,0x8[sp]
ram:00084032  st.w r29,0x4[sp]
ram:00084036  mov r6,r29
ram:00084038  mov 0x1,r28
ram:0008403a  movhi 0x10d,r0,r10
ram:0008403e  ld.w 0x48d4[r10],r10
ram:00084042  movhi 0x10b,r0,r17
ram:00084046  ld.w 0x575c[r17],r17
ram:0008404a  cmp r17,r10
ram:0008404c  bc 0x0008408c
ram:0008404e  st.b r0,0x2[sp]
ram:00084052  mov r29,r6
ram:00084054  movea 0x2,sp,r7
ram:00084058  jarl 0x0002957a,lp
ram:0008405c  movea 0x3,sp,r6
ram:00084060  movea 0x2,sp,r7
ram:00084064  jarl 0x0002969c,lp
ram:00084068  tst1 0x1,0x0[r29]
ram:0008406c  bne 0x0008408c
ram:0008406e  tst1 0x4,0x0[r29]
ram:00084072  bne 0x0008408c
ram:00084074  tst1 0x0,0x0[r29]
ram:00084078  bne 0x0008408c
ram:0008407a  tst1 0x2,0x0[r29]
ram:0008407e  bne 0x0008408a
ram:00084080  movea 0x1,sp,r19
ram:00084084  tst1 0x2,0x2[r19]
ram:00084088  be 0x0008408c
ram:0008408a  LAB_ram_0008408a: mov 0x0,r28
ram:0008408c  LAB_ram_0008408c: mov r28,r11
ram:0008408e  mov r11,r10
ram:00084090  ld.w 0xc[sp],lp
ram:00084094  ld.w 0x4[sp],r29
ram:00084098  ld.w 0x8[sp],r28
ram:0008409c  addi 0x10,sp,sp
ram:000840a0  jmp [lp]
*/

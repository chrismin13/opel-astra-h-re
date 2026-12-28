// CCcMon_CoolantLevel_GetSignal @ ram:00084490  (66 bytes)

/* 0x350 byte 1 bit 3 */

undefined4 CCcMon_CoolantLevel_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  sig_ls_350_b1_3(param_1,&cStack_d);
  if (((*param_1 & 2) == 0) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084490  add -0x10,sp
ram:00084492  st.w lp,0xc[sp]
ram:00084496  st.w r28,0x8[sp]
ram:0008449a  st.w r29,0x4[sp]
ram:0008449e  mov r6,r28
ram:000844a0  mov 0x1,r29
ram:000844a2  mov r28,r6
ram:000844a4  movea 0x3,sp,r7
ram:000844a8  jarl 0x00028550,lp
ram:000844ac  tst1 0x1,0x0[r28]
ram:000844b0  bne 0x000844bc
ram:000844b2  ld.bu 0x3[sp],r17
ram:000844b6  cmp r0,r17
ram:000844b8  be 0x000844bc
ram:000844ba  mov 0x0,r29
ram:000844bc  LAB_ram_000844bc: mov r29,r11
ram:000844be  mov r11,r10
ram:000844c0  ld.w 0xc[sp],lp
ram:000844c4  ld.w 0x4[sp],r29
ram:000844c8  ld.w 0x8[sp],r28
ram:000844cc  addi 0x10,sp,sp
ram:000844d0  jmp [lp]
*/

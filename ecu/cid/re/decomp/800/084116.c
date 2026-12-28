// CTyreData_IsPressureValid @ ram:00084116  (190 bytes)

/* Received, not timed out, not marked invalid */

undefined4 CTyreData_IsPressureValid(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 uStack_36;
  char cStack_35;
  undefined1 auStack_34 [40];
  
  uVar2 = 0;
  pcVar3 = (code *)0x0;
  if (param_2 == 0) {
    pcVar3 = sig_ls_530_b0_2;
  }
  else if (param_2 == 1) {
    pcVar3 = sig_ls_530_b0_3;
  }
  else if (param_2 < 3) {
    pcVar3 = sig_ls_530_b1_4;
  }
  else if (param_2 == 3) {
    pcVar3 = sig_ls_530_b1_5;
  }
  if (pcVar3 == (code *)0x0) {
    sprintf(auStack_34,"assert failed line %d \n ",0x417);
    log_critical(auStack_34);
    uVar2 = 0;
  }
  else {
    (*pcVar3)(&cStack_35,&uStack_36);
    iVar1 = (int)cStack_35;
    if (((-1 < iVar1 << 0x1d) && (-1 < iVar1 << 0x1e)) && (-1 < iVar1 << 0x1b)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00084116  addi -0x38,sp,sp
ram:0008411a  st.w lp,0x34[sp]
ram:0008411e  st.w r28,0x30[sp]
ram:00084122  st.w r29,0x2c[sp]
ram:00084126  mov 0x0,r28
ram:00084128  movhi 0xd,r0,r11
ram:0008412c  ld.b 0x2894[r11],r11
ram:00084130  mov 0x0,r29
ram:00084132  mov r7,r10
ram:00084134  cmp 0x1,r10
ram:00084136  bc 0x00084142
ram:00084138  be 0x0008414a
ram:0008413a  cmp 0x3,r10
ram:0008413c  bc 0x00084152
ram:0008413e  be 0x0008415a
ram:00084140  br 0x00084160
ram:00084142  LAB_ram_00084142: mov 0x297ac,r29
ram:00084148  br 0x00084160
ram:0008414a  LAB_ram_0008414a: mov 0x29a4c,r29
ram:00084150  br 0x00084160
ram:00084152  LAB_ram_00084152: mov 0x298fc,r29
ram:00084158  br 0x00084160
ram:0008415a  LAB_ram_0008415a: mov 0x29b9c,r29
ram:00084160  LAB_ram_00084160: cmp r0,r29
ram:00084162  bne 0x00084186
ram:00084164  movea 0x4,sp,r6
ram:00084168  mov 0xd2898,r7
ram:0008416e  movea 0x417,r0,r8
ram:00084172  jarl 0x000b7532,lp
ram:00084176  movea 0x4,sp,r6
ram:0008417a  jarl 0x0002e340,lp
ram:0008417e  mov r28,r17
ram:00084180  mov r17,r11
ram:00084182  zxb r11
ram:00084184  br 0x000841c0
ram:00084186  LAB_ram_00084186: movea 0x3,sp,r6
ram:0008418a  movea 0x2,sp,r7
ram:0008418e  mov 0x84196,lp
ram:00084194  jmp [r29]
ram:00084196  ld.b 0x3[sp],r11
ram:0008419a  mov r11,r16
ram:0008419c  shl 0x1d,r16
ram:0008419e  shr 0x1f,r16
ram:000841a0  cmp r0,r16
ram:000841a2  bne 0x000841ba
ram:000841a4  mov r11,r15
ram:000841a6  shl 0x1e,r15
ram:000841a8  shr 0x1f,r15
ram:000841aa  cmp r0,r15
ram:000841ac  bne 0x000841ba
ram:000841ae  mov r11,r14
ram:000841b0  shl 0x1b,r14
ram:000841b2  shr 0x1f,r14
ram:000841b4  cmp r0,r14
ram:000841b6  bne 0x000841ba
ram:000841b8  mov 0x1,r28
ram:000841ba  LAB_ram_000841ba: mov r28,r13
ram:000841bc  mov r13,r11
ram:000841be  zxb r11
ram:000841c0  LAB_ram_000841c0: mov r11,r10
ram:000841c2  ld.w 0x34[sp],lp
ram:000841c6  ld.w 0x2c[sp],r29
ram:000841ca  ld.w 0x30[sp],r28
ram:000841ce  addi 0x38,sp,sp
ram:000841d2  jmp [lp]
*/

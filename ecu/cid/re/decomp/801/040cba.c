// diag_dtc_nibble @ ram:00040cba  (90 bytes)

/* 4 status bits of one DTC */

uint diag_dtc_nibble(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = dtc_status(param_1);
  if ((uVar1 & 4) != 0) {
    uVar2 = 8;
  }
  if ((uVar1 & 2) != 0) {
    uVar2 = uVar2 | 4;
  }
  if ((uVar1 & 0x10) != 0) {
    uVar2 = uVar2 | 2;
  }
  if ((uVar1 & 8) != 0) {
    uVar2 = uVar2 | 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040cba  add -0x8,sp
ram:00040cbc  st.w lp,0x4[sp]
ram:00040cc0  st.w r29,0x0[sp]
ram:00040cc4  mov r6,r10
ram:00040cc6  mov 0x0,r29
ram:00040cc8  mov r10,r6
ram:00040cca  jarl 0x0001e44c,lp
ram:00040cce  mov r10,r11
ram:00040cd0  andi 0x4,r11,r17
ram:00040cd4  cmp r0,r17
ram:00040cd6  be 0x00040cdc
ram:00040cd8  ori 0x8,r29,r29
ram:00040cdc  LAB_ram_00040cdc: andi 0x2,r11,r16
ram:00040ce0  cmp r0,r16
ram:00040ce2  be 0x00040ce8
ram:00040ce4  ori 0x4,r29,r29
ram:00040ce8  LAB_ram_00040ce8: andi 0x10,r11,r15
ram:00040cec  cmp r0,r15
ram:00040cee  be 0x00040cf4
ram:00040cf0  ori 0x2,r29,r29
ram:00040cf4  LAB_ram_00040cf4: andi 0x8,r11,r14
ram:00040cf8  cmp r0,r14
ram:00040cfa  be 0x00040d00
ram:00040cfc  ori 0x1,r29,r29
ram:00040d00  LAB_ram_00040d00: mov r29,r13
ram:00040d02  mov r13,r11
ram:00040d04  zxb r11
ram:00040d06  mov r11,r10
ram:00040d08  ld.w 0x4[sp],lp
ram:00040d0c  ld.w 0x0[sp],r29
ram:00040d10  add 0x8,sp
ram:00040d12  jmp [lp]
*/

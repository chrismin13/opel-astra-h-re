// diag_dtc_nibble @ ram:00040c3e  (90 bytes)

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
ram:00040c3e  add -0x8,sp
ram:00040c40  st.w lp,0x4[sp]
ram:00040c44  st.w r29,0x0[sp]
ram:00040c48  mov r6,r10
ram:00040c4a  mov 0x0,r29
ram:00040c4c  mov r10,r6
ram:00040c4e  jarl 0x0001e44c,lp
ram:00040c52  mov r10,r11
ram:00040c54  andi 0x4,r11,r17
ram:00040c58  cmp r0,r17
ram:00040c5a  be 0x00040c60
ram:00040c5c  ori 0x8,r29,r29
ram:00040c60  LAB_ram_00040c60: andi 0x2,r11,r16
ram:00040c64  cmp r0,r16
ram:00040c66  be 0x00040c6c
ram:00040c68  ori 0x4,r29,r29
ram:00040c6c  LAB_ram_00040c6c: andi 0x10,r11,r15
ram:00040c70  cmp r0,r15
ram:00040c72  be 0x00040c78
ram:00040c74  ori 0x2,r29,r29
ram:00040c78  LAB_ram_00040c78: andi 0x8,r11,r14
ram:00040c7c  cmp r0,r14
ram:00040c7e  be 0x00040c84
ram:00040c80  ori 0x1,r29,r29
ram:00040c84  LAB_ram_00040c84: mov r29,r13
ram:00040c86  mov r13,r11
ram:00040c88  zxb r11
ram:00040c8a  mov r11,r10
ram:00040c8c  ld.w 0x4[sp],lp
ram:00040c90  ld.w 0x0[sp],r29
ram:00040c94  add 0x8,sp
ram:00040c96  jmp [lp]
*/

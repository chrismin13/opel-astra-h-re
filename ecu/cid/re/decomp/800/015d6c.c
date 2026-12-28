// rx_ls_425_changed @ ram:00015d6c  (168 bytes)

/* LS-CAN 425 received: marks the signals whose value changed */

bool rx_ls_425_changed(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41c4 & 0xf) != (DAT_ram_010d4034 & 0xf)) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 0x20;
    }
    if (((int)(char)DAT_ram_010d41c4 & 0x3fU) >> 4 != ((int)(char)DAT_ram_010d4034 & 0x3fU) >> 4) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 0x40;
    }
  }
  DAT_ram_010d4bb0 = DAT_ram_010d4bb0 | 8;
  iVar1 = ls425_received(param_1);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:00015d6c  add -0x4,sp
ram:00015d6e  st.w lp,0x0[sp]
ram:00015d72  mov r6,r9
ram:00015d74  mov 0x10d4ba2,r16
ram:00015d7a  addi 0x1,r16,r17
ram:00015d7e  ld.bu 0x0[r17],r14
ram:00015d82  andi 0xc,r14,r15
ram:00015d86  cmp r0,r15
ram:00015d88  be 0x00015dee
ram:00015d8a  movhi 0x10d,r0,r13
ram:00015d8e  ld.b 0x41c4[r13],r13
ram:00015d92  andi 0xf,r13,r13
ram:00015d96  mov 0x10d400c,r11
ram:00015d9c  addi 0x20,r11,r12
ram:00015da0  ld.b 0x8[r12],r10
ram:00015da4  andi 0xf,r10,r10
ram:00015da8  cmp r10,r13
ram:00015daa  be 0x00015dbc
ram:00015dac  mov 0x10d4be1,r16
ram:00015db2  addi 0xc,r16,r17
ram:00015db6  mov r17,r15
ram:00015db8  set1 0x5,0x0[r15]
ram:00015dbc  LAB_ram_00015dbc: movhi 0x10d,r0,r14
ram:00015dc0  ld.b 0x41c4[r14],r14
ram:00015dc4  shl 0x1a,r14
ram:00015dc6  shr 0x1e,r14
ram:00015dc8  mov 0x10d400c,r12
ram:00015dce  addi 0x20,r12,r13
ram:00015dd2  ld.b 0x8[r13],r11
ram:00015dd6  shl 0x1a,r11
ram:00015dd8  shr 0x1e,r11
ram:00015dda  cmp r11,r14
ram:00015ddc  be 0x00015dee
ram:00015dde  mov 0x10d4be1,r17
ram:00015de4  addi 0xc,r17,r10
ram:00015de8  mov r10,r16
ram:00015dea  set1 0x6,0x0[r16]
ram:00015dee  LAB_ram_00015dee: mov 0x10d4bb0,r15
ram:00015df4  set1 0x3,0x0[r15]
ram:00015df8  mov r9,r6
ram:00015dfa  jarl 0x0002c76e,lp
ram:00015dfe  mov r10,r11
ram:00015e00  cmp r0,r11
ram:00015e02  bne 0x00015e08
ram:00015e04  mov 0x0,r11
ram:00015e06  br 0x00015e0a
ram:00015e08  LAB_ram_00015e08: mov 0x1,r11
ram:00015e0a  LAB_ram_00015e0a: mov r11,r10
ram:00015e0c  ld.w 0x0[sp],lp
ram:00015e10  add 0x4,sp
ram:00015e12  jmp [lp]
*/

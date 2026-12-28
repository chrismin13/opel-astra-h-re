// hmi_on_699 @ ram:00026a7e  (184 bytes)

/* 699 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_699(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4180 & 3) >> 1) | 0x900;
  rx_clear_b1_if_node_absent(&DAT_ram_010d417c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080198 != '\0') {
    DAT_ram_01080198 = '\0';
    DAT_ram_010d4be4 = DAT_ram_010d4be4 | 8;
  }
  if (((DAT_ram_010d4be4 & 8) != 0) && ((DAT_ram_010d4180 & 8) != 0)) {
    uStack_7 = 0x49;
    DAT_ram_010d4be4 = DAT_ram_010d4be4 & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026a7e  add -0x8,sp
ram:00026a80  st.w lp,0x4[sp]
ram:00026a84  mov 0x10d417c,r10
ram:00026a8a  movhi 0x10d,r0,r17
ram:00026a8e  ld.bu 0x4180[r17],r17
ram:00026a92  mov r17,r16
ram:00026a94  shl 0x1e,r16
ram:00026a96  shr 0x1f,r16
ram:00026a98  mov r16,r17
ram:00026a9a  mov r17,r15
ram:00026a9c  ori 0x900,r15,r14
ram:00026aa0  mov r14,r13
ram:00026aa2  zxh r13
ram:00026aa4  st.h r13,0x2[sp]
ram:00026aa8  mov r10,r6
ram:00026aaa  jarl 0x000246c2,lp
ram:00026aae  movea 0x2,sp,r7
ram:00026ab2  movea 0x8b,r0,r6
ram:00026ab6  mov 0x2,r8
ram:00026ab8  jarl 0x00039be2,lp
ram:00026abc  movhi 0x108,r0,r12
ram:00026ac0  ld.bu 0x198[r12],r12
ram:00026ac4  cmp r0,r12
ram:00026ac6  be 0x00026ae2
ram:00026ac8  mov 0x0,r19
ram:00026aca  movhi 0x108,r0,r1
ram:00026ace  st.b r19,0x198[r1]
ram:00026ad2  mov 0x10d4be1,r10
ram:00026ad8  addi 0x3,r10,r11
ram:00026adc  mov r11,r17
ram:00026ade  set1 0x3,0x0[r17]
ram:00026ae2  LAB_ram_00026ae2: mov 0x10d4be1,r15
ram:00026ae8  addi 0x3,r15,r16
ram:00026aec  ld.bu 0x0[r16],r13
ram:00026af0  andi 0x8,r13,r14
ram:00026af4  cmp r0,r14
ram:00026af6  be 0x00026b2e
ram:00026af8  movhi 0x10d,r0,r1
ram:00026afc  tst1 0x3,0x4180[r1]
ram:00026b00  be 0x00026b2e
ram:00026b02  movea 0x49,r0,r12
ram:00026b06  st.b r12,0x1[sp]
ram:00026b0a  mov 0x10d4be1,r10
ram:00026b10  addi 0x3,r10,r11
ram:00026b14  ld.bu 0x0[r11],r17
ram:00026b18  andi 0xf7,r17,r17
ram:00026b1c  st.b r17,0x0[r11]
ram:00026b20  movea 0x98,r0,r6
ram:00026b24  movea 0x1,sp,r7
ram:00026b28  mov 0x1,r8
ram:00026b2a  jarl 0x00039be2,lp
ram:00026b2e  LAB_ram_00026b2e: ld.w 0x4[sp],lp
ram:00026b32  add 0x8,sp
ram:00026b34  jmp [lp]
*/

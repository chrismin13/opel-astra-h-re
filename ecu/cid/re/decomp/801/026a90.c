// hmi_on_699 @ ram:00026a90  (184 bytes)

/* 699 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_699(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4aa8 & 3) >> 1) | 0x900;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4aa4);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080198 != '\0') {
    DAT_ram_01080198 = '\0';
    DAT_ram_010d550c = DAT_ram_010d550c | 8;
  }
  if (((DAT_ram_010d550c & 8) != 0) && ((DAT_ram_010d4aa8 & 8) != 0)) {
    uStack_7 = 0x49;
    DAT_ram_010d550c = DAT_ram_010d550c & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026a90  add -0x8,sp
ram:00026a92  st.w lp,0x4[sp]
ram:00026a96  mov 0x10d4aa4,r10
ram:00026a9c  movhi 0x10d,r0,r17
ram:00026aa0  ld.bu 0x4aa8[r17],r17
ram:00026aa4  mov r17,r16
ram:00026aa6  shl 0x1e,r16
ram:00026aa8  shr 0x1f,r16
ram:00026aaa  mov r16,r17
ram:00026aac  mov r17,r15
ram:00026aae  ori 0x900,r15,r14
ram:00026ab2  mov r14,r13
ram:00026ab4  zxh r13
ram:00026ab6  st.h r13,0x2[sp]
ram:00026aba  mov r10,r6
ram:00026abc  jarl 0x000246d4,lp
ram:00026ac0  movea 0x2,sp,r7
ram:00026ac4  movea 0x8b,r0,r6
ram:00026ac8  mov 0x2,r8
ram:00026aca  jarl 0x00039c00,lp
ram:00026ace  movhi 0x108,r0,r12
ram:00026ad2  ld.bu 0x198[r12],r12
ram:00026ad6  cmp r0,r12
ram:00026ad8  be 0x00026af4
ram:00026ada  mov 0x0,r19
ram:00026adc  movhi 0x108,r0,r1
ram:00026ae0  st.b r19,0x198[r1]
ram:00026ae4  mov 0x10d5509,r10
ram:00026aea  addi 0x3,r10,r11
ram:00026aee  mov r11,r17
ram:00026af0  set1 0x3,0x0[r17]
ram:00026af4  LAB_ram_00026af4: mov 0x10d5509,r15
ram:00026afa  addi 0x3,r15,r16
ram:00026afe  ld.bu 0x0[r16],r13
ram:00026b02  andi 0x8,r13,r14
ram:00026b06  cmp r0,r14
ram:00026b08  be 0x00026b40
ram:00026b0a  movhi 0x10d,r0,r1
ram:00026b0e  tst1 0x3,0x4aa8[r1]
ram:00026b12  be 0x00026b40
ram:00026b14  movea 0x49,r0,r12
ram:00026b18  st.b r12,0x1[sp]
ram:00026b1c  mov 0x10d5509,r10
ram:00026b22  addi 0x3,r10,r11
ram:00026b26  ld.bu 0x0[r11],r17
ram:00026b2a  andi 0xf7,r17,r17
ram:00026b2e  st.b r17,0x0[r11]
ram:00026b32  movea 0x98,r0,r6
ram:00026b36  movea 0x1,sp,r7
ram:00026b3a  mov 0x1,r8
ram:00026b3c  jarl 0x00039c00,lp
ram:00026b40  LAB_ram_00026b40: ld.w 0x4[sp],lp
ram:00026b44  add 0x8,sp
ram:00026b46  jmp [lp]
*/

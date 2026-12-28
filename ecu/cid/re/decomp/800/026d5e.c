// hmi_on_694 @ ram:00026d5e  (184 bytes)

/* 694 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_694(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4190 & 3) >> 1) | 0x400;
  rx_clear_b1_if_node_absent(&DAT_ram_010d418c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019c != '\0') {
    DAT_ram_0108019c = '\0';
    DAT_ram_010d4be6 = DAT_ram_010d4be6 | 0x20;
  }
  if (((DAT_ram_010d4be6 & 0x20) != 0) && ((DAT_ram_010d4190 & 8) != 0)) {
    uStack_7 = 0x44;
    DAT_ram_010d4be6 = DAT_ram_010d4be6 & 0xdf;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026d5e  add -0x8,sp
ram:00026d60  st.w lp,0x4[sp]
ram:00026d64  mov 0x10d418c,r10
ram:00026d6a  movhi 0x10d,r0,r17
ram:00026d6e  ld.bu 0x4190[r17],r17
ram:00026d72  mov r17,r16
ram:00026d74  shl 0x1e,r16
ram:00026d76  shr 0x1f,r16
ram:00026d78  mov r16,r17
ram:00026d7a  mov r17,r15
ram:00026d7c  ori 0x400,r15,r14
ram:00026d80  mov r14,r13
ram:00026d82  zxh r13
ram:00026d84  st.h r13,0x2[sp]
ram:00026d88  mov r10,r6
ram:00026d8a  jarl 0x000246c2,lp
ram:00026d8e  movea 0x2,sp,r7
ram:00026d92  movea 0x8b,r0,r6
ram:00026d96  mov 0x2,r8
ram:00026d98  jarl 0x00039be2,lp
ram:00026d9c  movhi 0x108,r0,r12
ram:00026da0  ld.bu 0x19c[r12],r12
ram:00026da4  cmp r0,r12
ram:00026da6  be 0x00026dc2
ram:00026da8  mov 0x0,r19
ram:00026daa  movhi 0x108,r0,r1
ram:00026dae  st.b r19,0x19c[r1]
ram:00026db2  mov 0x10d4be1,r10
ram:00026db8  addi 0x5,r10,r11
ram:00026dbc  mov r11,r17
ram:00026dbe  set1 0x5,0x0[r17]
ram:00026dc2  LAB_ram_00026dc2: mov 0x10d4be1,r15
ram:00026dc8  addi 0x5,r15,r16
ram:00026dcc  ld.bu 0x0[r16],r13
ram:00026dd0  andi 0x20,r13,r14
ram:00026dd4  cmp r0,r14
ram:00026dd6  be 0x00026e0e
ram:00026dd8  movhi 0x10d,r0,r1
ram:00026ddc  tst1 0x3,0x4190[r1]
ram:00026de0  be 0x00026e0e
ram:00026de2  movea 0x44,r0,r12
ram:00026de6  st.b r12,0x1[sp]
ram:00026dea  mov 0x10d4be1,r10
ram:00026df0  addi 0x5,r10,r11
ram:00026df4  ld.bu 0x0[r11],r17
ram:00026df8  andi 0xdf,r17,r17
ram:00026dfc  st.b r17,0x0[r11]
ram:00026e00  movea 0x98,r0,r6
ram:00026e04  movea 0x1,sp,r7
ram:00026e08  mov 0x1,r8
ram:00026e0a  jarl 0x00039be2,lp
ram:00026e0e  LAB_ram_00026e0e: ld.w 0x4[sp],lp
ram:00026e12  add 0x8,sp
ram:00026e14  jmp [lp]
*/

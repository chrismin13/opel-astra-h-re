// hmi_on_694 @ ram:00026d70  (184 bytes)

/* 694 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_694(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4ab8 & 3) >> 1) | 0x400;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4ab4);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019c != '\0') {
    DAT_ram_0108019c = '\0';
    DAT_ram_010d550e = DAT_ram_010d550e | 0x20;
  }
  if (((DAT_ram_010d550e & 0x20) != 0) && ((DAT_ram_010d4ab8 & 8) != 0)) {
    uStack_7 = 0x44;
    DAT_ram_010d550e = DAT_ram_010d550e & 0xdf;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026d70  add -0x8,sp
ram:00026d72  st.w lp,0x4[sp]
ram:00026d76  mov 0x10d4ab4,r10
ram:00026d7c  movhi 0x10d,r0,r17
ram:00026d80  ld.bu 0x4ab8[r17],r17
ram:00026d84  mov r17,r16
ram:00026d86  shl 0x1e,r16
ram:00026d88  shr 0x1f,r16
ram:00026d8a  mov r16,r17
ram:00026d8c  mov r17,r15
ram:00026d8e  ori 0x400,r15,r14
ram:00026d92  mov r14,r13
ram:00026d94  zxh r13
ram:00026d96  st.h r13,0x2[sp]
ram:00026d9a  mov r10,r6
ram:00026d9c  jarl 0x000246d4,lp
ram:00026da0  movea 0x2,sp,r7
ram:00026da4  movea 0x8b,r0,r6
ram:00026da8  mov 0x2,r8
ram:00026daa  jarl 0x00039c00,lp
ram:00026dae  movhi 0x108,r0,r12
ram:00026db2  ld.bu 0x19c[r12],r12
ram:00026db6  cmp r0,r12
ram:00026db8  be 0x00026dd4
ram:00026dba  mov 0x0,r19
ram:00026dbc  movhi 0x108,r0,r1
ram:00026dc0  st.b r19,0x19c[r1]
ram:00026dc4  mov 0x10d5509,r10
ram:00026dca  addi 0x5,r10,r11
ram:00026dce  mov r11,r17
ram:00026dd0  set1 0x5,0x0[r17]
ram:00026dd4  LAB_ram_00026dd4: mov 0x10d5509,r15
ram:00026dda  addi 0x5,r15,r16
ram:00026dde  ld.bu 0x0[r16],r13
ram:00026de2  andi 0x20,r13,r14
ram:00026de6  cmp r0,r14
ram:00026de8  be 0x00026e20
ram:00026dea  movhi 0x10d,r0,r1
ram:00026dee  tst1 0x3,0x4ab8[r1]
ram:00026df2  be 0x00026e20
ram:00026df4  movea 0x44,r0,r12
ram:00026df8  st.b r12,0x1[sp]
ram:00026dfc  mov 0x10d5509,r10
ram:00026e02  addi 0x5,r10,r11
ram:00026e06  ld.bu 0x0[r11],r17
ram:00026e0a  andi 0xdf,r17,r17
ram:00026e0e  st.b r17,0x0[r11]
ram:00026e12  movea 0x98,r0,r6
ram:00026e16  movea 0x1,sp,r7
ram:00026e1a  mov 0x1,r8
ram:00026e1c  jarl 0x00039c00,lp
ram:00026e20  LAB_ram_00026e20: ld.w 0x4[sp],lp
ram:00026e24  add 0x8,sp
ram:00026e26  jmp [lp]
*/

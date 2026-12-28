// hmi_on_693 @ ram:00026e28  (184 bytes)

/* 693 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_693(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4ac0 & 3) >> 1) | 0x300;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4abc);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019d != '\0') {
    DAT_ram_0108019d = '\0';
    DAT_ram_010d550f = DAT_ram_010d550f | 2;
  }
  if (((DAT_ram_010d550f & 2) != 0) && ((DAT_ram_010d4ac0 & 8) != 0)) {
    uStack_7 = 0x43;
    DAT_ram_010d550f = DAT_ram_010d550f & 0xfd;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026e28  add -0x8,sp
ram:00026e2a  st.w lp,0x4[sp]
ram:00026e2e  mov 0x10d4abc,r10
ram:00026e34  movhi 0x10d,r0,r17
ram:00026e38  ld.bu 0x4ac0[r17],r17
ram:00026e3c  mov r17,r16
ram:00026e3e  shl 0x1e,r16
ram:00026e40  shr 0x1f,r16
ram:00026e42  mov r16,r17
ram:00026e44  mov r17,r15
ram:00026e46  ori 0x300,r15,r14
ram:00026e4a  mov r14,r13
ram:00026e4c  zxh r13
ram:00026e4e  st.h r13,0x2[sp]
ram:00026e52  mov r10,r6
ram:00026e54  jarl 0x000246d4,lp
ram:00026e58  movea 0x2,sp,r7
ram:00026e5c  movea 0x8b,r0,r6
ram:00026e60  mov 0x2,r8
ram:00026e62  jarl 0x00039c00,lp
ram:00026e66  movhi 0x108,r0,r12
ram:00026e6a  ld.bu 0x19d[r12],r12
ram:00026e6e  cmp r0,r12
ram:00026e70  be 0x00026e8c
ram:00026e72  mov 0x0,r19
ram:00026e74  movhi 0x108,r0,r1
ram:00026e78  st.b r19,0x19d[r1]
ram:00026e7c  mov 0x10d5509,r10
ram:00026e82  addi 0x6,r10,r11
ram:00026e86  mov r11,r17
ram:00026e88  set1 0x1,0x0[r17]
ram:00026e8c  LAB_ram_00026e8c: mov 0x10d5509,r15
ram:00026e92  addi 0x6,r15,r16
ram:00026e96  ld.bu 0x0[r16],r13
ram:00026e9a  andi 0x2,r13,r14
ram:00026e9e  cmp r0,r14
ram:00026ea0  be 0x00026ed8
ram:00026ea2  movhi 0x10d,r0,r1
ram:00026ea6  tst1 0x3,0x4ac0[r1]
ram:00026eaa  be 0x00026ed8
ram:00026eac  movea 0x43,r0,r12
ram:00026eb0  st.b r12,0x1[sp]
ram:00026eb4  mov 0x10d5509,r10
ram:00026eba  addi 0x6,r10,r11
ram:00026ebe  ld.bu 0x0[r11],r17
ram:00026ec2  andi 0xfd,r17,r17
ram:00026ec6  st.b r17,0x0[r11]
ram:00026eca  movea 0x98,r0,r6
ram:00026ece  movea 0x1,sp,r7
ram:00026ed2  mov 0x1,r8
ram:00026ed4  jarl 0x00039c00,lp
ram:00026ed8  LAB_ram_00026ed8: ld.w 0x4[sp],lp
ram:00026edc  add 0x8,sp
ram:00026ede  jmp [lp]
*/

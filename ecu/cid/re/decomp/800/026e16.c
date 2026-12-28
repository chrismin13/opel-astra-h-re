// hmi_on_693 @ ram:00026e16  (184 bytes)

/* 693 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_693(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4198 & 3) >> 1) | 0x300;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4194);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019d != '\0') {
    DAT_ram_0108019d = '\0';
    DAT_ram_010d4be7 = DAT_ram_010d4be7 | 2;
  }
  if (((DAT_ram_010d4be7 & 2) != 0) && ((DAT_ram_010d4198 & 8) != 0)) {
    uStack_7 = 0x43;
    DAT_ram_010d4be7 = DAT_ram_010d4be7 & 0xfd;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026e16  add -0x8,sp
ram:00026e18  st.w lp,0x4[sp]
ram:00026e1c  mov 0x10d4194,r10
ram:00026e22  movhi 0x10d,r0,r17
ram:00026e26  ld.bu 0x4198[r17],r17
ram:00026e2a  mov r17,r16
ram:00026e2c  shl 0x1e,r16
ram:00026e2e  shr 0x1f,r16
ram:00026e30  mov r16,r17
ram:00026e32  mov r17,r15
ram:00026e34  ori 0x300,r15,r14
ram:00026e38  mov r14,r13
ram:00026e3a  zxh r13
ram:00026e3c  st.h r13,0x2[sp]
ram:00026e40  mov r10,r6
ram:00026e42  jarl 0x000246c2,lp
ram:00026e46  movea 0x2,sp,r7
ram:00026e4a  movea 0x8b,r0,r6
ram:00026e4e  mov 0x2,r8
ram:00026e50  jarl 0x00039be2,lp
ram:00026e54  movhi 0x108,r0,r12
ram:00026e58  ld.bu 0x19d[r12],r12
ram:00026e5c  cmp r0,r12
ram:00026e5e  be 0x00026e7a
ram:00026e60  mov 0x0,r19
ram:00026e62  movhi 0x108,r0,r1
ram:00026e66  st.b r19,0x19d[r1]
ram:00026e6a  mov 0x10d4be1,r10
ram:00026e70  addi 0x6,r10,r11
ram:00026e74  mov r11,r17
ram:00026e76  set1 0x1,0x0[r17]
ram:00026e7a  LAB_ram_00026e7a: mov 0x10d4be1,r15
ram:00026e80  addi 0x6,r15,r16
ram:00026e84  ld.bu 0x0[r16],r13
ram:00026e88  andi 0x2,r13,r14
ram:00026e8c  cmp r0,r14
ram:00026e8e  be 0x00026ec6
ram:00026e90  movhi 0x10d,r0,r1
ram:00026e94  tst1 0x3,0x4198[r1]
ram:00026e98  be 0x00026ec6
ram:00026e9a  movea 0x43,r0,r12
ram:00026e9e  st.b r12,0x1[sp]
ram:00026ea2  mov 0x10d4be1,r10
ram:00026ea8  addi 0x6,r10,r11
ram:00026eac  ld.bu 0x0[r11],r17
ram:00026eb0  andi 0xfd,r17,r17
ram:00026eb4  st.b r17,0x0[r11]
ram:00026eb8  movea 0x98,r0,r6
ram:00026ebc  movea 0x1,sp,r7
ram:00026ec0  mov 0x1,r8
ram:00026ec2  jarl 0x00039be2,lp
ram:00026ec6  LAB_ram_00026ec6: ld.w 0x4[sp],lp
ram:00026eca  add 0x8,sp
ram:00026ecc  jmp [lp]
*/

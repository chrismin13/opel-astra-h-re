// hmi_on_69e @ ram:000266f6  (168 bytes)

/* 69E received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69e(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4158 & 3) >> 1) | 0xe00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4154);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080193 != '\0') {
    DAT_ram_01080193 = '\0';
    DAT_ram_010d4be1 = DAT_ram_010d4be1 | 0x80;
  }
  if (((DAT_ram_010d4be1 & 0x80) != 0) && ((DAT_ram_010d4158 & 8) != 0)) {
    uStack_7 = 0x4e;
    DAT_ram_010d4be1 = DAT_ram_010d4be1 & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000266f6  add -0x8,sp
ram:000266f8  st.w lp,0x4[sp]
ram:000266fc  mov 0x10d4154,r10
ram:00026702  movhi 0x10d,r0,r17
ram:00026706  ld.bu 0x4158[r17],r17
ram:0002670a  mov r17,r16
ram:0002670c  shl 0x1e,r16
ram:0002670e  shr 0x1f,r16
ram:00026710  mov r16,r17
ram:00026712  mov r17,r15
ram:00026714  ori 0xe00,r15,r14
ram:00026718  mov r14,r13
ram:0002671a  zxh r13
ram:0002671c  st.h r13,0x2[sp]
ram:00026720  mov r10,r6
ram:00026722  jarl 0x000246c2,lp
ram:00026726  movea 0x2,sp,r7
ram:0002672a  movea 0x8b,r0,r6
ram:0002672e  mov 0x2,r8
ram:00026730  jarl 0x00039be2,lp
ram:00026734  movhi 0x108,r0,r12
ram:00026738  ld.bu 0x193[r12],r12
ram:0002673c  cmp r0,r12
ram:0002673e  be 0x00026754
ram:00026740  mov 0x0,r19
ram:00026742  movhi 0x108,r0,r1
ram:00026746  st.b r19,0x193[r1]
ram:0002674a  mov 0x10d4be1,r11
ram:00026750  set1 0x7,0x0[r11]
ram:00026754  LAB_ram_00026754: movhi 0x10d,r0,r17
ram:00026758  ld.bu 0x4be1[r17],r17
ram:0002675c  andi 0x80,r17,r10
ram:00026760  cmp r0,r10
ram:00026762  be 0x00026796
ram:00026764  movhi 0x10d,r0,r1
ram:00026768  tst1 0x3,0x4158[r1]
ram:0002676c  be 0x00026796
ram:0002676e  movea 0x4e,r0,r16
ram:00026772  st.b r16,0x1[sp]
ram:00026776  mov 0x10d4be1,r15
ram:0002677c  ld.bu 0x0[r15],r14
ram:00026780  andi 0x7f,r14,r14
ram:00026784  st.b r14,0x0[r15]
ram:00026788  movea 0x98,r0,r6
ram:0002678c  movea 0x1,sp,r7
ram:00026790  mov 0x1,r8
ram:00026792  jarl 0x00039be2,lp
ram:00026796  LAB_ram_00026796: ld.w 0x4[sp],lp
ram:0002679a  add 0x8,sp
ram:0002679c  jmp [lp]
*/

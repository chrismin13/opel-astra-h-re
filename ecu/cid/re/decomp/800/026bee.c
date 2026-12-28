// hmi_on_697 @ ram:00026bee  (184 bytes)

/* 697 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_697(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d3fd0 & 3) >> 1) | 0x700;
  rx_clear_b1_if_node_absent(&DAT_ram_010d3fcc);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019a != '\0') {
    DAT_ram_0108019a = '\0';
    DAT_ram_010d4be5 = DAT_ram_010d4be5 | 0x10;
  }
  if (((DAT_ram_010d4be5 & 0x10) != 0) && ((DAT_ram_010d3fd0 & 8) != 0)) {
    uStack_7 = 0x47;
    DAT_ram_010d4be5 = DAT_ram_010d4be5 & 0xef;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026bee  add -0x8,sp
ram:00026bf0  st.w lp,0x4[sp]
ram:00026bf4  mov 0x10d3fcc,r10
ram:00026bfa  movhi 0x10d,r0,r17
ram:00026bfe  ld.bu 0x3fd0[r17],r17
ram:00026c02  mov r17,r16
ram:00026c04  shl 0x1e,r16
ram:00026c06  shr 0x1f,r16
ram:00026c08  mov r16,r17
ram:00026c0a  mov r17,r15
ram:00026c0c  ori 0x700,r15,r14
ram:00026c10  mov r14,r13
ram:00026c12  zxh r13
ram:00026c14  st.h r13,0x2[sp]
ram:00026c18  mov r10,r6
ram:00026c1a  jarl 0x000246c2,lp
ram:00026c1e  movea 0x2,sp,r7
ram:00026c22  movea 0x8b,r0,r6
ram:00026c26  mov 0x2,r8
ram:00026c28  jarl 0x00039be2,lp
ram:00026c2c  movhi 0x108,r0,r12
ram:00026c30  ld.bu 0x19a[r12],r12
ram:00026c34  cmp r0,r12
ram:00026c36  be 0x00026c52
ram:00026c38  mov 0x0,r19
ram:00026c3a  movhi 0x108,r0,r1
ram:00026c3e  st.b r19,0x19a[r1]
ram:00026c42  mov 0x10d4be1,r10
ram:00026c48  addi 0x4,r10,r11
ram:00026c4c  mov r11,r17
ram:00026c4e  set1 0x4,0x0[r17]
ram:00026c52  LAB_ram_00026c52: mov 0x10d4be1,r15
ram:00026c58  addi 0x4,r15,r16
ram:00026c5c  ld.bu 0x0[r16],r13
ram:00026c60  andi 0x10,r13,r14
ram:00026c64  cmp r0,r14
ram:00026c66  be 0x00026c9e
ram:00026c68  movhi 0x10d,r0,r1
ram:00026c6c  tst1 0x3,0x3fd0[r1]
ram:00026c70  be 0x00026c9e
ram:00026c72  movea 0x47,r0,r12
ram:00026c76  st.b r12,0x1[sp]
ram:00026c7a  mov 0x10d4be1,r10
ram:00026c80  addi 0x4,r10,r11
ram:00026c84  ld.bu 0x0[r11],r17
ram:00026c88  andi 0xef,r17,r17
ram:00026c8c  st.b r17,0x0[r11]
ram:00026c90  movea 0x98,r0,r6
ram:00026c94  movea 0x1,sp,r7
ram:00026c98  mov 0x1,r8
ram:00026c9a  jarl 0x00039be2,lp
ram:00026c9e  LAB_ram_00026c9e: ld.w 0x4[sp],lp
ram:00026ca2  add 0x8,sp
ram:00026ca4  jmp [lp]
*/

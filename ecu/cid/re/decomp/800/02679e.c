// hmi_on_69d @ ram:0002679e  (184 bytes)

/* 69D received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69d(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4160 & 3) >> 1) | 0xd00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d415c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080194 != '\0') {
    DAT_ram_01080194 = '\0';
    DAT_ram_010d4be2 = DAT_ram_010d4be2 | 8;
  }
  if (((DAT_ram_010d4be2 & 8) != 0) && ((DAT_ram_010d4160 & 8) != 0)) {
    uStack_7 = 0x4d;
    DAT_ram_010d4be2 = DAT_ram_010d4be2 & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:0002679e  add -0x8,sp
ram:000267a0  st.w lp,0x4[sp]
ram:000267a4  mov 0x10d415c,r10
ram:000267aa  movhi 0x10d,r0,r17
ram:000267ae  ld.bu 0x4160[r17],r17
ram:000267b2  mov r17,r16
ram:000267b4  shl 0x1e,r16
ram:000267b6  shr 0x1f,r16
ram:000267b8  mov r16,r17
ram:000267ba  mov r17,r15
ram:000267bc  ori 0xd00,r15,r14
ram:000267c0  mov r14,r13
ram:000267c2  zxh r13
ram:000267c4  st.h r13,0x2[sp]
ram:000267c8  mov r10,r6
ram:000267ca  jarl 0x000246c2,lp
ram:000267ce  movea 0x2,sp,r7
ram:000267d2  movea 0x8b,r0,r6
ram:000267d6  mov 0x2,r8
ram:000267d8  jarl 0x00039be2,lp
ram:000267dc  movhi 0x108,r0,r12
ram:000267e0  ld.bu 0x194[r12],r12
ram:000267e4  cmp r0,r12
ram:000267e6  be 0x00026802
ram:000267e8  mov 0x0,r19
ram:000267ea  movhi 0x108,r0,r1
ram:000267ee  st.b r19,0x194[r1]
ram:000267f2  mov 0x10d4be1,r10
ram:000267f8  addi 0x1,r10,r11
ram:000267fc  mov r11,r17
ram:000267fe  set1 0x3,0x0[r17]
ram:00026802  LAB_ram_00026802: mov 0x10d4be1,r15
ram:00026808  addi 0x1,r15,r16
ram:0002680c  ld.bu 0x0[r16],r13
ram:00026810  andi 0x8,r13,r14
ram:00026814  cmp r0,r14
ram:00026816  be 0x0002684e
ram:00026818  movhi 0x10d,r0,r1
ram:0002681c  tst1 0x3,0x4160[r1]
ram:00026820  be 0x0002684e
ram:00026822  movea 0x4d,r0,r12
ram:00026826  st.b r12,0x1[sp]
ram:0002682a  mov 0x10d4be1,r10
ram:00026830  addi 0x1,r10,r11
ram:00026834  ld.bu 0x0[r11],r17
ram:00026838  andi 0xf7,r17,r17
ram:0002683c  st.b r17,0x0[r11]
ram:00026840  movea 0x98,r0,r6
ram:00026844  movea 0x1,sp,r7
ram:00026848  mov 0x1,r8
ram:0002684a  jarl 0x00039be2,lp
ram:0002684e  LAB_ram_0002684e: ld.w 0x4[sp],lp
ram:00026852  add 0x8,sp
ram:00026854  jmp [lp]
*/

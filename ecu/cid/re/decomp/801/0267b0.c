// hmi_on_69d @ ram:000267b0  (184 bytes)

/* 69D received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69d(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4a88 & 3) >> 1) | 0xd00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4a84);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080194 != '\0') {
    DAT_ram_01080194 = '\0';
    DAT_ram_010d550a = DAT_ram_010d550a | 8;
  }
  if (((DAT_ram_010d550a & 8) != 0) && ((DAT_ram_010d4a88 & 8) != 0)) {
    uStack_7 = 0x4d;
    DAT_ram_010d550a = DAT_ram_010d550a & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000267b0  add -0x8,sp
ram:000267b2  st.w lp,0x4[sp]
ram:000267b6  mov 0x10d4a84,r10
ram:000267bc  movhi 0x10d,r0,r17
ram:000267c0  ld.bu 0x4a88[r17],r17
ram:000267c4  mov r17,r16
ram:000267c6  shl 0x1e,r16
ram:000267c8  shr 0x1f,r16
ram:000267ca  mov r16,r17
ram:000267cc  mov r17,r15
ram:000267ce  ori 0xd00,r15,r14
ram:000267d2  mov r14,r13
ram:000267d4  zxh r13
ram:000267d6  st.h r13,0x2[sp]
ram:000267da  mov r10,r6
ram:000267dc  jarl 0x000246d4,lp
ram:000267e0  movea 0x2,sp,r7
ram:000267e4  movea 0x8b,r0,r6
ram:000267e8  mov 0x2,r8
ram:000267ea  jarl 0x00039c00,lp
ram:000267ee  movhi 0x108,r0,r12
ram:000267f2  ld.bu 0x194[r12],r12
ram:000267f6  cmp r0,r12
ram:000267f8  be 0x00026814
ram:000267fa  mov 0x0,r19
ram:000267fc  movhi 0x108,r0,r1
ram:00026800  st.b r19,0x194[r1]
ram:00026804  mov 0x10d5509,r10
ram:0002680a  addi 0x1,r10,r11
ram:0002680e  mov r11,r17
ram:00026810  set1 0x3,0x0[r17]
ram:00026814  LAB_ram_00026814: mov 0x10d5509,r15
ram:0002681a  addi 0x1,r15,r16
ram:0002681e  ld.bu 0x0[r16],r13
ram:00026822  andi 0x8,r13,r14
ram:00026826  cmp r0,r14
ram:00026828  be 0x00026860
ram:0002682a  movhi 0x10d,r0,r1
ram:0002682e  tst1 0x3,0x4a88[r1]
ram:00026832  be 0x00026860
ram:00026834  movea 0x4d,r0,r12
ram:00026838  st.b r12,0x1[sp]
ram:0002683c  mov 0x10d5509,r10
ram:00026842  addi 0x1,r10,r11
ram:00026846  ld.bu 0x0[r11],r17
ram:0002684a  andi 0xf7,r17,r17
ram:0002684e  st.b r17,0x0[r11]
ram:00026852  movea 0x98,r0,r6
ram:00026856  movea 0x1,sp,r7
ram:0002685a  mov 0x1,r8
ram:0002685c  jarl 0x00039c00,lp
ram:00026860  LAB_ram_00026860: ld.w 0x4[sp],lp
ram:00026864  add 0x8,sp
ram:00026866  jmp [lp]
*/

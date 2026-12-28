// hmi_on_69a @ ram:000269d8  (184 bytes)

/* 69A received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69a(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4aa0 & 3) >> 1) | 0xa00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4a9c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080197 != '\0') {
    DAT_ram_01080197 = '\0';
    DAT_ram_010d550b = DAT_ram_010d550b | 0x80;
  }
  if (((DAT_ram_010d550b & 0x80) != 0) && ((DAT_ram_010d4aa0 & 8) != 0)) {
    uStack_7 = 0x4a;
    DAT_ram_010d550b = DAT_ram_010d550b & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000269d8  add -0x8,sp
ram:000269da  st.w lp,0x4[sp]
ram:000269de  mov 0x10d4a9c,r10
ram:000269e4  movhi 0x10d,r0,r17
ram:000269e8  ld.bu 0x4aa0[r17],r17
ram:000269ec  mov r17,r16
ram:000269ee  shl 0x1e,r16
ram:000269f0  shr 0x1f,r16
ram:000269f2  mov r16,r17
ram:000269f4  mov r17,r15
ram:000269f6  ori 0xa00,r15,r14
ram:000269fa  mov r14,r13
ram:000269fc  zxh r13
ram:000269fe  st.h r13,0x2[sp]
ram:00026a02  mov r10,r6
ram:00026a04  jarl 0x000246d4,lp
ram:00026a08  movea 0x2,sp,r7
ram:00026a0c  movea 0x8b,r0,r6
ram:00026a10  mov 0x2,r8
ram:00026a12  jarl 0x00039c00,lp
ram:00026a16  movhi 0x108,r0,r12
ram:00026a1a  ld.bu 0x197[r12],r12
ram:00026a1e  cmp r0,r12
ram:00026a20  be 0x00026a3c
ram:00026a22  mov 0x0,r19
ram:00026a24  movhi 0x108,r0,r1
ram:00026a28  st.b r19,0x197[r1]
ram:00026a2c  mov 0x10d5509,r10
ram:00026a32  addi 0x2,r10,r11
ram:00026a36  mov r11,r17
ram:00026a38  set1 0x7,0x0[r17]
ram:00026a3c  LAB_ram_00026a3c: mov 0x10d5509,r15
ram:00026a42  addi 0x2,r15,r16
ram:00026a46  ld.bu 0x0[r16],r13
ram:00026a4a  andi 0x80,r13,r14
ram:00026a4e  cmp r0,r14
ram:00026a50  be 0x00026a88
ram:00026a52  movhi 0x10d,r0,r1
ram:00026a56  tst1 0x3,0x4aa0[r1]
ram:00026a5a  be 0x00026a88
ram:00026a5c  movea 0x4a,r0,r12
ram:00026a60  st.b r12,0x1[sp]
ram:00026a64  mov 0x10d5509,r10
ram:00026a6a  addi 0x2,r10,r11
ram:00026a6e  ld.bu 0x0[r11],r17
ram:00026a72  andi 0x7f,r17,r17
ram:00026a76  st.b r17,0x0[r11]
ram:00026a7a  movea 0x98,r0,r6
ram:00026a7e  movea 0x1,sp,r7
ram:00026a82  mov 0x1,r8
ram:00026a84  jarl 0x00039c00,lp
ram:00026a88  LAB_ram_00026a88: ld.w 0x4[sp],lp
ram:00026a8c  add 0x8,sp
ram:00026a8e  jmp [lp]
*/

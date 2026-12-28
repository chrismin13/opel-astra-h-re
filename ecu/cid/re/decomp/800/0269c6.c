// hmi_on_69a @ ram:000269c6  (184 bytes)

/* 69A received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69a(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4178 & 3) >> 1) | 0xa00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4174);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080197 != '\0') {
    DAT_ram_01080197 = '\0';
    DAT_ram_010d4be3 = DAT_ram_010d4be3 | 0x80;
  }
  if (((DAT_ram_010d4be3 & 0x80) != 0) && ((DAT_ram_010d4178 & 8) != 0)) {
    uStack_7 = 0x4a;
    DAT_ram_010d4be3 = DAT_ram_010d4be3 & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000269c6  add -0x8,sp
ram:000269c8  st.w lp,0x4[sp]
ram:000269cc  mov 0x10d4174,r10
ram:000269d2  movhi 0x10d,r0,r17
ram:000269d6  ld.bu 0x4178[r17],r17
ram:000269da  mov r17,r16
ram:000269dc  shl 0x1e,r16
ram:000269de  shr 0x1f,r16
ram:000269e0  mov r16,r17
ram:000269e2  mov r17,r15
ram:000269e4  ori 0xa00,r15,r14
ram:000269e8  mov r14,r13
ram:000269ea  zxh r13
ram:000269ec  st.h r13,0x2[sp]
ram:000269f0  mov r10,r6
ram:000269f2  jarl 0x000246c2,lp
ram:000269f6  movea 0x2,sp,r7
ram:000269fa  movea 0x8b,r0,r6
ram:000269fe  mov 0x2,r8
ram:00026a00  jarl 0x00039be2,lp
ram:00026a04  movhi 0x108,r0,r12
ram:00026a08  ld.bu 0x197[r12],r12
ram:00026a0c  cmp r0,r12
ram:00026a0e  be 0x00026a2a
ram:00026a10  mov 0x0,r19
ram:00026a12  movhi 0x108,r0,r1
ram:00026a16  st.b r19,0x197[r1]
ram:00026a1a  mov 0x10d4be1,r10
ram:00026a20  addi 0x2,r10,r11
ram:00026a24  mov r11,r17
ram:00026a26  set1 0x7,0x0[r17]
ram:00026a2a  LAB_ram_00026a2a: mov 0x10d4be1,r15
ram:00026a30  addi 0x2,r15,r16
ram:00026a34  ld.bu 0x0[r16],r13
ram:00026a38  andi 0x80,r13,r14
ram:00026a3c  cmp r0,r14
ram:00026a3e  be 0x00026a76
ram:00026a40  movhi 0x10d,r0,r1
ram:00026a44  tst1 0x3,0x4178[r1]
ram:00026a48  be 0x00026a76
ram:00026a4a  movea 0x4a,r0,r12
ram:00026a4e  st.b r12,0x1[sp]
ram:00026a52  mov 0x10d4be1,r10
ram:00026a58  addi 0x2,r10,r11
ram:00026a5c  ld.bu 0x0[r11],r17
ram:00026a60  andi 0x7f,r17,r17
ram:00026a64  st.b r17,0x0[r11]
ram:00026a68  movea 0x98,r0,r6
ram:00026a6c  movea 0x1,sp,r7
ram:00026a70  mov 0x1,r8
ram:00026a72  jarl 0x00039be2,lp
ram:00026a76  LAB_ram_00026a76: ld.w 0x4[sp],lp
ram:00026a7a  add 0x8,sp
ram:00026a7c  jmp [lp]
*/

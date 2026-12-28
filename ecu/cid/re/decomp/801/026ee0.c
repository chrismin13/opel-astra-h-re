// hmi_on_692 @ ram:00026ee0  (184 bytes)

/* 692 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_692(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4ac8 & 3) >> 1) | 0x200;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4ac4);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019e != '\0') {
    DAT_ram_0108019e = '\0';
    DAT_ram_010d550f = DAT_ram_010d550f | 0x20;
  }
  if (((DAT_ram_010d550f & 0x20) != 0) && ((DAT_ram_010d4ac8 & 8) != 0)) {
    uStack_7 = 0x42;
    DAT_ram_010d550f = DAT_ram_010d550f & 0xdf;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026ee0  add -0x8,sp
ram:00026ee2  st.w lp,0x4[sp]
ram:00026ee6  mov 0x10d4ac4,r10
ram:00026eec  movhi 0x10d,r0,r17
ram:00026ef0  ld.bu 0x4ac8[r17],r17
ram:00026ef4  mov r17,r16
ram:00026ef6  shl 0x1e,r16
ram:00026ef8  shr 0x1f,r16
ram:00026efa  mov r16,r17
ram:00026efc  mov r17,r15
ram:00026efe  ori 0x200,r15,r14
ram:00026f02  mov r14,r13
ram:00026f04  zxh r13
ram:00026f06  st.h r13,0x2[sp]
ram:00026f0a  mov r10,r6
ram:00026f0c  jarl 0x000246d4,lp
ram:00026f10  movea 0x2,sp,r7
ram:00026f14  movea 0x8b,r0,r6
ram:00026f18  mov 0x2,r8
ram:00026f1a  jarl 0x00039c00,lp
ram:00026f1e  movhi 0x108,r0,r12
ram:00026f22  ld.bu 0x19e[r12],r12
ram:00026f26  cmp r0,r12
ram:00026f28  be 0x00026f44
ram:00026f2a  mov 0x0,r19
ram:00026f2c  movhi 0x108,r0,r1
ram:00026f30  st.b r19,0x19e[r1]
ram:00026f34  mov 0x10d5509,r10
ram:00026f3a  addi 0x6,r10,r11
ram:00026f3e  mov r11,r17
ram:00026f40  set1 0x5,0x0[r17]
ram:00026f44  LAB_ram_00026f44: mov 0x10d5509,r15
ram:00026f4a  addi 0x6,r15,r16
ram:00026f4e  ld.bu 0x0[r16],r13
ram:00026f52  andi 0x20,r13,r14
ram:00026f56  cmp r0,r14
ram:00026f58  be 0x00026f90
ram:00026f5a  movhi 0x10d,r0,r1
ram:00026f5e  tst1 0x3,0x4ac8[r1]
ram:00026f62  be 0x00026f90
ram:00026f64  movea 0x42,r0,r12
ram:00026f68  st.b r12,0x1[sp]
ram:00026f6c  mov 0x10d5509,r10
ram:00026f72  addi 0x6,r10,r11
ram:00026f76  ld.bu 0x0[r11],r17
ram:00026f7a  andi 0xdf,r17,r17
ram:00026f7e  st.b r17,0x0[r11]
ram:00026f82  movea 0x98,r0,r6
ram:00026f86  movea 0x1,sp,r7
ram:00026f8a  mov 0x1,r8
ram:00026f8c  jarl 0x00039c00,lp
ram:00026f90  LAB_ram_00026f90: ld.w 0x4[sp],lp
ram:00026f94  add 0x8,sp
ram:00026f96  jmp [lp]
*/

// hmi_on_692 @ ram:00026ece  (184 bytes)

/* 692 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_692(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d41a0 & 3) >> 1) | 0x200;
  rx_clear_b1_if_node_absent(&DAT_ram_010d419c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019e != '\0') {
    DAT_ram_0108019e = '\0';
    DAT_ram_010d4be7 = DAT_ram_010d4be7 | 0x20;
  }
  if (((DAT_ram_010d4be7 & 0x20) != 0) && ((DAT_ram_010d41a0 & 8) != 0)) {
    uStack_7 = 0x42;
    DAT_ram_010d4be7 = DAT_ram_010d4be7 & 0xdf;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026ece  add -0x8,sp
ram:00026ed0  st.w lp,0x4[sp]
ram:00026ed4  mov 0x10d419c,r10
ram:00026eda  movhi 0x10d,r0,r17
ram:00026ede  ld.bu 0x41a0[r17],r17
ram:00026ee2  mov r17,r16
ram:00026ee4  shl 0x1e,r16
ram:00026ee6  shr 0x1f,r16
ram:00026ee8  mov r16,r17
ram:00026eea  mov r17,r15
ram:00026eec  ori 0x200,r15,r14
ram:00026ef0  mov r14,r13
ram:00026ef2  zxh r13
ram:00026ef4  st.h r13,0x2[sp]
ram:00026ef8  mov r10,r6
ram:00026efa  jarl 0x000246c2,lp
ram:00026efe  movea 0x2,sp,r7
ram:00026f02  movea 0x8b,r0,r6
ram:00026f06  mov 0x2,r8
ram:00026f08  jarl 0x00039be2,lp
ram:00026f0c  movhi 0x108,r0,r12
ram:00026f10  ld.bu 0x19e[r12],r12
ram:00026f14  cmp r0,r12
ram:00026f16  be 0x00026f32
ram:00026f18  mov 0x0,r19
ram:00026f1a  movhi 0x108,r0,r1
ram:00026f1e  st.b r19,0x19e[r1]
ram:00026f22  mov 0x10d4be1,r10
ram:00026f28  addi 0x6,r10,r11
ram:00026f2c  mov r11,r17
ram:00026f2e  set1 0x5,0x0[r17]
ram:00026f32  LAB_ram_00026f32: mov 0x10d4be1,r15
ram:00026f38  addi 0x6,r15,r16
ram:00026f3c  ld.bu 0x0[r16],r13
ram:00026f40  andi 0x20,r13,r14
ram:00026f44  cmp r0,r14
ram:00026f46  be 0x00026f7e
ram:00026f48  movhi 0x10d,r0,r1
ram:00026f4c  tst1 0x3,0x41a0[r1]
ram:00026f50  be 0x00026f7e
ram:00026f52  movea 0x42,r0,r12
ram:00026f56  st.b r12,0x1[sp]
ram:00026f5a  mov 0x10d4be1,r10
ram:00026f60  addi 0x6,r10,r11
ram:00026f64  ld.bu 0x0[r11],r17
ram:00026f68  andi 0xdf,r17,r17
ram:00026f6c  st.b r17,0x0[r11]
ram:00026f70  movea 0x98,r0,r6
ram:00026f74  movea 0x1,sp,r7
ram:00026f78  mov 0x1,r8
ram:00026f7a  jarl 0x00039be2,lp
ram:00026f7e  LAB_ram_00026f7e: ld.w 0x4[sp],lp
ram:00026f82  add 0x8,sp
ram:00026f84  jmp [lp]
*/

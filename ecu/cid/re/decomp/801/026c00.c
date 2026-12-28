// hmi_on_697 @ ram:00026c00  (184 bytes)

/* 697 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_697(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d48f8 & 3) >> 1) | 0x700;
  rx_clear_b1_if_node_absent(&DAT_ram_010d48f4);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019a != '\0') {
    DAT_ram_0108019a = '\0';
    DAT_ram_010d550d = DAT_ram_010d550d | 0x10;
  }
  if (((DAT_ram_010d550d & 0x10) != 0) && ((DAT_ram_010d48f8 & 8) != 0)) {
    uStack_7 = 0x47;
    DAT_ram_010d550d = DAT_ram_010d550d & 0xef;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026c00  add -0x8,sp
ram:00026c02  st.w lp,0x4[sp]
ram:00026c06  mov 0x10d48f4,r10
ram:00026c0c  movhi 0x10d,r0,r17
ram:00026c10  ld.bu 0x48f8[r17],r17
ram:00026c14  mov r17,r16
ram:00026c16  shl 0x1e,r16
ram:00026c18  shr 0x1f,r16
ram:00026c1a  mov r16,r17
ram:00026c1c  mov r17,r15
ram:00026c1e  ori 0x700,r15,r14
ram:00026c22  mov r14,r13
ram:00026c24  zxh r13
ram:00026c26  st.h r13,0x2[sp]
ram:00026c2a  mov r10,r6
ram:00026c2c  jarl 0x000246d4,lp
ram:00026c30  movea 0x2,sp,r7
ram:00026c34  movea 0x8b,r0,r6
ram:00026c38  mov 0x2,r8
ram:00026c3a  jarl 0x00039c00,lp
ram:00026c3e  movhi 0x108,r0,r12
ram:00026c42  ld.bu 0x19a[r12],r12
ram:00026c46  cmp r0,r12
ram:00026c48  be 0x00026c64
ram:00026c4a  mov 0x0,r19
ram:00026c4c  movhi 0x108,r0,r1
ram:00026c50  st.b r19,0x19a[r1]
ram:00026c54  mov 0x10d5509,r10
ram:00026c5a  addi 0x4,r10,r11
ram:00026c5e  mov r11,r17
ram:00026c60  set1 0x4,0x0[r17]
ram:00026c64  LAB_ram_00026c64: mov 0x10d5509,r15
ram:00026c6a  addi 0x4,r15,r16
ram:00026c6e  ld.bu 0x0[r16],r13
ram:00026c72  andi 0x10,r13,r14
ram:00026c76  cmp r0,r14
ram:00026c78  be 0x00026cb0
ram:00026c7a  movhi 0x10d,r0,r1
ram:00026c7e  tst1 0x3,0x48f8[r1]
ram:00026c82  be 0x00026cb0
ram:00026c84  movea 0x47,r0,r12
ram:00026c88  st.b r12,0x1[sp]
ram:00026c8c  mov 0x10d5509,r10
ram:00026c92  addi 0x4,r10,r11
ram:00026c96  ld.bu 0x0[r11],r17
ram:00026c9a  andi 0xef,r17,r17
ram:00026c9e  st.b r17,0x0[r11]
ram:00026ca2  movea 0x98,r0,r6
ram:00026ca6  movea 0x1,sp,r7
ram:00026caa  mov 0x1,r8
ram:00026cac  jarl 0x00039c00,lp
ram:00026cb0  LAB_ram_00026cb0: ld.w 0x4[sp],lp
ram:00026cb4  add 0x8,sp
ram:00026cb6  jmp [lp]
*/

// hmi_on_698 @ ram:00026b36  (184 bytes)

/* 698 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_698(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d3fd8 & 3) >> 1) | 0x800;
  rx_clear_b1_if_node_absent(&DAT_ram_010d3fd4);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080199 != '\0') {
    DAT_ram_01080199 = '\0';
    DAT_ram_010d4be4 = DAT_ram_010d4be4 | 0x80;
  }
  if (((DAT_ram_010d4be4 & 0x80) != 0) && ((DAT_ram_010d3fd8 & 8) != 0)) {
    uStack_7 = 0x48;
    DAT_ram_010d4be4 = DAT_ram_010d4be4 & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026b36  add -0x8,sp
ram:00026b38  st.w lp,0x4[sp]
ram:00026b3c  mov 0x10d3fd4,r10
ram:00026b42  movhi 0x10d,r0,r17
ram:00026b46  ld.bu 0x3fd8[r17],r17
ram:00026b4a  mov r17,r16
ram:00026b4c  shl 0x1e,r16
ram:00026b4e  shr 0x1f,r16
ram:00026b50  mov r16,r17
ram:00026b52  mov r17,r15
ram:00026b54  ori 0x800,r15,r14
ram:00026b58  mov r14,r13
ram:00026b5a  zxh r13
ram:00026b5c  st.h r13,0x2[sp]
ram:00026b60  mov r10,r6
ram:00026b62  jarl 0x000246c2,lp
ram:00026b66  movea 0x2,sp,r7
ram:00026b6a  movea 0x8b,r0,r6
ram:00026b6e  mov 0x2,r8
ram:00026b70  jarl 0x00039be2,lp
ram:00026b74  movhi 0x108,r0,r12
ram:00026b78  ld.bu 0x199[r12],r12
ram:00026b7c  cmp r0,r12
ram:00026b7e  be 0x00026b9a
ram:00026b80  mov 0x0,r19
ram:00026b82  movhi 0x108,r0,r1
ram:00026b86  st.b r19,0x199[r1]
ram:00026b8a  mov 0x10d4be1,r10
ram:00026b90  addi 0x3,r10,r11
ram:00026b94  mov r11,r17
ram:00026b96  set1 0x7,0x0[r17]
ram:00026b9a  LAB_ram_00026b9a: mov 0x10d4be1,r15
ram:00026ba0  addi 0x3,r15,r16
ram:00026ba4  ld.bu 0x0[r16],r13
ram:00026ba8  andi 0x80,r13,r14
ram:00026bac  cmp r0,r14
ram:00026bae  be 0x00026be6
ram:00026bb0  movhi 0x10d,r0,r1
ram:00026bb4  tst1 0x3,0x3fd8[r1]
ram:00026bb8  be 0x00026be6
ram:00026bba  movea 0x48,r0,r12
ram:00026bbe  st.b r12,0x1[sp]
ram:00026bc2  mov 0x10d4be1,r10
ram:00026bc8  addi 0x3,r10,r11
ram:00026bcc  ld.bu 0x0[r11],r17
ram:00026bd0  andi 0x7f,r17,r17
ram:00026bd4  st.b r17,0x0[r11]
ram:00026bd8  movea 0x98,r0,r6
ram:00026bdc  movea 0x1,sp,r7
ram:00026be0  mov 0x1,r8
ram:00026be2  jarl 0x00039be2,lp
ram:00026be6  LAB_ram_00026be6: ld.w 0x4[sp],lp
ram:00026bea  add 0x8,sp
ram:00026bec  jmp [lp]
*/

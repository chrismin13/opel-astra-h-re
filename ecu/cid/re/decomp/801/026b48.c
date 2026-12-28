// hmi_on_698 @ ram:00026b48  (184 bytes)

/* 698 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_698(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4900 & 3) >> 1) | 0x800;
  rx_clear_b1_if_node_absent(&DAT_ram_010d48fc);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080199 != '\0') {
    DAT_ram_01080199 = '\0';
    DAT_ram_010d550c = DAT_ram_010d550c | 0x80;
  }
  if (((DAT_ram_010d550c & 0x80) != 0) && ((DAT_ram_010d4900 & 8) != 0)) {
    uStack_7 = 0x48;
    DAT_ram_010d550c = DAT_ram_010d550c & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026b48  add -0x8,sp
ram:00026b4a  st.w lp,0x4[sp]
ram:00026b4e  mov 0x10d48fc,r10
ram:00026b54  movhi 0x10d,r0,r17
ram:00026b58  ld.bu 0x4900[r17],r17
ram:00026b5c  mov r17,r16
ram:00026b5e  shl 0x1e,r16
ram:00026b60  shr 0x1f,r16
ram:00026b62  mov r16,r17
ram:00026b64  mov r17,r15
ram:00026b66  ori 0x800,r15,r14
ram:00026b6a  mov r14,r13
ram:00026b6c  zxh r13
ram:00026b6e  st.h r13,0x2[sp]
ram:00026b72  mov r10,r6
ram:00026b74  jarl 0x000246d4,lp
ram:00026b78  movea 0x2,sp,r7
ram:00026b7c  movea 0x8b,r0,r6
ram:00026b80  mov 0x2,r8
ram:00026b82  jarl 0x00039c00,lp
ram:00026b86  movhi 0x108,r0,r12
ram:00026b8a  ld.bu 0x199[r12],r12
ram:00026b8e  cmp r0,r12
ram:00026b90  be 0x00026bac
ram:00026b92  mov 0x0,r19
ram:00026b94  movhi 0x108,r0,r1
ram:00026b98  st.b r19,0x199[r1]
ram:00026b9c  mov 0x10d5509,r10
ram:00026ba2  addi 0x3,r10,r11
ram:00026ba6  mov r11,r17
ram:00026ba8  set1 0x7,0x0[r17]
ram:00026bac  LAB_ram_00026bac: mov 0x10d5509,r15
ram:00026bb2  addi 0x3,r15,r16
ram:00026bb6  ld.bu 0x0[r16],r13
ram:00026bba  andi 0x80,r13,r14
ram:00026bbe  cmp r0,r14
ram:00026bc0  be 0x00026bf8
ram:00026bc2  movhi 0x10d,r0,r1
ram:00026bc6  tst1 0x3,0x4900[r1]
ram:00026bca  be 0x00026bf8
ram:00026bcc  movea 0x48,r0,r12
ram:00026bd0  st.b r12,0x1[sp]
ram:00026bd4  mov 0x10d5509,r10
ram:00026bda  addi 0x3,r10,r11
ram:00026bde  ld.bu 0x0[r11],r17
ram:00026be2  andi 0x7f,r17,r17
ram:00026be6  st.b r17,0x0[r11]
ram:00026bea  movea 0x98,r0,r6
ram:00026bee  movea 0x1,sp,r7
ram:00026bf2  mov 0x1,r8
ram:00026bf4  jarl 0x00039c00,lp
ram:00026bf8  LAB_ram_00026bf8: ld.w 0x4[sp],lp
ram:00026bfc  add 0x8,sp
ram:00026bfe  jmp [lp]
*/

// hmi_on_695 @ ram:00026cb8  (184 bytes)

/* 695 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_695(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4ab0 & 3) >> 1) | 0x500;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4aac);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019b != '\0') {
    DAT_ram_0108019b = '\0';
    DAT_ram_010d550e = DAT_ram_010d550e | 2;
  }
  if (((DAT_ram_010d550e & 2) != 0) && ((DAT_ram_010d4ab0 & 8) != 0)) {
    uStack_7 = 0x45;
    DAT_ram_010d550e = DAT_ram_010d550e & 0xfd;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026cb8  add -0x8,sp
ram:00026cba  st.w lp,0x4[sp]
ram:00026cbe  mov 0x10d4aac,r10
ram:00026cc4  movhi 0x10d,r0,r17
ram:00026cc8  ld.bu 0x4ab0[r17],r17
ram:00026ccc  mov r17,r16
ram:00026cce  shl 0x1e,r16
ram:00026cd0  shr 0x1f,r16
ram:00026cd2  mov r16,r17
ram:00026cd4  mov r17,r15
ram:00026cd6  ori 0x500,r15,r14
ram:00026cda  mov r14,r13
ram:00026cdc  zxh r13
ram:00026cde  st.h r13,0x2[sp]
ram:00026ce2  mov r10,r6
ram:00026ce4  jarl 0x000246d4,lp
ram:00026ce8  movea 0x2,sp,r7
ram:00026cec  movea 0x8b,r0,r6
ram:00026cf0  mov 0x2,r8
ram:00026cf2  jarl 0x00039c00,lp
ram:00026cf6  movhi 0x108,r0,r12
ram:00026cfa  ld.bu 0x19b[r12],r12
ram:00026cfe  cmp r0,r12
ram:00026d00  be 0x00026d1c
ram:00026d02  mov 0x0,r19
ram:00026d04  movhi 0x108,r0,r1
ram:00026d08  st.b r19,0x19b[r1]
ram:00026d0c  mov 0x10d5509,r10
ram:00026d12  addi 0x5,r10,r11
ram:00026d16  mov r11,r17
ram:00026d18  set1 0x1,0x0[r17]
ram:00026d1c  LAB_ram_00026d1c: mov 0x10d5509,r15
ram:00026d22  addi 0x5,r15,r16
ram:00026d26  ld.bu 0x0[r16],r13
ram:00026d2a  andi 0x2,r13,r14
ram:00026d2e  cmp r0,r14
ram:00026d30  be 0x00026d68
ram:00026d32  movhi 0x10d,r0,r1
ram:00026d36  tst1 0x3,0x4ab0[r1]
ram:00026d3a  be 0x00026d68
ram:00026d3c  movea 0x45,r0,r12
ram:00026d40  st.b r12,0x1[sp]
ram:00026d44  mov 0x10d5509,r10
ram:00026d4a  addi 0x5,r10,r11
ram:00026d4e  ld.bu 0x0[r11],r17
ram:00026d52  andi 0xfd,r17,r17
ram:00026d56  st.b r17,0x0[r11]
ram:00026d5a  movea 0x98,r0,r6
ram:00026d5e  movea 0x1,sp,r7
ram:00026d62  mov 0x1,r8
ram:00026d64  jarl 0x00039c00,lp
ram:00026d68  LAB_ram_00026d68: ld.w 0x4[sp],lp
ram:00026d6c  add 0x8,sp
ram:00026d6e  jmp [lp]
*/

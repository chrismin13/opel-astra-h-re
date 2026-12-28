// hmi_on_695 @ ram:00026ca6  (184 bytes)

/* 695 received: message 0x8B, 0x98 on a re-init request */

void hmi_on_695(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4188 & 3) >> 1) | 0x500;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4184);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_0108019b != '\0') {
    DAT_ram_0108019b = '\0';
    DAT_ram_010d4be6 = DAT_ram_010d4be6 | 2;
  }
  if (((DAT_ram_010d4be6 & 2) != 0) && ((DAT_ram_010d4188 & 8) != 0)) {
    uStack_7 = 0x45;
    DAT_ram_010d4be6 = DAT_ram_010d4be6 & 0xfd;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026ca6  add -0x8,sp
ram:00026ca8  st.w lp,0x4[sp]
ram:00026cac  mov 0x10d4184,r10
ram:00026cb2  movhi 0x10d,r0,r17
ram:00026cb6  ld.bu 0x4188[r17],r17
ram:00026cba  mov r17,r16
ram:00026cbc  shl 0x1e,r16
ram:00026cbe  shr 0x1f,r16
ram:00026cc0  mov r16,r17
ram:00026cc2  mov r17,r15
ram:00026cc4  ori 0x500,r15,r14
ram:00026cc8  mov r14,r13
ram:00026cca  zxh r13
ram:00026ccc  st.h r13,0x2[sp]
ram:00026cd0  mov r10,r6
ram:00026cd2  jarl 0x000246c2,lp
ram:00026cd6  movea 0x2,sp,r7
ram:00026cda  movea 0x8b,r0,r6
ram:00026cde  mov 0x2,r8
ram:00026ce0  jarl 0x00039be2,lp
ram:00026ce4  movhi 0x108,r0,r12
ram:00026ce8  ld.bu 0x19b[r12],r12
ram:00026cec  cmp r0,r12
ram:00026cee  be 0x00026d0a
ram:00026cf0  mov 0x0,r19
ram:00026cf2  movhi 0x108,r0,r1
ram:00026cf6  st.b r19,0x19b[r1]
ram:00026cfa  mov 0x10d4be1,r10
ram:00026d00  addi 0x5,r10,r11
ram:00026d04  mov r11,r17
ram:00026d06  set1 0x1,0x0[r17]
ram:00026d0a  LAB_ram_00026d0a: mov 0x10d4be1,r15
ram:00026d10  addi 0x5,r15,r16
ram:00026d14  ld.bu 0x0[r16],r13
ram:00026d18  andi 0x2,r13,r14
ram:00026d1c  cmp r0,r14
ram:00026d1e  be 0x00026d56
ram:00026d20  movhi 0x10d,r0,r1
ram:00026d24  tst1 0x3,0x4188[r1]
ram:00026d28  be 0x00026d56
ram:00026d2a  movea 0x45,r0,r12
ram:00026d2e  st.b r12,0x1[sp]
ram:00026d32  mov 0x10d4be1,r10
ram:00026d38  addi 0x5,r10,r11
ram:00026d3c  ld.bu 0x0[r11],r17
ram:00026d40  andi 0xfd,r17,r17
ram:00026d44  st.b r17,0x0[r11]
ram:00026d48  movea 0x98,r0,r6
ram:00026d4c  movea 0x1,sp,r7
ram:00026d50  mov 0x1,r8
ram:00026d52  jarl 0x00039be2,lp
ram:00026d56  LAB_ram_00026d56: ld.w 0x4[sp],lp
ram:00026d5a  add 0x8,sp
ram:00026d5c  jmp [lp]
*/

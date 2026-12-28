// hmi_on_69e @ ram:00026708  (168 bytes)

/* 69E received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69e(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4a80 & 3) >> 1) | 0xe00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4a7c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080193 != '\0') {
    DAT_ram_01080193 = '\0';
    DAT_ram_010d5509 = DAT_ram_010d5509 | 0x80;
  }
  if (((DAT_ram_010d5509 & 0x80) != 0) && ((DAT_ram_010d4a80 & 8) != 0)) {
    uStack_7 = 0x4e;
    DAT_ram_010d5509 = DAT_ram_010d5509 & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026708  add -0x8,sp
ram:0002670a  st.w lp,0x4[sp]
ram:0002670e  mov 0x10d4a7c,r10
ram:00026714  movhi 0x10d,r0,r17
ram:00026718  ld.bu 0x4a80[r17],r17
ram:0002671c  mov r17,r16
ram:0002671e  shl 0x1e,r16
ram:00026720  shr 0x1f,r16
ram:00026722  mov r16,r17
ram:00026724  mov r17,r15
ram:00026726  ori 0xe00,r15,r14
ram:0002672a  mov r14,r13
ram:0002672c  zxh r13
ram:0002672e  st.h r13,0x2[sp]
ram:00026732  mov r10,r6
ram:00026734  jarl 0x000246d4,lp
ram:00026738  movea 0x2,sp,r7
ram:0002673c  movea 0x8b,r0,r6
ram:00026740  mov 0x2,r8
ram:00026742  jarl 0x00039c00,lp
ram:00026746  movhi 0x108,r0,r12
ram:0002674a  ld.bu 0x193[r12],r12
ram:0002674e  cmp r0,r12
ram:00026750  be 0x00026766
ram:00026752  mov 0x0,r19
ram:00026754  movhi 0x108,r0,r1
ram:00026758  st.b r19,0x193[r1]
ram:0002675c  mov 0x10d5509,r11
ram:00026762  set1 0x7,0x0[r11]
ram:00026766  LAB_ram_00026766: movhi 0x10d,r0,r17
ram:0002676a  ld.bu 0x5509[r17],r17
ram:0002676e  andi 0x80,r17,r10
ram:00026772  cmp r0,r10
ram:00026774  be 0x000267a8
ram:00026776  movhi 0x10d,r0,r1
ram:0002677a  tst1 0x3,0x4a80[r1]
ram:0002677e  be 0x000267a8
ram:00026780  movea 0x4e,r0,r16
ram:00026784  st.b r16,0x1[sp]
ram:00026788  mov 0x10d5509,r15
ram:0002678e  ld.bu 0x0[r15],r14
ram:00026792  andi 0x7f,r14,r14
ram:00026796  st.b r14,0x0[r15]
ram:0002679a  movea 0x98,r0,r6
ram:0002679e  movea 0x1,sp,r7
ram:000267a2  mov 0x1,r8
ram:000267a4  jarl 0x00039c00,lp
ram:000267a8  LAB_ram_000267a8: ld.w 0x4[sp],lp
ram:000267ac  add 0x8,sp
ram:000267ae  jmp [lp]
*/

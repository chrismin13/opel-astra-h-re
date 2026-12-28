// hmi_on_69b @ ram:0002690e  (184 bytes)

/* 69B received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69b(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4170 & 3) >> 1) | 0xb00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d416c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080196 != '\0') {
    DAT_ram_01080196 = '\0';
    DAT_ram_010d4be3 = DAT_ram_010d4be3 | 8;
  }
  if (((DAT_ram_010d4be3 & 8) != 0) && ((DAT_ram_010d4170 & 8) != 0)) {
    uStack_7 = 0x4b;
    DAT_ram_010d4be3 = DAT_ram_010d4be3 & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:0002690e  add -0x8,sp
ram:00026910  st.w lp,0x4[sp]
ram:00026914  mov 0x10d416c,r10
ram:0002691a  movhi 0x10d,r0,r17
ram:0002691e  ld.bu 0x4170[r17],r17
ram:00026922  mov r17,r16
ram:00026924  shl 0x1e,r16
ram:00026926  shr 0x1f,r16
ram:00026928  mov r16,r17
ram:0002692a  mov r17,r15
ram:0002692c  ori 0xb00,r15,r14
ram:00026930  mov r14,r13
ram:00026932  zxh r13
ram:00026934  st.h r13,0x2[sp]
ram:00026938  mov r10,r6
ram:0002693a  jarl 0x000246c2,lp
ram:0002693e  movea 0x2,sp,r7
ram:00026942  movea 0x8b,r0,r6
ram:00026946  mov 0x2,r8
ram:00026948  jarl 0x00039be2,lp
ram:0002694c  movhi 0x108,r0,r12
ram:00026950  ld.bu 0x196[r12],r12
ram:00026954  cmp r0,r12
ram:00026956  be 0x00026972
ram:00026958  mov 0x0,r19
ram:0002695a  movhi 0x108,r0,r1
ram:0002695e  st.b r19,0x196[r1]
ram:00026962  mov 0x10d4be1,r10
ram:00026968  addi 0x2,r10,r11
ram:0002696c  mov r11,r17
ram:0002696e  set1 0x3,0x0[r17]
ram:00026972  LAB_ram_00026972: mov 0x10d4be1,r15
ram:00026978  addi 0x2,r15,r16
ram:0002697c  ld.bu 0x0[r16],r13
ram:00026980  andi 0x8,r13,r14
ram:00026984  cmp r0,r14
ram:00026986  be 0x000269be
ram:00026988  movhi 0x10d,r0,r1
ram:0002698c  tst1 0x3,0x4170[r1]
ram:00026990  be 0x000269be
ram:00026992  movea 0x4b,r0,r12
ram:00026996  st.b r12,0x1[sp]
ram:0002699a  mov 0x10d4be1,r10
ram:000269a0  addi 0x2,r10,r11
ram:000269a4  ld.bu 0x0[r11],r17
ram:000269a8  andi 0xf7,r17,r17
ram:000269ac  st.b r17,0x0[r11]
ram:000269b0  movea 0x98,r0,r6
ram:000269b4  movea 0x1,sp,r7
ram:000269b8  mov 0x1,r8
ram:000269ba  jarl 0x00039be2,lp
ram:000269be  LAB_ram_000269be: ld.w 0x4[sp],lp
ram:000269c2  add 0x8,sp
ram:000269c4  jmp [lp]
*/

// hmi_on_69b @ ram:00026920  (184 bytes)

/* 69B received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69b(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4a98 & 3) >> 1) | 0xb00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4a94);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080196 != '\0') {
    DAT_ram_01080196 = '\0';
    DAT_ram_010d550b = DAT_ram_010d550b | 8;
  }
  if (((DAT_ram_010d550b & 8) != 0) && ((DAT_ram_010d4a98 & 8) != 0)) {
    uStack_7 = 0x4b;
    DAT_ram_010d550b = DAT_ram_010d550b & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026920  add -0x8,sp
ram:00026922  st.w lp,0x4[sp]
ram:00026926  mov 0x10d4a94,r10
ram:0002692c  movhi 0x10d,r0,r17
ram:00026930  ld.bu 0x4a98[r17],r17
ram:00026934  mov r17,r16
ram:00026936  shl 0x1e,r16
ram:00026938  shr 0x1f,r16
ram:0002693a  mov r16,r17
ram:0002693c  mov r17,r15
ram:0002693e  ori 0xb00,r15,r14
ram:00026942  mov r14,r13
ram:00026944  zxh r13
ram:00026946  st.h r13,0x2[sp]
ram:0002694a  mov r10,r6
ram:0002694c  jarl 0x000246d4,lp
ram:00026950  movea 0x2,sp,r7
ram:00026954  movea 0x8b,r0,r6
ram:00026958  mov 0x2,r8
ram:0002695a  jarl 0x00039c00,lp
ram:0002695e  movhi 0x108,r0,r12
ram:00026962  ld.bu 0x196[r12],r12
ram:00026966  cmp r0,r12
ram:00026968  be 0x00026984
ram:0002696a  mov 0x0,r19
ram:0002696c  movhi 0x108,r0,r1
ram:00026970  st.b r19,0x196[r1]
ram:00026974  mov 0x10d5509,r10
ram:0002697a  addi 0x2,r10,r11
ram:0002697e  mov r11,r17
ram:00026980  set1 0x3,0x0[r17]
ram:00026984  LAB_ram_00026984: mov 0x10d5509,r15
ram:0002698a  addi 0x2,r15,r16
ram:0002698e  ld.bu 0x0[r16],r13
ram:00026992  andi 0x8,r13,r14
ram:00026996  cmp r0,r14
ram:00026998  be 0x000269d0
ram:0002699a  movhi 0x10d,r0,r1
ram:0002699e  tst1 0x3,0x4a98[r1]
ram:000269a2  be 0x000269d0
ram:000269a4  movea 0x4b,r0,r12
ram:000269a8  st.b r12,0x1[sp]
ram:000269ac  mov 0x10d5509,r10
ram:000269b2  addi 0x2,r10,r11
ram:000269b6  ld.bu 0x0[r11],r17
ram:000269ba  andi 0xf7,r17,r17
ram:000269be  st.b r17,0x0[r11]
ram:000269c2  movea 0x98,r0,r6
ram:000269c6  movea 0x1,sp,r7
ram:000269ca  mov 0x1,r8
ram:000269cc  jarl 0x00039c00,lp
ram:000269d0  LAB_ram_000269d0: ld.w 0x4[sp],lp
ram:000269d4  add 0x8,sp
ram:000269d6  jmp [lp]
*/

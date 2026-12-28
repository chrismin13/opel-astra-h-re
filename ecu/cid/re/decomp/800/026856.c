// hmi_on_69c @ ram:00026856  (184 bytes)

/* 69C received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4168 & 3) >> 1) | 0xc00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4164);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080195 != '\0') {
    DAT_ram_01080195 = '\0';
    DAT_ram_010d4be2 = DAT_ram_010d4be2 | 0x80;
  }
  if (((DAT_ram_010d4be2 & 0x80) != 0) && ((DAT_ram_010d4168 & 8) != 0)) {
    uStack_7 = 0x4c;
    DAT_ram_010d4be2 = DAT_ram_010d4be2 & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026856  add -0x8,sp
ram:00026858  st.w lp,0x4[sp]
ram:0002685c  mov 0x10d4164,r10
ram:00026862  movhi 0x10d,r0,r17
ram:00026866  ld.bu 0x4168[r17],r17
ram:0002686a  mov r17,r16
ram:0002686c  shl 0x1e,r16
ram:0002686e  shr 0x1f,r16
ram:00026870  mov r16,r17
ram:00026872  mov r17,r15
ram:00026874  ori 0xc00,r15,r14
ram:00026878  mov r14,r13
ram:0002687a  zxh r13
ram:0002687c  st.h r13,0x2[sp]
ram:00026880  mov r10,r6
ram:00026882  jarl 0x000246c2,lp
ram:00026886  movea 0x2,sp,r7
ram:0002688a  movea 0x8b,r0,r6
ram:0002688e  mov 0x2,r8
ram:00026890  jarl 0x00039be2,lp
ram:00026894  movhi 0x108,r0,r12
ram:00026898  ld.bu 0x195[r12],r12
ram:0002689c  cmp r0,r12
ram:0002689e  be 0x000268ba
ram:000268a0  mov 0x0,r19
ram:000268a2  movhi 0x108,r0,r1
ram:000268a6  st.b r19,0x195[r1]
ram:000268aa  mov 0x10d4be1,r10
ram:000268b0  addi 0x1,r10,r11
ram:000268b4  mov r11,r17
ram:000268b6  set1 0x7,0x0[r17]
ram:000268ba  LAB_ram_000268ba: mov 0x10d4be1,r15
ram:000268c0  addi 0x1,r15,r16
ram:000268c4  ld.bu 0x0[r16],r13
ram:000268c8  andi 0x80,r13,r14
ram:000268cc  cmp r0,r14
ram:000268ce  be 0x00026906
ram:000268d0  movhi 0x10d,r0,r1
ram:000268d4  tst1 0x3,0x4168[r1]
ram:000268d8  be 0x00026906
ram:000268da  movea 0x4c,r0,r12
ram:000268de  st.b r12,0x1[sp]
ram:000268e2  mov 0x10d4be1,r10
ram:000268e8  addi 0x1,r10,r11
ram:000268ec  ld.bu 0x0[r11],r17
ram:000268f0  andi 0x7f,r17,r17
ram:000268f4  st.b r17,0x0[r11]
ram:000268f8  movea 0x98,r0,r6
ram:000268fc  movea 0x1,sp,r7
ram:00026900  mov 0x1,r8
ram:00026902  jarl 0x00039be2,lp
ram:00026906  LAB_ram_00026906: ld.w 0x4[sp],lp
ram:0002690a  add 0x8,sp
ram:0002690c  jmp [lp]
*/

// hmi_on_69c @ ram:00026868  (184 bytes)

/* 69C received: message 0x8B, 0x98 on a re-init request */

void hmi_on_69c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4a90 & 3) >> 1) | 0xc00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4a8c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080195 != '\0') {
    DAT_ram_01080195 = '\0';
    DAT_ram_010d550a = DAT_ram_010d550a | 0x80;
  }
  if (((DAT_ram_010d550a & 0x80) != 0) && ((DAT_ram_010d4a90 & 8) != 0)) {
    uStack_7 = 0x4c;
    DAT_ram_010d550a = DAT_ram_010d550a & 0x7f;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026868  add -0x8,sp
ram:0002686a  st.w lp,0x4[sp]
ram:0002686e  mov 0x10d4a8c,r10
ram:00026874  movhi 0x10d,r0,r17
ram:00026878  ld.bu 0x4a90[r17],r17
ram:0002687c  mov r17,r16
ram:0002687e  shl 0x1e,r16
ram:00026880  shr 0x1f,r16
ram:00026882  mov r16,r17
ram:00026884  mov r17,r15
ram:00026886  ori 0xc00,r15,r14
ram:0002688a  mov r14,r13
ram:0002688c  zxh r13
ram:0002688e  st.h r13,0x2[sp]
ram:00026892  mov r10,r6
ram:00026894  jarl 0x000246d4,lp
ram:00026898  movea 0x2,sp,r7
ram:0002689c  movea 0x8b,r0,r6
ram:000268a0  mov 0x2,r8
ram:000268a2  jarl 0x00039c00,lp
ram:000268a6  movhi 0x108,r0,r12
ram:000268aa  ld.bu 0x195[r12],r12
ram:000268ae  cmp r0,r12
ram:000268b0  be 0x000268cc
ram:000268b2  mov 0x0,r19
ram:000268b4  movhi 0x108,r0,r1
ram:000268b8  st.b r19,0x195[r1]
ram:000268bc  mov 0x10d5509,r10
ram:000268c2  addi 0x1,r10,r11
ram:000268c6  mov r11,r17
ram:000268c8  set1 0x7,0x0[r17]
ram:000268cc  LAB_ram_000268cc: mov 0x10d5509,r15
ram:000268d2  addi 0x1,r15,r16
ram:000268d6  ld.bu 0x0[r16],r13
ram:000268da  andi 0x80,r13,r14
ram:000268de  cmp r0,r14
ram:000268e0  be 0x00026918
ram:000268e2  movhi 0x10d,r0,r1
ram:000268e6  tst1 0x3,0x4a90[r1]
ram:000268ea  be 0x00026918
ram:000268ec  movea 0x4c,r0,r12
ram:000268f0  st.b r12,0x1[sp]
ram:000268f4  mov 0x10d5509,r10
ram:000268fa  addi 0x1,r10,r11
ram:000268fe  ld.bu 0x0[r11],r17
ram:00026902  andi 0x7f,r17,r17
ram:00026906  st.b r17,0x0[r11]
ram:0002690a  movea 0x98,r0,r6
ram:0002690e  movea 0x1,sp,r7
ram:00026912  mov 0x1,r8
ram:00026914  jarl 0x00039c00,lp
ram:00026918  LAB_ram_00026918: ld.w 0x4[sp],lp
ram:0002691c  add 0x8,sp
ram:0002691e  jmp [lp]
*/

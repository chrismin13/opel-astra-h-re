// hmi_on_69f @ ram:0002664e  (168 bytes)

/* 69F received: message 0x8B {display session active, node}, 0x98 on a re-init request */

void hmi_on_69f(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4150 & 3) >> 1) | 0xf00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d414c);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080192 != '\0') {
    DAT_ram_01080192 = '\0';
    DAT_ram_010d4be1 = DAT_ram_010d4be1 | 8;
  }
  if (((DAT_ram_010d4be1 & 8) != 0) && ((DAT_ram_010d4150 & 8) != 0)) {
    uStack_7 = 0x4f;
    DAT_ram_010d4be1 = DAT_ram_010d4be1 & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:0002664e  add -0x8,sp
ram:00026650  st.w lp,0x4[sp]
ram:00026654  mov 0x10d414c,r10
ram:0002665a  movhi 0x10d,r0,r17
ram:0002665e  ld.bu 0x4150[r17],r17
ram:00026662  mov r17,r16
ram:00026664  shl 0x1e,r16
ram:00026666  shr 0x1f,r16
ram:00026668  mov r16,r17
ram:0002666a  mov r17,r15
ram:0002666c  ori 0xf00,r15,r14
ram:00026670  mov r14,r13
ram:00026672  zxh r13
ram:00026674  st.h r13,0x2[sp]
ram:00026678  mov r10,r6
ram:0002667a  jarl 0x000246c2,lp
ram:0002667e  movea 0x2,sp,r7
ram:00026682  movea 0x8b,r0,r6
ram:00026686  mov 0x2,r8
ram:00026688  jarl 0x00039be2,lp
ram:0002668c  movhi 0x108,r0,r12
ram:00026690  ld.bu 0x192[r12],r12
ram:00026694  cmp r0,r12
ram:00026696  be 0x000266ac
ram:00026698  mov 0x0,r19
ram:0002669a  movhi 0x108,r0,r1
ram:0002669e  st.b r19,0x192[r1]
ram:000266a2  mov 0x10d4be1,r11
ram:000266a8  set1 0x3,0x0[r11]
ram:000266ac  LAB_ram_000266ac: movhi 0x10d,r0,r17
ram:000266b0  ld.bu 0x4be1[r17],r17
ram:000266b4  andi 0x8,r17,r10
ram:000266b8  cmp r0,r10
ram:000266ba  be 0x000266ee
ram:000266bc  movhi 0x10d,r0,r1
ram:000266c0  tst1 0x3,0x4150[r1]
ram:000266c4  be 0x000266ee
ram:000266c6  movea 0x4f,r0,r16
ram:000266ca  st.b r16,0x1[sp]
ram:000266ce  mov 0x10d4be1,r15
ram:000266d4  ld.bu 0x0[r15],r14
ram:000266d8  andi 0xf7,r14,r14
ram:000266dc  st.b r14,0x0[r15]
ram:000266e0  movea 0x98,r0,r6
ram:000266e4  movea 0x1,sp,r7
ram:000266e8  mov 0x1,r8
ram:000266ea  jarl 0x00039be2,lp
ram:000266ee  LAB_ram_000266ee: ld.w 0x4[sp],lp
ram:000266f2  add 0x8,sp
ram:000266f4  jmp [lp]
*/

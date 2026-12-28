// hmi_on_69f @ ram:00026660  (168 bytes)

/* 69F received: message 0x8B {display session active, node}, 0x98 on a re-init request */

void hmi_on_69f(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010d4a78 & 3) >> 1) | 0xf00;
  rx_clear_b1_if_node_absent(&DAT_ram_010d4a74);
  cs_post_message(0x8b,&uStack_6,2);
  if (DAT_ram_01080192 != '\0') {
    DAT_ram_01080192 = '\0';
    DAT_ram_010d5509 = DAT_ram_010d5509 | 8;
  }
  if (((DAT_ram_010d5509 & 8) != 0) && ((DAT_ram_010d4a78 & 8) != 0)) {
    uStack_7 = 0x4f;
    DAT_ram_010d5509 = DAT_ram_010d5509 & 0xf7;
    cs_post_message(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026660  add -0x8,sp
ram:00026662  st.w lp,0x4[sp]
ram:00026666  mov 0x10d4a74,r10
ram:0002666c  movhi 0x10d,r0,r17
ram:00026670  ld.bu 0x4a78[r17],r17
ram:00026674  mov r17,r16
ram:00026676  shl 0x1e,r16
ram:00026678  shr 0x1f,r16
ram:0002667a  mov r16,r17
ram:0002667c  mov r17,r15
ram:0002667e  ori 0xf00,r15,r14
ram:00026682  mov r14,r13
ram:00026684  zxh r13
ram:00026686  st.h r13,0x2[sp]
ram:0002668a  mov r10,r6
ram:0002668c  jarl 0x000246d4,lp
ram:00026690  movea 0x2,sp,r7
ram:00026694  movea 0x8b,r0,r6
ram:00026698  mov 0x2,r8
ram:0002669a  jarl 0x00039c00,lp
ram:0002669e  movhi 0x108,r0,r12
ram:000266a2  ld.bu 0x192[r12],r12
ram:000266a6  cmp r0,r12
ram:000266a8  be 0x000266be
ram:000266aa  mov 0x0,r19
ram:000266ac  movhi 0x108,r0,r1
ram:000266b0  st.b r19,0x192[r1]
ram:000266b4  mov 0x10d5509,r11
ram:000266ba  set1 0x3,0x0[r11]
ram:000266be  LAB_ram_000266be: movhi 0x10d,r0,r17
ram:000266c2  ld.bu 0x5509[r17],r17
ram:000266c6  andi 0x8,r17,r10
ram:000266ca  cmp r0,r10
ram:000266cc  be 0x00026700
ram:000266ce  movhi 0x10d,r0,r1
ram:000266d2  tst1 0x3,0x4a78[r1]
ram:000266d6  be 0x00026700
ram:000266d8  movea 0x4f,r0,r16
ram:000266dc  st.b r16,0x1[sp]
ram:000266e0  mov 0x10d5509,r15
ram:000266e6  ld.bu 0x0[r15],r14
ram:000266ea  andi 0xf7,r14,r14
ram:000266ee  st.b r14,0x0[r15]
ram:000266f2  movea 0x98,r0,r6
ram:000266f6  movea 0x1,sp,r7
ram:000266fa  mov 0x1,r8
ram:000266fc  jarl 0x00039c00,lp
ram:00026700  LAB_ram_00026700: ld.w 0x4[sp],lp
ram:00026704  add 0x8,sp
ram:00026706  jmp [lp]
*/

// FUN_ram_000243b4 @ ram:000243b4  (210 bytes)

void FUN_ram_000243b4(int param_1,char param_2)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    FUN_ram_0002ed66(DAT_ram_01045738,4,"MS_CAN VN %d activated",param_2);
  }
  else {
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS_CAN VN %d activated",param_2);
    if (((((param_2 == '\x04') || (param_2 == '\b')) || (param_2 == '\x05')) ||
        (((param_2 == '\t' || (param_2 == '\x02')) || ((param_2 == '\x01' || (param_2 == '\x03')))))
        ) && (FUN_ram_0003a3a2(0x82,0,0), param_2 == '\x01')) {
      uStack_10 = 0x800;
      uStack_14 = 8;
      uStack_c = 4;
      cs_post_message(0xbf,auStack_18,0x10);
      cs_post_message(0xab,0,0);
    }
  }
  if (param_2 == '\x03') {
    FUN_ram_0003a3a2(0x114,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:000243b4  addi -0x18,sp,sp
ram:000243b8  st.w lp,0x14[sp]
ram:000243bc  st.w r29,0x10[sp]
ram:000243c0  mov r7,r29
ram:000243c2  zxb r29
ram:000243c4  cmp r0,r6
ram:000243c6  bne 0x000243e2
ram:000243c8  movhi 0x104,r0,r6
ram:000243cc  ld.w 0x5738[r6],r6
ram:000243d0  mov r29,r17
ram:000243d2  mov r17,r9
ram:000243d4  mov 0x4,r7
ram:000243d6  mov 0xc3214,r8
ram:000243dc  jarl 0x0002ed66,lp
ram:000243e0  br 0x00024466
ram:000243e2  LAB_ram_000243e2: movhi 0x104,r0,r6
ram:000243e6  ld.w 0x5738[r6],r6
ram:000243ea  mov r29,r16
ram:000243ec  mov r16,r9
ram:000243ee  mov 0x4,r7
ram:000243f0  mov 0xc322c,r8
ram:000243f6  jarl 0x0002ed66,lp
ram:000243fa  mov r29,r15
ram:000243fc  cmp 0x4,r15
ram:000243fe  be 0x00024424
ram:00024400  mov r29,r14
ram:00024402  cmp 0x8,r14
ram:00024404  be 0x00024424
ram:00024406  mov r29,r13
ram:00024408  cmp 0x5,r13
ram:0002440a  be 0x00024424
ram:0002440c  mov r29,r12
ram:0002440e  cmp 0x9,r12
ram:00024410  be 0x00024424
ram:00024412  mov r29,r11
ram:00024414  cmp 0x2,r11
ram:00024416  be 0x00024424
ram:00024418  mov r29,r10
ram:0002441a  cmp 0x1,r10
ram:0002441c  be 0x00024424
ram:0002441e  mov r29,r17
ram:00024420  cmp 0x3,r17
ram:00024422  bne 0x00024466
ram:00024424  LAB_ram_00024424: movea 0x82,r0,r6
ram:00024428  mov 0x0,r7
ram:0002442a  mov 0x0,r8
ram:0002442c  jarl 0x0003a3a2,lp
ram:00024430  mov r29,r16
ram:00024432  cmp 0x1,r16
ram:00024434  bne 0x00024466
ram:00024436  movea 0x800,r0,r15
ram:0002443a  st.h r15,0x8[sp]
ram:0002443e  mov 0x8,r14
ram:00024440  st.w r14,0x4[sp]
ram:00024444  mov 0x4,r13
ram:00024446  st.w r13,0xc[sp]
ram:0002444a  movea 0x0,sp,r7
ram:0002444e  movea 0xbf,r0,r6
ram:00024452  movea 0x10,r0,r8
ram:00024456  jarl 0x0003a250,lp
ram:0002445a  movea 0xab,r0,r6
ram:0002445e  mov 0x0,r7
ram:00024460  mov 0x0,r8
ram:00024462  jarl 0x0003a250,lp
ram:00024466  LAB_ram_00024466: mov r29,r12
ram:00024468  cmp 0x3,r12
ram:0002446a  bne 0x00024478
ram:0002446c  movea 0x114,r0,r6
ram:00024470  mov 0x0,r7
ram:00024472  mov 0x0,r8
ram:00024474  jarl 0x0003a3a2,lp
ram:00024478  LAB_ram_00024478: ld.w 0x14[sp],lp
ram:0002447c  ld.w 0x10[sp],r29
ram:00024480  addi 0x18,sp,sp
ram:00024484  jmp [lp]
*/

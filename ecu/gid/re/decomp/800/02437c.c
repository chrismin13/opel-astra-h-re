// FUN_ram_0002437c @ ram:0002437c  (210 bytes)

void FUN_ram_0002437c(int param_1,char param_2)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    FUN_ram_0002f008(DAT_ram_01044e10,4,"MS_CAN VN %d activated",param_2);
  }
  else {
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS_CAN VN %d activated",param_2);
    if (((((param_2 == '\x04') || (param_2 == '\b')) || (param_2 == '\x05')) ||
        (((param_2 == '\t' || (param_2 == '\x02')) || ((param_2 == '\x01' || (param_2 == '\x03')))))
        ) && (FUN_ram_0003a638(0x82,0,0), param_2 == '\x01')) {
      uStack_10 = 0x800;
      uStack_14 = 8;
      uStack_c = 4;
      cs_post_message(0xbf,auStack_18,0x10);
      cs_post_message(0xab,0,0);
    }
  }
  if (param_2 == '\x03') {
    FUN_ram_0003a638(0x114,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0002437c  addi -0x18,sp,sp
ram:00024380  st.w lp,0x14[sp]
ram:00024384  st.w r29,0x10[sp]
ram:00024388  mov r7,r29
ram:0002438a  zxb r29
ram:0002438c  cmp r0,r6
ram:0002438e  bne 0x000243aa
ram:00024390  movhi 0x104,r0,r6
ram:00024394  ld.w 0x4e10[r6],r6
ram:00024398  mov r29,r17
ram:0002439a  mov r17,r9
ram:0002439c  mov 0x4,r7
ram:0002439e  mov 0xc2338,r8
ram:000243a4  jarl 0x0002f008,lp
ram:000243a8  br 0x0002442e
ram:000243aa  LAB_ram_000243aa: movhi 0x104,r0,r6
ram:000243ae  ld.w 0x4e10[r6],r6
ram:000243b2  mov r29,r16
ram:000243b4  mov r16,r9
ram:000243b6  mov 0x4,r7
ram:000243b8  mov 0xc2350,r8
ram:000243be  jarl 0x0002f008,lp
ram:000243c2  mov r29,r15
ram:000243c4  cmp 0x4,r15
ram:000243c6  be 0x000243ec
ram:000243c8  mov r29,r14
ram:000243ca  cmp 0x8,r14
ram:000243cc  be 0x000243ec
ram:000243ce  mov r29,r13
ram:000243d0  cmp 0x5,r13
ram:000243d2  be 0x000243ec
ram:000243d4  mov r29,r12
ram:000243d6  cmp 0x9,r12
ram:000243d8  be 0x000243ec
ram:000243da  mov r29,r11
ram:000243dc  cmp 0x2,r11
ram:000243de  be 0x000243ec
ram:000243e0  mov r29,r10
ram:000243e2  cmp 0x1,r10
ram:000243e4  be 0x000243ec
ram:000243e6  mov r29,r17
ram:000243e8  cmp 0x3,r17
ram:000243ea  bne 0x0002442e
ram:000243ec  LAB_ram_000243ec: movea 0x82,r0,r6
ram:000243f0  mov 0x0,r7
ram:000243f2  mov 0x0,r8
ram:000243f4  jarl 0x0003a638,lp
ram:000243f8  mov r29,r16
ram:000243fa  cmp 0x1,r16
ram:000243fc  bne 0x0002442e
ram:000243fe  movea 0x800,r0,r15
ram:00024402  st.h r15,0x8[sp]
ram:00024406  mov 0x8,r14
ram:00024408  st.w r14,0x4[sp]
ram:0002440c  mov 0x4,r13
ram:0002440e  st.w r13,0xc[sp]
ram:00024412  movea 0x0,sp,r7
ram:00024416  movea 0xbf,r0,r6
ram:0002441a  movea 0x10,r0,r8
ram:0002441e  jarl 0x0003a4e6,lp
ram:00024422  movea 0xab,r0,r6
ram:00024426  mov 0x0,r7
ram:00024428  mov 0x0,r8
ram:0002442a  jarl 0x0003a4e6,lp
ram:0002442e  LAB_ram_0002442e: mov r29,r12
ram:00024430  cmp 0x3,r12
ram:00024432  bne 0x00024440
ram:00024434  movea 0x114,r0,r6
ram:00024438  mov 0x0,r7
ram:0002443a  mov 0x0,r8
ram:0002443c  jarl 0x0003a638,lp
ram:00024440  LAB_ram_00024440: ld.w 0x14[sp],lp
ram:00024444  ld.w 0x10[sp],r29
ram:00024448  addi 0x18,sp,sp
ram:0002444c  jmp [lp]
*/

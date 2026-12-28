// vn_on_activated @ ram:00024220  (210 bytes)

/* (network) LS network started: message 0x82, VN1 also 0xBF/0xAB, VN3 0x114 */

void vn_on_activated(int param_1,char param_2)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d4904,4,"MS_CAN VN %d activated",param_2);
  }
  else {
    log_printf_to(DAT_ram_010d4904,4,"LS_CAN VN %d activated",param_2);
    if (((((param_2 == '\x04') || (param_2 == '\b')) || (param_2 == '\x05')) ||
        (((param_2 == '\t' || (param_2 == '\x02')) || ((param_2 == '\x01' || (param_2 == '\x03')))))
        ) && (cs_post_message(0x82,0,0), param_2 == '\x01')) {
      uStack_10 = 0x800;
      uStack_14 = 8;
      uStack_c = 4;
      cs_call_subscribers(0xbf,auStack_18,0x10);
      cs_call_subscribers(0xab,0,0);
    }
  }
  if (param_2 == '\x03') {
    cs_post_message(0x114,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00024220  addi -0x18,sp,sp
ram:00024224  st.w lp,0x14[sp]
ram:00024228  st.w r29,0x10[sp]
ram:0002422c  mov r7,r29
ram:0002422e  zxb r29
ram:00024230  cmp r0,r6
ram:00024232  bne 0x0002424e
ram:00024234  movhi 0x10d,r0,r6
ram:00024238  ld.w 0x4904[r6],r6
ram:0002423c  mov r29,r17
ram:0002423e  mov r17,r9
ram:00024240  mov 0x4,r7
ram:00024242  mov 0xbd894,r8
ram:00024248  jarl 0x0002e4d6,lp
ram:0002424c  br 0x000242d2
ram:0002424e  LAB_ram_0002424e: movhi 0x10d,r0,r6
ram:00024252  ld.w 0x4904[r6],r6
ram:00024256  mov r29,r16
ram:00024258  mov r16,r9
ram:0002425a  mov 0x4,r7
ram:0002425c  mov 0xbd8ac,r8
ram:00024262  jarl 0x0002e4d6,lp
ram:00024266  mov r29,r15
ram:00024268  cmp 0x4,r15
ram:0002426a  be 0x00024290
ram:0002426c  mov r29,r14
ram:0002426e  cmp 0x8,r14
ram:00024270  be 0x00024290
ram:00024272  mov r29,r13
ram:00024274  cmp 0x5,r13
ram:00024276  be 0x00024290
ram:00024278  mov r29,r12
ram:0002427a  cmp 0x9,r12
ram:0002427c  be 0x00024290
ram:0002427e  mov r29,r11
ram:00024280  cmp 0x2,r11
ram:00024282  be 0x00024290
ram:00024284  mov r29,r10
ram:00024286  cmp 0x1,r10
ram:00024288  be 0x00024290
ram:0002428a  mov r29,r17
ram:0002428c  cmp 0x3,r17
ram:0002428e  bne 0x000242d2
ram:00024290  LAB_ram_00024290: movea 0x82,r0,r6
ram:00024294  mov 0x0,r7
ram:00024296  mov 0x0,r8
ram:00024298  jarl 0x00039c00,lp
ram:0002429c  mov r29,r16
ram:0002429e  cmp 0x1,r16
ram:000242a0  bne 0x000242d2
ram:000242a2  movea 0x800,r0,r15
ram:000242a6  st.h r15,0x8[sp]
ram:000242aa  mov 0x8,r14
ram:000242ac  st.w r14,0x4[sp]
ram:000242b0  mov 0x4,r13
ram:000242b2  st.w r13,0xc[sp]
ram:000242b6  movea 0x0,sp,r7
ram:000242ba  movea 0xbf,r0,r6
ram:000242be  movea 0x10,r0,r8
ram:000242c2  jarl 0x00039aae,lp
ram:000242c6  movea 0xab,r0,r6
ram:000242ca  mov 0x0,r7
ram:000242cc  mov 0x0,r8
ram:000242ce  jarl 0x00039aae,lp
ram:000242d2  LAB_ram_000242d2: mov r29,r12
ram:000242d4  cmp 0x3,r12
ram:000242d6  bne 0x000242e4
ram:000242d8  movea 0x114,r0,r6
ram:000242dc  mov 0x0,r7
ram:000242de  mov 0x0,r8
ram:000242e0  jarl 0x00039c00,lp
ram:000242e4  LAB_ram_000242e4: ld.w 0x14[sp],lp
ram:000242e8  ld.w 0x10[sp],r29
ram:000242ec  addi 0x18,sp,sp
ram:000242f0  jmp [lp]
*/

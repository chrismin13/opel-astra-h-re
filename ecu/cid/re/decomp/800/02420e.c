// vn_on_activated @ ram:0002420e  (210 bytes)

/* (network) LS network started: message 0x82, VN1 also 0xBF/0xAB, VN3 0x114 */

void vn_on_activated(int param_1,char param_2)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d3fdc,4,"MS_CAN VN %d activated",param_2);
  }
  else {
    log_printf_to(DAT_ram_010d3fdc,4,"LS_CAN VN %d activated",param_2);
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
ram:0002420e  addi -0x18,sp,sp
ram:00024212  st.w lp,0x14[sp]
ram:00024216  st.w r29,0x10[sp]
ram:0002421a  mov r7,r29
ram:0002421c  zxb r29
ram:0002421e  cmp r0,r6
ram:00024220  bne 0x0002423c
ram:00024222  movhi 0x10d,r0,r6
ram:00024226  ld.w 0x3fdc[r6],r6
ram:0002422a  mov r29,r17
ram:0002422c  mov r17,r9
ram:0002422e  mov 0x4,r7
ram:00024230  mov 0xbc9c8,r8
ram:00024236  jarl 0x0002e4c4,lp
ram:0002423a  br 0x000242c0
ram:0002423c  LAB_ram_0002423c: movhi 0x10d,r0,r6
ram:00024240  ld.w 0x3fdc[r6],r6
ram:00024244  mov r29,r16
ram:00024246  mov r16,r9
ram:00024248  mov 0x4,r7
ram:0002424a  mov 0xbc9e0,r8
ram:00024250  jarl 0x0002e4c4,lp
ram:00024254  mov r29,r15
ram:00024256  cmp 0x4,r15
ram:00024258  be 0x0002427e
ram:0002425a  mov r29,r14
ram:0002425c  cmp 0x8,r14
ram:0002425e  be 0x0002427e
ram:00024260  mov r29,r13
ram:00024262  cmp 0x5,r13
ram:00024264  be 0x0002427e
ram:00024266  mov r29,r12
ram:00024268  cmp 0x9,r12
ram:0002426a  be 0x0002427e
ram:0002426c  mov r29,r11
ram:0002426e  cmp 0x2,r11
ram:00024270  be 0x0002427e
ram:00024272  mov r29,r10
ram:00024274  cmp 0x1,r10
ram:00024276  be 0x0002427e
ram:00024278  mov r29,r17
ram:0002427a  cmp 0x3,r17
ram:0002427c  bne 0x000242c0
ram:0002427e  LAB_ram_0002427e: movea 0x82,r0,r6
ram:00024282  mov 0x0,r7
ram:00024284  mov 0x0,r8
ram:00024286  jarl 0x00039be2,lp
ram:0002428a  mov r29,r16
ram:0002428c  cmp 0x1,r16
ram:0002428e  bne 0x000242c0
ram:00024290  movea 0x800,r0,r15
ram:00024294  st.h r15,0x8[sp]
ram:00024298  mov 0x8,r14
ram:0002429a  st.w r14,0x4[sp]
ram:0002429e  mov 0x4,r13
ram:000242a0  st.w r13,0xc[sp]
ram:000242a4  movea 0x0,sp,r7
ram:000242a8  movea 0xbf,r0,r6
ram:000242ac  movea 0x10,r0,r8
ram:000242b0  jarl 0x00039a90,lp
ram:000242b4  movea 0xab,r0,r6
ram:000242b8  mov 0x0,r7
ram:000242ba  mov 0x0,r8
ram:000242bc  jarl 0x00039a90,lp
ram:000242c0  LAB_ram_000242c0: mov r29,r12
ram:000242c2  cmp 0x3,r12
ram:000242c4  bne 0x000242d2
ram:000242c6  movea 0x114,r0,r6
ram:000242ca  mov 0x0,r7
ram:000242cc  mov 0x0,r8
ram:000242ce  jarl 0x00039be2,lp
ram:000242d2  LAB_ram_000242d2: ld.w 0x14[sp],lp
ram:000242d6  ld.w 0x10[sp],r29
ram:000242da  addi 0x18,sp,sp
ram:000242de  jmp [lp]
*/

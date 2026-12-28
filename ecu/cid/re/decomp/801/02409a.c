// vn_on_deactivated @ ram:0002409a  (390 bytes)

/* (network) LS network ended: message 0x83, VN1 also 0xBF/0xAB, VN3 0x115 */

void vn_on_deactivated(int param_1,char param_2)

{
  undefined1 local_1b;
  byte local_1a;
  byte local_19;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  local_1b = DAT_ram_000bd7f8;
  local_1a = DAT_ram_000bd7f9;
  local_19 = DAT_ram_000bd7fa;
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d4904,4,"MS_CAN VN %d deactivated",param_2);
  }
  else {
    log_printf_to(DAT_ram_010d4904,4,"LS_CAN VN %d deactivated",param_2);
    if (((((param_2 == '\x04') || (param_2 == '\b')) || (param_2 == '\x05')) ||
        ((param_2 == '\t' || (param_2 == '\x02')))) || ((param_2 == '\x01' || (param_2 == '\x03'))))
    {
      vn_copy_active(1,&local_1b);
      log_printf_to(DAT_ram_010d4904,4,
                    "LS_CAN VN - currentlyActiveList[0,1,2]: [0x%X, 0x%X, 0x%X]\n",local_1b,local_1a
                    ,local_19);
      if (((local_1a & DAT_ram_0108018c) == 0) && ((local_19 & DAT_ram_0108018d) == 0)) {
        log_printf_to(DAT_ram_010d4904,4,"LS_CAN VN - sending VN_DEACTIVATED\n");
        cs_post_message(0x83,0,0);
      }
      if (param_2 == '\x01') {
        uStack_10 = 0x800;
        uStack_14 = 8;
        uStack_c = 4;
        cs_call_subscribers(0xbf,auStack_18,0x10);
        cs_call_subscribers(0xab,0,0);
      }
    }
  }
  if (param_2 == '\x03') {
    cs_post_message(0x115,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0002409a  addi -0x24,sp,sp
ram:0002409e  st.w lp,0x20[sp]
ram:000240a2  st.w r29,0x1c[sp]
ram:000240a6  mov r7,r29
ram:000240a8  zxb r29
ram:000240aa  mov 0xbd7f8,r17
ram:000240b0  movea 0x9,sp,r16
ram:000240b4  ld.b 0x0[r17],r15
ram:000240b8  st.b r15,0x0[r16]
ram:000240bc  ld.b 0x1[r17],r14
ram:000240c0  st.b r14,0x1[r16]
ram:000240c4  ld.b 0x2[r17],r13
ram:000240c8  st.b r13,0x2[r16]
ram:000240cc  cmp r0,r6
ram:000240ce  bne 0x000240ec
ram:000240d0  movhi 0x10d,r0,r6
ram:000240d4  ld.w 0x4904[r6],r6
ram:000240d8  mov r29,r12
ram:000240da  mov r12,r9
ram:000240dc  mov 0x4,r7
ram:000240de  mov 0xbd85c,r8
ram:000240e4  jarl 0x0002e4d6,lp
ram:000240e8  jr 0x00024200
ram:000240ec  LAB_ram_000240ec: movhi 0x10d,r0,r6
ram:000240f0  ld.w 0x4904[r6],r6
ram:000240f4  mov r29,r11
ram:000240f6  mov r11,r9
ram:000240f8  mov 0x4,r7
ram:000240fa  mov 0xbd878,r8
ram:00024100  jarl 0x0002e4d6,lp
ram:00024104  mov r29,r10
ram:00024106  cmp 0x4,r10
ram:00024108  be 0x0002412e
ram:0002410a  mov r29,r17
ram:0002410c  cmp 0x8,r17
ram:0002410e  be 0x0002412e
ram:00024110  mov r29,r16
ram:00024112  cmp 0x5,r16
ram:00024114  be 0x0002412e
ram:00024116  mov r29,r15
ram:00024118  cmp 0x9,r15
ram:0002411a  be 0x0002412e
ram:0002411c  mov r29,r14
ram:0002411e  cmp 0x2,r14
ram:00024120  be 0x0002412e
ram:00024122  mov r29,r13
ram:00024124  cmp 0x1,r13
ram:00024126  be 0x0002412e
ram:00024128  mov r29,r12
ram:0002412a  cmp 0x3,r12
ram:0002412c  bne 0x00024200
ram:0002412e  LAB_ram_0002412e: mov 0x1,r6
ram:00024130  movea 0x9,sp,r7
ram:00024134  jarl 0x0000f914,lp
ram:00024138  movhi 0x10d,r0,r6
ram:0002413c  ld.w 0x4904[r6],r6
ram:00024140  ld.bu 0x9[sp],r11
ram:00024144  mov r11,r9
ram:00024146  movea 0x9,sp,r17
ram:0002414a  addi 0x1,r17,r10
ram:0002414e  ld.bu 0x0[r10],r16
ram:00024152  st.w r16,0x0[sp]
ram:00024156  movea 0x9,sp,r14
ram:0002415a  addi 0x2,r14,r15
ram:0002415e  ld.bu 0x0[r15],r13
ram:00024162  st.w r13,0x4[sp]
ram:00024166  mov 0x4,r7
ram:00024168  mov 0xbd7fc,r8
ram:0002416e  jarl 0x0002e4d6,lp
ram:00024172  movhi 0x108,r0,r12
ram:00024176  ld.bu 0x18c[r12],r12
ram:0002417a  movea 0x9,sp,r10
ram:0002417e  addi 0x1,r10,r11
ram:00024182  ld.bu 0x0[r11],r17
ram:00024186  mov r17,r16
ram:00024188  and r12,r16
ram:0002418a  cmp r0,r16
ram:0002418c  bne 0x000241ca
ram:0002418e  movhi 0x108,r0,r15
ram:00024192  ld.bu 0x18d[r15],r15
ram:00024196  movea 0x9,sp,r13
ram:0002419a  addi 0x2,r13,r14
ram:0002419e  ld.bu 0x0[r14],r12
ram:000241a2  mov r12,r11
ram:000241a4  and r15,r11
ram:000241a6  cmp r0,r11
ram:000241a8  bne 0x000241ca
ram:000241aa  movhi 0x10d,r0,r6
ram:000241ae  ld.w 0x4904[r6],r6
ram:000241b2  mov 0x4,r7
ram:000241b4  mov 0xbd838,r8
ram:000241ba  jarl 0x0002e4d6,lp
ram:000241be  movea 0x83,r0,r6
ram:000241c2  mov 0x0,r7
ram:000241c4  mov 0x0,r8
ram:000241c6  jarl 0x00039c00,lp
ram:000241ca  LAB_ram_000241ca: mov r29,r10
ram:000241cc  cmp 0x1,r10
ram:000241ce  bne 0x00024200
ram:000241d0  movea 0x800,r0,r17
ram:000241d4  st.h r17,0x14[sp]
ram:000241d8  mov 0x8,r16
ram:000241da  st.w r16,0x10[sp]
ram:000241de  mov 0x4,r15
ram:000241e0  st.w r15,0x18[sp]
ram:000241e4  movea 0xc,sp,r7
ram:000241e8  movea 0xbf,r0,r6
ram:000241ec  movea 0x10,r0,r8
ram:000241f0  jarl 0x00039aae,lp
ram:000241f4  movea 0xab,r0,r6
ram:000241f8  mov 0x0,r7
ram:000241fa  mov 0x0,r8
ram:000241fc  jarl 0x00039aae,lp
ram:00024200  LAB_ram_00024200: mov r29,r14
ram:00024202  cmp 0x3,r14
ram:00024204  bne 0x00024212
ram:00024206  movea 0x115,r0,r6
ram:0002420a  mov 0x0,r7
ram:0002420c  mov 0x0,r8
ram:0002420e  jarl 0x00039c00,lp
ram:00024212  LAB_ram_00024212: ld.w 0x20[sp],lp
ram:00024216  ld.w 0x1c[sp],r29
ram:0002421a  addi 0x24,sp,sp
ram:0002421e  jmp [lp]
*/

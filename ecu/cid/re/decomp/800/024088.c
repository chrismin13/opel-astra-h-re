// vn_on_deactivated @ ram:00024088  (390 bytes)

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
  
  local_1b = DAT_ram_000bc92c;
  local_1a = DAT_ram_000bc92d;
  local_19 = DAT_ram_000bc92e;
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d3fdc,4,"MS_CAN VN %d deactivated",param_2);
  }
  else {
    log_printf_to(DAT_ram_010d3fdc,4,"LS_CAN VN %d deactivated",param_2);
    if (((((param_2 == '\x04') || (param_2 == '\b')) || (param_2 == '\x05')) ||
        ((param_2 == '\t' || (param_2 == '\x02')))) || ((param_2 == '\x01' || (param_2 == '\x03'))))
    {
      vn_copy_active(1,&local_1b);
      log_printf_to(DAT_ram_010d3fdc,4,
                    "LS_CAN VN - currentlyActiveList[0,1,2]: [0x%X, 0x%X, 0x%X]\n",local_1b,local_1a
                    ,local_19);
      if (((local_1a & DAT_ram_0108018c) == 0) && ((local_19 & DAT_ram_0108018d) == 0)) {
        log_printf_to(DAT_ram_010d3fdc,4,"LS_CAN VN - sending VN_DEACTIVATED\n");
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
ram:00024088  addi -0x24,sp,sp
ram:0002408c  st.w lp,0x20[sp]
ram:00024090  st.w r29,0x1c[sp]
ram:00024094  mov r7,r29
ram:00024096  zxb r29
ram:00024098  mov 0xbc92c,r17
ram:0002409e  movea 0x9,sp,r16
ram:000240a2  ld.b 0x0[r17],r15
ram:000240a6  st.b r15,0x0[r16]
ram:000240aa  ld.b 0x1[r17],r14
ram:000240ae  st.b r14,0x1[r16]
ram:000240b2  ld.b 0x2[r17],r13
ram:000240b6  st.b r13,0x2[r16]
ram:000240ba  cmp r0,r6
ram:000240bc  bne 0x000240da
ram:000240be  movhi 0x10d,r0,r6
ram:000240c2  ld.w 0x3fdc[r6],r6
ram:000240c6  mov r29,r12
ram:000240c8  mov r12,r9
ram:000240ca  mov 0x4,r7
ram:000240cc  mov 0xbc990,r8
ram:000240d2  jarl 0x0002e4c4,lp
ram:000240d6  jr 0x000241ee
ram:000240da  LAB_ram_000240da: movhi 0x10d,r0,r6
ram:000240de  ld.w 0x3fdc[r6],r6
ram:000240e2  mov r29,r11
ram:000240e4  mov r11,r9
ram:000240e6  mov 0x4,r7
ram:000240e8  mov 0xbc9ac,r8
ram:000240ee  jarl 0x0002e4c4,lp
ram:000240f2  mov r29,r10
ram:000240f4  cmp 0x4,r10
ram:000240f6  be 0x0002411c
ram:000240f8  mov r29,r17
ram:000240fa  cmp 0x8,r17
ram:000240fc  be 0x0002411c
ram:000240fe  mov r29,r16
ram:00024100  cmp 0x5,r16
ram:00024102  be 0x0002411c
ram:00024104  mov r29,r15
ram:00024106  cmp 0x9,r15
ram:00024108  be 0x0002411c
ram:0002410a  mov r29,r14
ram:0002410c  cmp 0x2,r14
ram:0002410e  be 0x0002411c
ram:00024110  mov r29,r13
ram:00024112  cmp 0x1,r13
ram:00024114  be 0x0002411c
ram:00024116  mov r29,r12
ram:00024118  cmp 0x3,r12
ram:0002411a  bne 0x000241ee
ram:0002411c  LAB_ram_0002411c: mov 0x1,r6
ram:0002411e  movea 0x9,sp,r7
ram:00024122  jarl 0x0000f914,lp
ram:00024126  movhi 0x10d,r0,r6
ram:0002412a  ld.w 0x3fdc[r6],r6
ram:0002412e  ld.bu 0x9[sp],r11
ram:00024132  mov r11,r9
ram:00024134  movea 0x9,sp,r17
ram:00024138  addi 0x1,r17,r10
ram:0002413c  ld.bu 0x0[r10],r16
ram:00024140  st.w r16,0x0[sp]
ram:00024144  movea 0x9,sp,r14
ram:00024148  addi 0x2,r14,r15
ram:0002414c  ld.bu 0x0[r15],r13
ram:00024150  st.w r13,0x4[sp]
ram:00024154  mov 0x4,r7
ram:00024156  mov 0xbc930,r8
ram:0002415c  jarl 0x0002e4c4,lp
ram:00024160  movhi 0x108,r0,r12
ram:00024164  ld.bu 0x18c[r12],r12
ram:00024168  movea 0x9,sp,r10
ram:0002416c  addi 0x1,r10,r11
ram:00024170  ld.bu 0x0[r11],r17
ram:00024174  mov r17,r16
ram:00024176  and r12,r16
ram:00024178  cmp r0,r16
ram:0002417a  bne 0x000241b8
ram:0002417c  movhi 0x108,r0,r15
ram:00024180  ld.bu 0x18d[r15],r15
ram:00024184  movea 0x9,sp,r13
ram:00024188  addi 0x2,r13,r14
ram:0002418c  ld.bu 0x0[r14],r12
ram:00024190  mov r12,r11
ram:00024192  and r15,r11
ram:00024194  cmp r0,r11
ram:00024196  bne 0x000241b8
ram:00024198  movhi 0x10d,r0,r6
ram:0002419c  ld.w 0x3fdc[r6],r6
ram:000241a0  mov 0x4,r7
ram:000241a2  mov 0xbc96c,r8
ram:000241a8  jarl 0x0002e4c4,lp
ram:000241ac  movea 0x83,r0,r6
ram:000241b0  mov 0x0,r7
ram:000241b2  mov 0x0,r8
ram:000241b4  jarl 0x00039be2,lp
ram:000241b8  LAB_ram_000241b8: mov r29,r10
ram:000241ba  cmp 0x1,r10
ram:000241bc  bne 0x000241ee
ram:000241be  movea 0x800,r0,r17
ram:000241c2  st.h r17,0x14[sp]
ram:000241c6  mov 0x8,r16
ram:000241c8  st.w r16,0x10[sp]
ram:000241cc  mov 0x4,r15
ram:000241ce  st.w r15,0x18[sp]
ram:000241d2  movea 0xc,sp,r7
ram:000241d6  movea 0xbf,r0,r6
ram:000241da  movea 0x10,r0,r8
ram:000241de  jarl 0x00039a90,lp
ram:000241e2  movea 0xab,r0,r6
ram:000241e6  mov 0x0,r7
ram:000241e8  mov 0x0,r8
ram:000241ea  jarl 0x00039a90,lp
ram:000241ee  LAB_ram_000241ee: mov r29,r14
ram:000241f0  cmp 0x3,r14
ram:000241f2  bne 0x00024200
ram:000241f4  movea 0x115,r0,r6
ram:000241f8  mov 0x0,r7
ram:000241fa  mov 0x0,r8
ram:000241fc  jarl 0x00039be2,lp
ram:00024200  LAB_ram_00024200: ld.w 0x20[sp],lp
ram:00024204  ld.w 0x1c[sp],r29
ram:00024208  addi 0x24,sp,sp
ram:0002420c  jmp [lp]
*/

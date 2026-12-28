// ft_sound @ ram:0006c328  (416 bytes)

/* End of line test: light and brightness (AD, AE) instead of the GID's sounds */

void ft_sound(short param_1,byte *param_2)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  byte bStack_1c;
  byte local_18;
  byte local_17;
  byte local_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  local_10 = DAT_ram_000cf61d;
  local_f = DAT_ram_000cf61e;
  local_e = DAT_ram_000cf61f;
  uStack_d = DAT_ram_000cf620;
  uStack_c = DAT_ram_000cf621;
  uStack_b = DAT_ram_000cf622;
  local_18 = DAT_ram_000cf625;
  local_17 = DAT_ram_000cf626;
  local_16 = DAT_ram_000cf627;
  uStack_15 = DAT_ram_000cf628;
  uStack_14 = DAT_ram_000cf629;
  uStack_13 = DAT_ram_000cf62a;
  if (param_1 == 0x81) {
    if (param_2[2] == 0) {
      local_28 = 4;
      uStack_24 = 3;
      uStack_20 = 0x303;
      bStack_1c = param_2[3];
      cs_call_subscribers(0xae,&local_28,0x10);
    }
    else {
      local_28 = 4;
      uStack_24 = 3;
      uStack_20 = 0xad;
      bStack_1c = param_2[3];
      cs_call_subscribers(0xad,&local_28,0x10);
    }
    local_18 = *param_2 & 0xf | 0x80;
    local_17 = param_2[1];
    local_16 = param_2[2];
    cs_call_subscribers(0xd0,&local_18,6);
  }
  else {
    local_10 = *param_2 & 0xf | 0x10;
    local_f = param_2[1];
    local_e = 1;
    cs_call_subscribers(0xd0,&local_10,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006c328  addi -0x28,sp,sp
ram:0006c32c  st.w lp,0x24[sp]
ram:0006c330  st.w r29,0x20[sp]
ram:0006c334  zxh r6
ram:0006c336  mov r7,r29
ram:0006c338  mov 0xcf61d,r17
ram:0006c33e  movea 0x18,sp,r16
ram:0006c342  ld.b 0x0[r17],r15
ram:0006c346  st.b r15,0x0[r16]
ram:0006c34a  ld.b 0x1[r17],r14
ram:0006c34e  st.b r14,0x1[r16]
ram:0006c352  ld.b 0x2[r17],r13
ram:0006c356  st.b r13,0x2[r16]
ram:0006c35a  ld.b 0x3[r17],r12
ram:0006c35e  st.b r12,0x3[r16]
ram:0006c362  ld.b 0x4[r17],r11
ram:0006c366  st.b r11,0x4[r16]
ram:0006c36a  ld.b 0x5[r17],r10
ram:0006c36e  st.b r10,0x5[r16]
ram:0006c372  mov 0xcf625,r17
ram:0006c378  movea 0x10,sp,r16
ram:0006c37c  ld.b 0x0[r17],r15
ram:0006c380  st.b r15,0x0[r16]
ram:0006c384  ld.b 0x1[r17],r14
ram:0006c388  st.b r14,0x1[r16]
ram:0006c38c  ld.b 0x2[r17],r13
ram:0006c390  st.b r13,0x2[r16]
ram:0006c394  ld.b 0x3[r17],r12
ram:0006c398  st.b r12,0x3[r16]
ram:0006c39c  ld.b 0x4[r17],r11
ram:0006c3a0  st.b r11,0x4[r16]
ram:0006c3a4  ld.b 0x5[r17],r10
ram:0006c3a8  st.b r10,0x5[r16]
ram:0006c3ac  mov r6,r10
ram:0006c3ae  movea 0x81,r0,r18
ram:0006c3b2  cmp r18,r10
ram:0006c3b4  bne 0x0006c470
ram:0006c3b6  addi 0x2,r29,r17
ram:0006c3ba  ld.bu 0x0[r17],r16
ram:0006c3be  cmp r0,r16
ram:0006c3c0  bne 0x0006c3f4
ram:0006c3c2  mov 0x4,r15
ram:0006c3c4  st.w r15,0x0[sp]
ram:0006c3c8  mov 0x3,r14
ram:0006c3ca  st.w r14,0x4[sp]
ram:0006c3ce  movea 0x303,r0,r13
ram:0006c3d2  st.h r13,0x8[sp]
ram:0006c3d6  addi 0x3,r29,r12
ram:0006c3da  ld.bu 0x0[r12],r11
ram:0006c3de  st.b r11,0xc[sp]
ram:0006c3e2  movea 0x0,sp,r7
ram:0006c3e6  movea 0xae,r0,r6
ram:0006c3ea  movea 0x10,r0,r8
ram:0006c3ee  jarl 0x00039aae,lp
ram:0006c3f2  br 0x0006c424
ram:0006c3f4  LAB_ram_0006c3f4: mov 0x4,r10
ram:0006c3f6  st.w r10,0x0[sp]
ram:0006c3fa  mov 0x3,r17
ram:0006c3fc  st.w r17,0x4[sp]
ram:0006c400  movea 0xad,r0,r16
ram:0006c404  st.h r16,0x8[sp]
ram:0006c408  addi 0x3,r29,r15
ram:0006c40c  ld.bu 0x0[r15],r14
ram:0006c410  st.b r14,0xc[sp]
ram:0006c414  movea 0x0,sp,r7
ram:0006c418  movea 0xad,r0,r6
ram:0006c41c  movea 0x10,r0,r8
ram:0006c420  jarl 0x00039aae,lp
ram:0006c424  LAB_ram_0006c424: ld.bu 0x0[r29],r13
ram:0006c428  andi 0xf,r13,r12
ram:0006c42c  ori 0x80,r12,r11
ram:0006c430  mov r11,r10
ram:0006c432  zxb r10
ram:0006c434  st.b r10,0x10[sp]
ram:0006c438  movea 0x10,sp,r16
ram:0006c43c  addi 0x1,r16,r17
ram:0006c440  addi 0x1,r29,r15
ram:0006c444  ld.bu 0x0[r15],r14
ram:0006c448  st.b r14,0x0[r17]
ram:0006c44c  movea 0x10,sp,r12
ram:0006c450  addi 0x2,r12,r13
ram:0006c454  addi 0x2,r29,r11
ram:0006c458  ld.bu 0x0[r11],r10
ram:0006c45c  st.b r10,0x0[r13]
ram:0006c460  movea 0xd0,r0,r6
ram:0006c464  movea 0x10,sp,r7
ram:0006c468  mov 0x6,r8
ram:0006c46a  jarl 0x00039aae,lp
ram:0006c46e  br 0x0006c4ba
ram:0006c470  LAB_ram_0006c470: movea 0x10,r0,r17
ram:0006c474  st.b r17,0x18[sp]
ram:0006c478  ld.bu 0x0[r29],r16
ram:0006c47c  andi 0xf,r16,r15
ram:0006c480  ld.bu 0x18[sp],r14
ram:0006c484  or r15,r14
ram:0006c486  st.b r14,0x18[sp]
ram:0006c48a  movea 0x18,sp,r12
ram:0006c48e  addi 0x1,r12,r13
ram:0006c492  addi 0x1,r29,r11
ram:0006c496  ld.bu 0x0[r11],r10
ram:0006c49a  st.b r10,0x0[r13]
ram:0006c49e  movea 0x18,sp,r16
ram:0006c4a2  addi 0x2,r16,r17
ram:0006c4a6  mov 0x1,r15
ram:0006c4a8  st.b r15,0x0[r17]
ram:0006c4ac  movea 0xd0,r0,r6
ram:0006c4b0  movea 0x18,sp,r7
ram:0006c4b4  mov 0x6,r8
ram:0006c4b6  jarl 0x00039aae,lp
ram:0006c4ba  LAB_ram_0006c4ba: ld.w 0x24[sp],lp
ram:0006c4be  ld.w 0x20[sp],r29
ram:0006c4c2  addi 0x28,sp,sp
ram:0006c4c6  jmp [lp]
*/

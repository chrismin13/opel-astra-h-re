// FUN_ram_0006d968 @ ram:0006d968  (424 bytes)

void FUN_ram_0006d968(short param_1,byte *param_2)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  short sStack_1c;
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
  
  local_10 = DAT_ram_000d3ce1;
  local_f = DAT_ram_000d3ce2;
  local_e = DAT_ram_000d3ce3;
  uStack_d = DAT_ram_000d3ce4;
  uStack_c = DAT_ram_000d3ce5;
  uStack_b = DAT_ram_000d3ce6;
  local_18 = DAT_ram_000d3ce9;
  local_17 = DAT_ram_000d3cea;
  local_16 = DAT_ram_000d3ceb;
  uStack_15 = DAT_ram_000d3cec;
  uStack_14 = DAT_ram_000d3ced;
  uStack_13 = DAT_ram_000d3cee;
  if (param_1 == 0x81) {
    if (param_2[2] == 0) {
      local_28 = 4;
      uStack_24 = 3;
      uStack_20 = 0x303;
      sStack_1c = CONCAT11(sStack_1c._1_1_,param_2[3]);
      cs_post_message(0xae,&local_28,0x10);
    }
    else {
      local_28 = 4;
      uStack_24 = 3;
      uStack_20 = 0x301;
      sStack_1c = (ushort)param_2[3] * 100;
      cs_post_message(0xac,&local_28,0x10);
    }
    local_18 = *param_2 & 0xf | 0x80;
    local_17 = param_2[1];
    local_16 = param_2[2];
    cs_post_message(0xd0,&local_18,6);
  }
  else {
    local_10 = *param_2 & 0xf | 0x10;
    local_f = param_2[1];
    local_e = 1;
    cs_post_message(0xd0,&local_10,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006d968  addi -0x28,sp,sp
ram:0006d96c  st.w lp,0x24[sp]
ram:0006d970  st.w r29,0x20[sp]
ram:0006d974  zxh r6
ram:0006d976  mov r7,r29
ram:0006d978  mov 0xd3ce1,r17
ram:0006d97e  movea 0x18,sp,r16
ram:0006d982  ld.b 0x0[r17],r15
ram:0006d986  st.b r15,0x0[r16]
ram:0006d98a  ld.b 0x1[r17],r14
ram:0006d98e  st.b r14,0x1[r16]
ram:0006d992  ld.b 0x2[r17],r13
ram:0006d996  st.b r13,0x2[r16]
ram:0006d99a  ld.b 0x3[r17],r12
ram:0006d99e  st.b r12,0x3[r16]
ram:0006d9a2  ld.b 0x4[r17],r11
ram:0006d9a6  st.b r11,0x4[r16]
ram:0006d9aa  ld.b 0x5[r17],r10
ram:0006d9ae  st.b r10,0x5[r16]
ram:0006d9b2  mov 0xd3ce9,r17
ram:0006d9b8  movea 0x10,sp,r16
ram:0006d9bc  ld.b 0x0[r17],r15
ram:0006d9c0  st.b r15,0x0[r16]
ram:0006d9c4  ld.b 0x1[r17],r14
ram:0006d9c8  st.b r14,0x1[r16]
ram:0006d9cc  ld.b 0x2[r17],r13
ram:0006d9d0  st.b r13,0x2[r16]
ram:0006d9d4  ld.b 0x3[r17],r12
ram:0006d9d8  st.b r12,0x3[r16]
ram:0006d9dc  ld.b 0x4[r17],r11
ram:0006d9e0  st.b r11,0x4[r16]
ram:0006d9e4  ld.b 0x5[r17],r10
ram:0006d9e8  st.b r10,0x5[r16]
ram:0006d9ec  mov r6,r10
ram:0006d9ee  movea 0x81,r0,r18
ram:0006d9f2  cmp r18,r10
ram:0006d9f4  bne 0x0006dab8
ram:0006d9f6  addi 0x2,r29,r17
ram:0006d9fa  ld.bu 0x0[r17],r16
ram:0006d9fe  cmp r0,r16
ram:0006da00  bne 0x0006da34
ram:0006da02  mov 0x4,r15
ram:0006da04  st.w r15,0x0[sp]
ram:0006da08  mov 0x3,r14
ram:0006da0a  st.w r14,0x4[sp]
ram:0006da0e  movea 0x303,r0,r13
ram:0006da12  st.h r13,0x8[sp]
ram:0006da16  addi 0x3,r29,r12
ram:0006da1a  ld.bu 0x0[r12],r11
ram:0006da1e  st.b r11,0xc[sp]
ram:0006da22  movea 0x0,sp,r7
ram:0006da26  movea 0xae,r0,r6
ram:0006da2a  movea 0x10,r0,r8
ram:0006da2e  jarl 0x0003a250,lp
ram:0006da32  br 0x0006da6c
ram:0006da34  LAB_ram_0006da34: mov 0x4,r10
ram:0006da36  st.w r10,0x0[sp]
ram:0006da3a  mov 0x3,r17
ram:0006da3c  st.w r17,0x4[sp]
ram:0006da40  movea 0x301,r0,r16
ram:0006da44  st.h r16,0x8[sp]
ram:0006da48  addi 0x3,r29,r15
ram:0006da4c  ld.bu 0x0[r15],r13
ram:0006da50  mulhi 0x64,r13,r14
ram:0006da54  mov r14,r12
ram:0006da56  zxh r12
ram:0006da58  st.h r12,0xc[sp]
ram:0006da5c  movea 0x0,sp,r7
ram:0006da60  movea 0xac,r0,r6
ram:0006da64  movea 0x10,r0,r8
ram:0006da68  jarl 0x0003a250,lp
ram:0006da6c  LAB_ram_0006da6c: ld.bu 0x0[r29],r11
ram:0006da70  andi 0xf,r11,r10
ram:0006da74  ori 0x80,r10,r17
ram:0006da78  mov r17,r16
ram:0006da7a  zxb r16
ram:0006da7c  st.b r16,0x10[sp]
ram:0006da80  movea 0x10,sp,r14
ram:0006da84  addi 0x1,r14,r15
ram:0006da88  addi 0x1,r29,r13
ram:0006da8c  ld.bu 0x0[r13],r12
ram:0006da90  st.b r12,0x0[r15]
ram:0006da94  movea 0x10,sp,r10
ram:0006da98  addi 0x2,r10,r11
ram:0006da9c  addi 0x2,r29,r17
ram:0006daa0  ld.bu 0x0[r17],r16
ram:0006daa4  st.b r16,0x0[r11]
ram:0006daa8  movea 0xd0,r0,r6
ram:0006daac  movea 0x10,sp,r7
ram:0006dab0  mov 0x6,r8
ram:0006dab2  jarl 0x0003a250,lp
ram:0006dab6  br 0x0006db02
ram:0006dab8  LAB_ram_0006dab8: movea 0x10,r0,r15
ram:0006dabc  st.b r15,0x18[sp]
ram:0006dac0  ld.bu 0x0[r29],r14
ram:0006dac4  andi 0xf,r14,r13
ram:0006dac8  ld.bu 0x18[sp],r12
ram:0006dacc  or r13,r12
ram:0006dace  st.b r12,0x18[sp]
ram:0006dad2  movea 0x18,sp,r10
ram:0006dad6  addi 0x1,r10,r11
ram:0006dada  addi 0x1,r29,r17
ram:0006dade  ld.bu 0x0[r17],r16
ram:0006dae2  st.b r16,0x0[r11]
ram:0006dae6  movea 0x18,sp,r14
ram:0006daea  addi 0x2,r14,r15
ram:0006daee  mov 0x1,r13
ram:0006daf0  st.b r13,0x0[r15]
ram:0006daf4  movea 0xd0,r0,r6
ram:0006daf8  movea 0x18,sp,r7
ram:0006dafc  mov 0x6,r8
ram:0006dafe  jarl 0x0003a250,lp
ram:0006db02  LAB_ram_0006db02: ld.w 0x24[sp],lp
ram:0006db06  ld.w 0x20[sp],r29
ram:0006db0a  addi 0x28,sp,sp
ram:0006db0e  jmp [lp]
*/

// ft_sound @ ram:0006c184  (416 bytes)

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
  
  local_10 = DAT_ram_000ce5fd;
  local_f = DAT_ram_000ce5fe;
  local_e = DAT_ram_000ce5ff;
  uStack_d = DAT_ram_000ce600;
  uStack_c = DAT_ram_000ce601;
  uStack_b = DAT_ram_000ce602;
  local_18 = DAT_ram_000ce605;
  local_17 = DAT_ram_000ce606;
  local_16 = DAT_ram_000ce607;
  uStack_15 = DAT_ram_000ce608;
  uStack_14 = DAT_ram_000ce609;
  uStack_13 = DAT_ram_000ce60a;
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
ram:0006c184  addi -0x28,sp,sp
ram:0006c188  st.w lp,0x24[sp]
ram:0006c18c  st.w r29,0x20[sp]
ram:0006c190  zxh r6
ram:0006c192  mov r7,r29
ram:0006c194  mov 0xce5fd,r17
ram:0006c19a  movea 0x18,sp,r16
ram:0006c19e  ld.b 0x0[r17],r15
ram:0006c1a2  st.b r15,0x0[r16]
ram:0006c1a6  ld.b 0x1[r17],r14
ram:0006c1aa  st.b r14,0x1[r16]
ram:0006c1ae  ld.b 0x2[r17],r13
ram:0006c1b2  st.b r13,0x2[r16]
ram:0006c1b6  ld.b 0x3[r17],r12
ram:0006c1ba  st.b r12,0x3[r16]
ram:0006c1be  ld.b 0x4[r17],r11
ram:0006c1c2  st.b r11,0x4[r16]
ram:0006c1c6  ld.b 0x5[r17],r10
ram:0006c1ca  st.b r10,0x5[r16]
ram:0006c1ce  mov 0xce605,r17
ram:0006c1d4  movea 0x10,sp,r16
ram:0006c1d8  ld.b 0x0[r17],r15
ram:0006c1dc  st.b r15,0x0[r16]
ram:0006c1e0  ld.b 0x1[r17],r14
ram:0006c1e4  st.b r14,0x1[r16]
ram:0006c1e8  ld.b 0x2[r17],r13
ram:0006c1ec  st.b r13,0x2[r16]
ram:0006c1f0  ld.b 0x3[r17],r12
ram:0006c1f4  st.b r12,0x3[r16]
ram:0006c1f8  ld.b 0x4[r17],r11
ram:0006c1fc  st.b r11,0x4[r16]
ram:0006c200  ld.b 0x5[r17],r10
ram:0006c204  st.b r10,0x5[r16]
ram:0006c208  mov r6,r10
ram:0006c20a  movea 0x81,r0,r18
ram:0006c20e  cmp r18,r10
ram:0006c210  bne 0x0006c2cc
ram:0006c212  addi 0x2,r29,r17
ram:0006c216  ld.bu 0x0[r17],r16
ram:0006c21a  cmp r0,r16
ram:0006c21c  bne 0x0006c250
ram:0006c21e  mov 0x4,r15
ram:0006c220  st.w r15,0x0[sp]
ram:0006c224  mov 0x3,r14
ram:0006c226  st.w r14,0x4[sp]
ram:0006c22a  movea 0x303,r0,r13
ram:0006c22e  st.h r13,0x8[sp]
ram:0006c232  addi 0x3,r29,r12
ram:0006c236  ld.bu 0x0[r12],r11
ram:0006c23a  st.b r11,0xc[sp]
ram:0006c23e  movea 0x0,sp,r7
ram:0006c242  movea 0xae,r0,r6
ram:0006c246  movea 0x10,r0,r8
ram:0006c24a  jarl 0x00039a90,lp
ram:0006c24e  br 0x0006c280
ram:0006c250  LAB_ram_0006c250: mov 0x4,r10
ram:0006c252  st.w r10,0x0[sp]
ram:0006c256  mov 0x3,r17
ram:0006c258  st.w r17,0x4[sp]
ram:0006c25c  movea 0xad,r0,r16
ram:0006c260  st.h r16,0x8[sp]
ram:0006c264  addi 0x3,r29,r15
ram:0006c268  ld.bu 0x0[r15],r14
ram:0006c26c  st.b r14,0xc[sp]
ram:0006c270  movea 0x0,sp,r7
ram:0006c274  movea 0xad,r0,r6
ram:0006c278  movea 0x10,r0,r8
ram:0006c27c  jarl 0x00039a90,lp
ram:0006c280  LAB_ram_0006c280: ld.bu 0x0[r29],r13
ram:0006c284  andi 0xf,r13,r12
ram:0006c288  ori 0x80,r12,r11
ram:0006c28c  mov r11,r10
ram:0006c28e  zxb r10
ram:0006c290  st.b r10,0x10[sp]
ram:0006c294  movea 0x10,sp,r16
ram:0006c298  addi 0x1,r16,r17
ram:0006c29c  addi 0x1,r29,r15
ram:0006c2a0  ld.bu 0x0[r15],r14
ram:0006c2a4  st.b r14,0x0[r17]
ram:0006c2a8  movea 0x10,sp,r12
ram:0006c2ac  addi 0x2,r12,r13
ram:0006c2b0  addi 0x2,r29,r11
ram:0006c2b4  ld.bu 0x0[r11],r10
ram:0006c2b8  st.b r10,0x0[r13]
ram:0006c2bc  movea 0xd0,r0,r6
ram:0006c2c0  movea 0x10,sp,r7
ram:0006c2c4  mov 0x6,r8
ram:0006c2c6  jarl 0x00039a90,lp
ram:0006c2ca  br 0x0006c316
ram:0006c2cc  LAB_ram_0006c2cc: movea 0x10,r0,r17
ram:0006c2d0  st.b r17,0x18[sp]
ram:0006c2d4  ld.bu 0x0[r29],r16
ram:0006c2d8  andi 0xf,r16,r15
ram:0006c2dc  ld.bu 0x18[sp],r14
ram:0006c2e0  or r15,r14
ram:0006c2e2  st.b r14,0x18[sp]
ram:0006c2e6  movea 0x18,sp,r12
ram:0006c2ea  addi 0x1,r12,r13
ram:0006c2ee  addi 0x1,r29,r11
ram:0006c2f2  ld.bu 0x0[r11],r10
ram:0006c2f6  st.b r10,0x0[r13]
ram:0006c2fa  movea 0x18,sp,r16
ram:0006c2fe  addi 0x2,r16,r17
ram:0006c302  mov 0x1,r15
ram:0006c304  st.b r15,0x0[r17]
ram:0006c308  movea 0xd0,r0,r6
ram:0006c30c  movea 0x18,sp,r7
ram:0006c310  mov 0x6,r8
ram:0006c312  jarl 0x00039a90,lp
ram:0006c316  LAB_ram_0006c316: ld.w 0x24[sp],lp
ram:0006c31a  ld.w 0x20[sp],r29
ram:0006c31e  addi 0x28,sp,sp
ram:0006c322  jmp [lp]
*/

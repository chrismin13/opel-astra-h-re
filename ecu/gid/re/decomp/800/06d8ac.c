// FUN_ram_0006d8ac @ ram:0006d8ac  (424 bytes)

void FUN_ram_0006d8ac(short param_1,byte *param_2)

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
  
  local_10 = DAT_ram_000d2bd9;
  local_f = DAT_ram_000d2bda;
  local_e = DAT_ram_000d2bdb;
  uStack_d = DAT_ram_000d2bdc;
  uStack_c = DAT_ram_000d2bdd;
  uStack_b = DAT_ram_000d2bde;
  local_18 = DAT_ram_000d2be1;
  local_17 = DAT_ram_000d2be2;
  local_16 = DAT_ram_000d2be3;
  uStack_15 = DAT_ram_000d2be4;
  uStack_14 = DAT_ram_000d2be5;
  uStack_13 = DAT_ram_000d2be6;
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
ram:0006d8ac  addi -0x28,sp,sp
ram:0006d8b0  st.w lp,0x24[sp]
ram:0006d8b4  st.w r29,0x20[sp]
ram:0006d8b8  zxh r6
ram:0006d8ba  mov r7,r29
ram:0006d8bc  mov 0xd2bd9,r17
ram:0006d8c2  movea 0x18,sp,r16
ram:0006d8c6  ld.b 0x0[r17],r15
ram:0006d8ca  st.b r15,0x0[r16]
ram:0006d8ce  ld.b 0x1[r17],r14
ram:0006d8d2  st.b r14,0x1[r16]
ram:0006d8d6  ld.b 0x2[r17],r13
ram:0006d8da  st.b r13,0x2[r16]
ram:0006d8de  ld.b 0x3[r17],r12
ram:0006d8e2  st.b r12,0x3[r16]
ram:0006d8e6  ld.b 0x4[r17],r11
ram:0006d8ea  st.b r11,0x4[r16]
ram:0006d8ee  ld.b 0x5[r17],r10
ram:0006d8f2  st.b r10,0x5[r16]
ram:0006d8f6  mov 0xd2be1,r17
ram:0006d8fc  movea 0x10,sp,r16
ram:0006d900  ld.b 0x0[r17],r15
ram:0006d904  st.b r15,0x0[r16]
ram:0006d908  ld.b 0x1[r17],r14
ram:0006d90c  st.b r14,0x1[r16]
ram:0006d910  ld.b 0x2[r17],r13
ram:0006d914  st.b r13,0x2[r16]
ram:0006d918  ld.b 0x3[r17],r12
ram:0006d91c  st.b r12,0x3[r16]
ram:0006d920  ld.b 0x4[r17],r11
ram:0006d924  st.b r11,0x4[r16]
ram:0006d928  ld.b 0x5[r17],r10
ram:0006d92c  st.b r10,0x5[r16]
ram:0006d930  mov r6,r10
ram:0006d932  movea 0x81,r0,r18
ram:0006d936  cmp r18,r10
ram:0006d938  bne 0x0006d9fc
ram:0006d93a  addi 0x2,r29,r17
ram:0006d93e  ld.bu 0x0[r17],r16
ram:0006d942  cmp r0,r16
ram:0006d944  bne 0x0006d978
ram:0006d946  mov 0x4,r15
ram:0006d948  st.w r15,0x0[sp]
ram:0006d94c  mov 0x3,r14
ram:0006d94e  st.w r14,0x4[sp]
ram:0006d952  movea 0x303,r0,r13
ram:0006d956  st.h r13,0x8[sp]
ram:0006d95a  addi 0x3,r29,r12
ram:0006d95e  ld.bu 0x0[r12],r11
ram:0006d962  st.b r11,0xc[sp]
ram:0006d966  movea 0x0,sp,r7
ram:0006d96a  movea 0xae,r0,r6
ram:0006d96e  movea 0x10,r0,r8
ram:0006d972  jarl 0x0003a4e6,lp
ram:0006d976  br 0x0006d9b0
ram:0006d978  LAB_ram_0006d978: mov 0x4,r10
ram:0006d97a  st.w r10,0x0[sp]
ram:0006d97e  mov 0x3,r17
ram:0006d980  st.w r17,0x4[sp]
ram:0006d984  movea 0x301,r0,r16
ram:0006d988  st.h r16,0x8[sp]
ram:0006d98c  addi 0x3,r29,r15
ram:0006d990  ld.bu 0x0[r15],r13
ram:0006d994  mulhi 0x64,r13,r14
ram:0006d998  mov r14,r12
ram:0006d99a  zxh r12
ram:0006d99c  st.h r12,0xc[sp]
ram:0006d9a0  movea 0x0,sp,r7
ram:0006d9a4  movea 0xac,r0,r6
ram:0006d9a8  movea 0x10,r0,r8
ram:0006d9ac  jarl 0x0003a4e6,lp
ram:0006d9b0  LAB_ram_0006d9b0: ld.bu 0x0[r29],r11
ram:0006d9b4  andi 0xf,r11,r10
ram:0006d9b8  ori 0x80,r10,r17
ram:0006d9bc  mov r17,r16
ram:0006d9be  zxb r16
ram:0006d9c0  st.b r16,0x10[sp]
ram:0006d9c4  movea 0x10,sp,r14
ram:0006d9c8  addi 0x1,r14,r15
ram:0006d9cc  addi 0x1,r29,r13
ram:0006d9d0  ld.bu 0x0[r13],r12
ram:0006d9d4  st.b r12,0x0[r15]
ram:0006d9d8  movea 0x10,sp,r10
ram:0006d9dc  addi 0x2,r10,r11
ram:0006d9e0  addi 0x2,r29,r17
ram:0006d9e4  ld.bu 0x0[r17],r16
ram:0006d9e8  st.b r16,0x0[r11]
ram:0006d9ec  movea 0xd0,r0,r6
ram:0006d9f0  movea 0x10,sp,r7
ram:0006d9f4  mov 0x6,r8
ram:0006d9f6  jarl 0x0003a4e6,lp
ram:0006d9fa  br 0x0006da46
ram:0006d9fc  LAB_ram_0006d9fc: movea 0x10,r0,r15
ram:0006da00  st.b r15,0x18[sp]
ram:0006da04  ld.bu 0x0[r29],r14
ram:0006da08  andi 0xf,r14,r13
ram:0006da0c  ld.bu 0x18[sp],r12
ram:0006da10  or r13,r12
ram:0006da12  st.b r12,0x18[sp]
ram:0006da16  movea 0x18,sp,r10
ram:0006da1a  addi 0x1,r10,r11
ram:0006da1e  addi 0x1,r29,r17
ram:0006da22  ld.bu 0x0[r17],r16
ram:0006da26  st.b r16,0x0[r11]
ram:0006da2a  movea 0x18,sp,r14
ram:0006da2e  addi 0x2,r14,r15
ram:0006da32  mov 0x1,r13
ram:0006da34  st.b r13,0x0[r15]
ram:0006da38  movea 0xd0,r0,r6
ram:0006da3c  movea 0x18,sp,r7
ram:0006da40  mov 0x6,r8
ram:0006da42  jarl 0x0003a4e6,lp
ram:0006da46  LAB_ram_0006da46: ld.w 0x24[sp],lp
ram:0006da4a  ld.w 0x20[sp],r29
ram:0006da4e  addi 0x28,sp,sp
ram:0006da52  jmp [lp]
*/

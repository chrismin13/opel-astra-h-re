// FUN_ram_0006c860 @ ram:0006c860  (710 bytes)

void FUN_ram_0006c860(uint param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uStack_d;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  local_c = DAT_ram_000d29d9;
  local_b = DAT_ram_000d29da;
  local_a = DAT_ram_000d29db;
  local_9 = DAT_ram_000d29dc;
  local_8 = DAT_ram_000d29dd;
  local_7 = DAT_ram_000d29de;
  if (param_1 < 0xf3) {
    if (param_1 != 0x8e) {
      if (param_1 == 0xec) {
        FUN_ram_0006cbca(param_2);
        return;
      }
      if (param_1 != 0xf2) {
        return;
      }
      local_c = 0xb0;
      local_b = DAT_ram_01029da4;
      if (DAT_ram_01029daa != '\0') {
        DAT_ram_01029daa = '\0';
        local_a = 1;
      }
      cs_post_message(0xd0,&local_c,6);
      return;
    }
    if (DAT_ram_01029dab != '\0') {
      DAT_ram_01029dab = '\0';
      local_c = 0xb0;
      local_b = 0xc;
      cs_post_message(0xd0,&local_c,6);
    }
  }
  else {
    if (param_1 < 0xf4) {
      uStack_d = *param_2;
      iVar2 = FUN_ram_0006ac34(DAT_ram_01029da8,&local_a,uStack_d);
      if (iVar2 != 0) {
        FUN_ram_0002ed06(DAT_ram_010454f8,8);
        log_printf("WRITE_DATA write:  %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_01029da8,uStack_d,
                   local_a,local_9,local_8,local_7);
        local_c = (byte)((ushort)DAT_ram_01029da8 >> 8) & 0xf | 0x50;
        local_b = (undefined1)DAT_ram_01029da8;
        cs_post_message(0xd0,&local_c,6);
        return;
      }
      iVar2 = FUN_ram_0003a638(0xf3,&uStack_d,1);
      if (iVar2 != 0) {
        return;
      }
      FUN_ram_0002ed06(DAT_ram_010454f8,1);
      log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
      return;
    }
    if (param_1 != 0xf4) {
      if (param_1 != 0x117) {
        return;
      }
      if ((DAT_ram_01029dac & 2) == 0) {
        DAT_ram_01029dac = DAT_ram_01029dac | 1;
        return;
      }
      DAT_ram_01029dac = DAT_ram_01029dac | 1;
      uVar1 = FUN_ram_000a4ab8();
      local_c = 0xb0;
      local_b = 7;
      local_a = (undefined1)((ushort)uVar1 >> 8);
      local_9 = (undefined1)uVar1;
      cs_post_message(0xd0,&local_c,6);
      return;
    }
  }
  FUN_ram_000a5240(2);
  FUN_ram_0002ed06(DAT_ram_010454f8,8);
  log_printf("Heater turned off by timeout\n");
  return;
}


/* ---- disassembly ----
ram:0006c860  addi -0x1c,sp,sp
ram:0006c864  st.w lp,0x18[sp]
ram:0006c868  mov r7,r9
ram:0006c86a  mov 0xd29d9,r17
ram:0006c870  movea 0x10,sp,r16
ram:0006c874  ld.b 0x0[r17],r15
ram:0006c878  st.b r15,0x0[r16]
ram:0006c87c  ld.b 0x1[r17],r14
ram:0006c880  st.b r14,0x1[r16]
ram:0006c884  ld.b 0x2[r17],r13
ram:0006c888  st.b r13,0x2[r16]
ram:0006c88c  ld.b 0x3[r17],r12
ram:0006c890  st.b r12,0x3[r16]
ram:0006c894  ld.b 0x4[r17],r11
ram:0006c898  st.b r11,0x4[r16]
ram:0006c89c  ld.b 0x5[r17],r10
ram:0006c8a0  st.b r10,0x5[r16]
ram:0006c8a4  mov r6,r10
ram:0006c8a6  movea 0xf3,r0,r18
ram:0006c8aa  cmp r18,r10
ram:0006c8ac  bnc 0x0006c8ce
ram:0006c8ae  movea 0x8e,r0,r18
ram:0006c8b2  cmp r18,r10
ram:0006c8b4  bne 0x0006c8ba
ram:0006c8b6  jr 0x0006cac6
ram:0006c8ba  LAB_ram_0006c8ba: movea 0xec,r0,r18
ram:0006c8be  cmp r18,r10
ram:0006c8c0  be 0x0006c8e8
ram:0006c8c2  movea 0xf2,r0,r18
ram:0006c8c6  cmp r18,r10
ram:0006c8c8  be 0x0006c8f2
ram:0006c8ca  jr 0x0006cb1c
ram:0006c8ce  LAB_ram_0006c8ce: movea 0xf4,r0,r18
ram:0006c8d2  cmp r18,r10
ram:0006c8d4  bc 0x0006c9c0
ram:0006c8d6  bne 0x0006c8dc
ram:0006c8d8  jr 0x0006cafe
ram:0006c8dc  LAB_ram_0006c8dc: movea 0x117,r0,r18
ram:0006c8e0  cmp r18,r10
ram:0006c8e2  be 0x0006c942
ram:0006c8e4  jr 0x0006cb1c
ram:0006c8e8  LAB_ram_0006c8e8: mov r9,r6
ram:0006c8ea  jarl 0x0006cbca,lp
ram:0006c8ee  jr 0x0006cb1c
ram:0006c8f2  LAB_ram_0006c8f2: movea 0xb0,r0,r17
ram:0006c8f6  st.b r17,0x10[sp]
ram:0006c8fa  movea 0x10,sp,r15
ram:0006c8fe  addi 0x1,r15,r16
ram:0006c902  movhi 0x103,r0,r14
ram:0006c906  ld.bu -0x625c[r14],r14
ram:0006c90a  st.b r14,0x0[r16]
ram:0006c90e  movhi 0x103,r0,r13
ram:0006c912  ld.bu -0x6256[r13],r13
ram:0006c916  cmp r0,r13
ram:0006c918  be 0x0006c930
ram:0006c91a  movhi 0x103,r0,r1
ram:0006c91e  st.b r0,-0x6256[r1]
ram:0006c922  movea 0x10,sp,r11
ram:0006c926  addi 0x2,r11,r12
ram:0006c92a  mov 0x1,r10
ram:0006c92c  st.b r10,0x0[r12]
ram:0006c930  LAB_ram_0006c930: movea 0xd0,r0,r6
ram:0006c934  movea 0x10,sp,r7
ram:0006c938  mov 0x6,r8
ram:0006c93a  jarl 0x0003a4e6,lp
ram:0006c93e  jr 0x0006cb1c
ram:0006c942  LAB_ram_0006c942: mov 0x1029dac,r10
ram:0006c948  mov r10,r17
ram:0006c94a  set1 0x0,0x0[r17]
ram:0006c94e  movhi 0x103,r0,r15
ram:0006c952  ld.bu -0x6254[r15],r15
ram:0006c956  andi 0x2,r15,r16
ram:0006c95a  cmp r0,r16
ram:0006c95c  bne 0x0006c962
ram:0006c95e  jr 0x0006cb1c
ram:0006c962  LAB_ram_0006c962: jarl 0x000a4ab8,lp
ram:0006c966  mov r10,r9
ram:0006c968  movea 0xb0,r0,r14
ram:0006c96c  st.b r14,0x10[sp]
ram:0006c970  movea 0x10,sp,r12
ram:0006c974  addi 0x1,r12,r13
ram:0006c978  mov 0x7,r11
ram:0006c97a  st.b r11,0x0[r13]
ram:0006c97e  movea 0x10,sp,r17
ram:0006c982  addi 0x2,r17,r10
ram:0006c986  mov r9,r16
ram:0006c988  mov r16,r15
ram:0006c98a  sar 0x8,r15
ram:0006c98c  andi 0xff,r15,r14
ram:0006c990  mov r14,r13
ram:0006c992  zxb r13
ram:0006c994  st.b r13,0x0[r10]
ram:0006c998  movea 0x10,sp,r11
ram:0006c99c  addi 0x3,r11,r12
ram:0006c9a0  mov r9,r10
ram:0006c9a2  andi 0xff,r10,r17
ram:0006c9a6  mov r17,r16
ram:0006c9a8  zxb r16
ram:0006c9aa  st.b r16,0x0[r12]
ram:0006c9ae  movea 0xd0,r0,r6
ram:0006c9b2  movea 0x10,sp,r7
ram:0006c9b6  mov 0x6,r8
ram:0006c9b8  jarl 0x0003a4e6,lp
ram:0006c9bc  jr 0x0006cb1c
ram:0006c9c0  LAB_ram_0006c9c0: ld.bu 0x0[r9],r15
ram:0006c9c4  st.b r15,0xf[sp]
ram:0006c9c8  movhi 0x103,r0,r14
ram:0006c9cc  ld.hu -0x6258[r14],r14
ram:0006c9d0  mov r14,r6
ram:0006c9d2  movea 0x10,sp,r12
ram:0006c9d6  addi 0x2,r12,r13
ram:0006c9da  mov r13,r7
ram:0006c9dc  ld.bu 0xf[sp],r11
ram:0006c9e0  mov r11,r10
ram:0006c9e2  mov r10,r8
ram:0006c9e4  jarl 0x0006ac34,lp
ram:0006c9e8  cmp r0,r10
ram:0006c9ea  be 0x0006ca9a
ram:0006c9ec  movhi 0x104,r0,r6
ram:0006c9f0  ld.w 0x54f8[r6],r6
ram:0006c9f4  mov 0x8,r7
ram:0006c9f6  jarl 0x0002ed06,lp
ram:0006c9fa  movhi 0x103,r0,r17
ram:0006c9fe  ld.hu -0x6258[r17],r17
ram:0006ca02  mov r17,r7
ram:0006ca04  ld.bu 0xf[sp],r16
ram:0006ca08  mov r16,r8
ram:0006ca0a  movea 0x10,sp,r14
ram:0006ca0e  addi 0x2,r14,r15
ram:0006ca12  ld.bu 0x0[r15],r13
ram:0006ca16  mov r13,r9
ram:0006ca18  movea 0x10,sp,r11
ram:0006ca1c  addi 0x3,r11,r12
ram:0006ca20  ld.bu 0x0[r12],r10
ram:0006ca24  st.w r10,0x0[sp]
ram:0006ca28  movea 0x10,sp,r16
ram:0006ca2c  addi 0x4,r16,r17
ram:0006ca30  ld.bu 0x0[r17],r15
ram:0006ca34  st.w r15,0x4[sp]
ram:0006ca38  movea 0x10,sp,r12
ram:0006ca3c  addi 0x5,r12,r14
ram:0006ca40  ld.bu 0x0[r14],r11
ram:0006ca44  st.w r11,0x8[sp]
ram:0006ca48  mov 0xd2a15,r6
ram:0006ca4e  jarl 0x0002ed62,lp
ram:0006ca52  movhi 0x103,r0,r10
ram:0006ca56  ld.hu -0x6258[r10],r10
ram:0006ca5a  andi 0xf00,r10,r17
ram:0006ca5e  mov r17,r16
ram:0006ca60  sar 0x8,r16
ram:0006ca62  ori 0x50,r16,r15
ram:0006ca66  mov r15,r14
ram:0006ca68  zxb r14
ram:0006ca6a  st.b r14,0x10[sp]
ram:0006ca6e  movea 0x10,sp,r12
ram:0006ca72  addi 0x1,r12,r13
ram:0006ca76  movhi 0x103,r0,r11
ram:0006ca7a  ld.hu -0x6258[r11],r11
ram:0006ca7e  andi 0xff,r11,r10
ram:0006ca82  mov r10,r17
ram:0006ca84  zxb r17
ram:0006ca86  st.b r17,0x0[r13]
ram:0006ca8a  movea 0xd0,r0,r6
ram:0006ca8e  movea 0x10,sp,r7
ram:0006ca92  mov 0x6,r8
ram:0006ca94  jarl 0x0003a4e6,lp
ram:0006ca98  br 0x0006cb1c
ram:0006ca9a  LAB_ram_0006ca9a: movea 0xf3,r0,r6
ram:0006ca9e  movea 0xf,sp,r7
ram:0006caa2  mov 0x1,r8
ram:0006caa4  jarl 0x0003a638,lp
ram:0006caa8  cmp r0,r10
ram:0006caaa  bne 0x0006cb1c
ram:0006caac  movhi 0x104,r0,r6
ram:0006cab0  ld.w 0x54f8[r6],r6
ram:0006cab4  mov 0x1,r7
ram:0006cab6  jarl 0x0002ed06,lp
ram:0006caba  mov 0xd29e1,r6
ram:0006cac0  jarl 0x0002ed62,lp
ram:0006cac4  br 0x0006cb1c
ram:0006cac6  LAB_ram_0006cac6: movhi 0x103,r0,r16
ram:0006caca  ld.bu -0x6255[r16],r16
ram:0006cace  cmp r0,r16
ram:0006cad0  be 0x0006cafe
ram:0006cad2  movhi 0x103,r0,r1
ram:0006cad6  st.b r0,-0x6255[r1]
ram:0006cada  movea 0xb0,r0,r15
ram:0006cade  st.b r15,0x10[sp]
ram:0006cae2  movea 0x10,sp,r13
ram:0006cae6  addi 0x1,r13,r14
ram:0006caea  mov 0xc,r12
ram:0006caec  st.b r12,0x0[r14]
ram:0006caf0  movea 0xd0,r0,r6
ram:0006caf4  movea 0x10,sp,r7
ram:0006caf8  mov 0x6,r8
ram:0006cafa  jarl 0x0003a4e6,lp
ram:0006cafe  LAB_ram_0006cafe: mov 0x2,r6
ram:0006cb00  jarl 0x000a5240,lp
ram:0006cb04  movhi 0x104,r0,r6
ram:0006cb08  ld.w 0x54f8[r6],r6
ram:0006cb0c  mov 0x8,r7
ram:0006cb0e  jarl 0x0002ed06,lp
ram:0006cb12  mov 0xd2a45,r6
ram:0006cb18  jarl 0x0002ed62,lp
ram:0006cb1c  LAB_ram_0006cb1c: ld.w 0x18[sp],lp
ram:0006cb20  addi 0x1c,sp,sp
ram:0006cb24  jmp [lp]
*/

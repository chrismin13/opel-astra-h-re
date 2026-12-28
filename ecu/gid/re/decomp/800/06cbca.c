// FUN_ram_0006cbca @ ram:0006cbca  (374 bytes)

void FUN_ram_0006cbca(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uVar2 = 0xff;
  local_18 = DAT_ram_000d2a65;
  local_17 = DAT_ram_000d2a66;
  local_16 = DAT_ram_000d2a67;
  uStack_15 = DAT_ram_000d2a68;
  uStack_14 = DAT_ram_000d2a69;
  uStack_13 = DAT_ram_000d2a6a;
  uVar3 = (*param_1 & 0xf) << 8 | (uint)param_1[1];
  iVar1 = (int)(uint)*param_1 >> 4;
  if (((iVar1 == 4) || (iVar1 - 6U < 2)) || (iVar1 - 9U < 2)) {
    uVar2 = (int)(uint)*param_1 >> 4;
  }
  else if (iVar1 - 9U == 6) {
    cs_post_message(0xed,param_1,6);
    cs_post_message(0xd0,param_1,6);
  }
  else {
    local_18 = *param_1 & 0xf | 0x10;
    local_17 = param_1[1];
    local_16 = 1;
    cs_post_message(0xd0,&local_18,6);
  }
  if (uVar2 < 7) {
    if (uVar2 == 4) {
      FUN_ram_0006cd40(param_1);
    }
    else if (uVar2 == 6) {
      FUN_ram_0006d118(param_1);
    }
  }
  else if (uVar2 == 7) {
    FUN_ram_0006d43e(uVar3,param_1);
  }
  else if (uVar2 == 9) {
    FUN_ram_0006d8ac(uVar3,param_1);
  }
  else if (uVar2 == 10) {
    FUN_ram_0006da54(uVar3,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006cbca  addi -0x18,sp,sp
ram:0006cbce  st.w lp,0x14[sp]
ram:0006cbd2  st.w r27,0x10[sp]
ram:0006cbd6  st.w r28,0xc[sp]
ram:0006cbda  st.w r29,0x8[sp]
ram:0006cbde  mov r6,r29
ram:0006cbe0  movea 0xff,r0,r27
ram:0006cbe4  mov 0xd2a65,r17
ram:0006cbea  movea 0x0,sp,r16
ram:0006cbee  ld.b 0x0[r17],r15
ram:0006cbf2  st.b r15,0x0[r16]
ram:0006cbf6  ld.b 0x1[r17],r14
ram:0006cbfa  st.b r14,0x1[r16]
ram:0006cbfe  ld.b 0x2[r17],r13
ram:0006cc02  st.b r13,0x2[r16]
ram:0006cc06  ld.b 0x3[r17],r12
ram:0006cc0a  st.b r12,0x3[r16]
ram:0006cc0e  ld.b 0x4[r17],r11
ram:0006cc12  st.b r11,0x4[r16]
ram:0006cc16  ld.b 0x5[r17],r10
ram:0006cc1a  st.b r10,0x5[r16]
ram:0006cc1e  ld.bu 0x0[r29],r17
ram:0006cc22  andi 0xf,r17,r16
ram:0006cc26  mov r16,r15
ram:0006cc28  shl 0x8,r15
ram:0006cc2a  andi 0xff00,r15,r14
ram:0006cc2e  mov r14,r13
ram:0006cc30  zxh r13
ram:0006cc32  mov r13,r28
ram:0006cc34  addi 0x1,r29,r12
ram:0006cc38  ld.bu 0x0[r12],r11
ram:0006cc3c  andi 0xff,r11,r10
ram:0006cc40  or r10,r28
ram:0006cc42  zxh r28
ram:0006cc44  ld.bu 0x0[r29],r17
ram:0006cc48  mov r17,r10
ram:0006cc4a  sar 0x4,r10
ram:0006cc4c  cmp 0x4,r10
ram:0006cc4e  be 0x0006cc62
ram:0006cc50  add -0x6,r10
ram:0006cc52  cmp 0x1,r10
ram:0006cc54  bnh 0x0006cc62
ram:0006cc56  add -0x3,r10
ram:0006cc58  cmp 0x1,r10
ram:0006cc5a  bnh 0x0006cc62
ram:0006cc5c  cmp 0x6,r10
ram:0006cc5e  be 0x0006cc76
ram:0006cc60  br 0x0006cc90
ram:0006cc62  LAB_ram_0006cc62: ld.bu 0x0[r29],r16
ram:0006cc66  mov r16,r15
ram:0006cc68  sar 0x4,r15
ram:0006cc6a  andi 0xf,r15,r14
ram:0006cc6e  mov r14,r13
ram:0006cc70  zxb r13
ram:0006cc72  mov r13,r27
ram:0006cc74  br 0x0006ccda
ram:0006cc76  LAB_ram_0006cc76: mov r29,r7
ram:0006cc78  movea 0xed,r0,r6
ram:0006cc7c  mov 0x6,r8
ram:0006cc7e  jarl 0x0003a4e6,lp
ram:0006cc82  mov r29,r7
ram:0006cc84  movea 0xd0,r0,r6
ram:0006cc88  mov 0x6,r8
ram:0006cc8a  jarl 0x0003a4e6,lp
ram:0006cc8e  br 0x0006ccda
ram:0006cc90  LAB_ram_0006cc90: movea 0x10,r0,r12
ram:0006cc94  st.b r12,0x0[sp]
ram:0006cc98  ld.bu 0x0[r29],r11
ram:0006cc9c  andi 0xf,r11,r10
ram:0006cca0  ld.bu 0x0[sp],r17
ram:0006cca4  or r10,r17
ram:0006cca6  st.b r17,0x0[sp]
ram:0006ccaa  movea 0x0,sp,r15
ram:0006ccae  addi 0x1,r15,r16
ram:0006ccb2  addi 0x1,r29,r14
ram:0006ccb6  ld.bu 0x0[r14],r13
ram:0006ccba  st.b r13,0x0[r16]
ram:0006ccbe  movea 0x0,sp,r11
ram:0006ccc2  addi 0x2,r11,r12
ram:0006ccc6  mov 0x1,r10
ram:0006ccc8  st.b r10,0x0[r12]
ram:0006cccc  movea 0xd0,r0,r6
ram:0006ccd0  movea 0x0,sp,r7
ram:0006ccd4  mov 0x6,r8
ram:0006ccd6  jarl 0x0003a4e6,lp
ram:0006ccda  LAB_ram_0006ccda: mov r27,r10
ram:0006ccdc  cmp 0x7,r10
ram:0006ccde  bnc 0x0006ccea
ram:0006cce0  cmp 0x4,r10
ram:0006cce2  be 0x0006ccf8
ram:0006cce4  cmp 0x6,r10
ram:0006cce6  be 0x0006cd00
ram:0006cce8  br 0x0006cd2a
ram:0006ccea  LAB_ram_0006ccea: cmp 0x7,r10
ram:0006ccec  be 0x0006cd08
ram:0006ccee  cmp 0x9,r10
ram:0006ccf0  be 0x0006cd14
ram:0006ccf2  cmp 0xa,r10
ram:0006ccf4  be 0x0006cd20
ram:0006ccf6  br 0x0006cd2a
ram:0006ccf8  LAB_ram_0006ccf8: mov r29,r6
ram:0006ccfa  jarl 0x0006cd40,lp
ram:0006ccfe  br 0x0006cd2a
ram:0006cd00  LAB_ram_0006cd00: mov r29,r6
ram:0006cd02  jarl 0x0006d118,lp
ram:0006cd06  br 0x0006cd2a
ram:0006cd08  LAB_ram_0006cd08: mov r28,r17
ram:0006cd0a  mov r17,r6
ram:0006cd0c  mov r29,r7
ram:0006cd0e  jarl 0x0006d43e,lp
ram:0006cd12  br 0x0006cd2a
ram:0006cd14  LAB_ram_0006cd14: mov r28,r16
ram:0006cd16  mov r16,r6
ram:0006cd18  mov r29,r7
ram:0006cd1a  jarl 0x0006d8ac,lp
ram:0006cd1e  br 0x0006cd2a
ram:0006cd20  LAB_ram_0006cd20: mov r28,r15
ram:0006cd22  mov r15,r6
ram:0006cd24  mov r29,r7
ram:0006cd26  jarl 0x0006da54,lp
ram:0006cd2a  LAB_ram_0006cd2a: ld.w 0x14[sp],lp
ram:0006cd2e  ld.w 0x8[sp],r29
ram:0006cd32  ld.w 0xc[sp],r28
ram:0006cd36  ld.w 0x10[sp],r27
ram:0006cd3a  addi 0x18,sp,sp
ram:0006cd3e  jmp [lp]
*/

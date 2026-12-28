// ft_dispatch @ ram:0006b646  (374 bytes)

/* First byte high digit: 4 read chip, 6 write chip, 7 information, 9 sound, A command, F echo */

void ft_dispatch(byte *param_1)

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
  local_18 = DAT_ram_000cf4a9;
  local_17 = DAT_ram_000cf4aa;
  local_16 = DAT_ram_000cf4ab;
  uStack_15 = DAT_ram_000cf4ac;
  uStack_14 = DAT_ram_000cf4ad;
  uStack_13 = DAT_ram_000cf4ae;
  uVar3 = (*param_1 & 0xf) << 8 | (uint)param_1[1];
  iVar1 = (int)(uint)*param_1 >> 4;
  if (((iVar1 == 4) || (iVar1 - 6U < 2)) || (iVar1 - 9U < 2)) {
    uVar2 = (int)(uint)*param_1 >> 4;
  }
  else if (iVar1 - 9U == 6) {
    cs_call_subscribers(0xed,param_1,6);
    cs_call_subscribers(0xd0,param_1,6);
  }
  else {
    local_18 = *param_1 & 0xf | 0x10;
    local_17 = param_1[1];
    local_16 = 1;
    cs_call_subscribers(0xd0,&local_18,6);
  }
  if (uVar2 < 7) {
    if (uVar2 == 4) {
      ft_read_chip(param_1);
    }
    else if (uVar2 == 6) {
      ft_write_chip(param_1);
    }
  }
  else if (uVar2 == 7) {
    ft_information(uVar3,param_1);
  }
  else if (uVar2 == 9) {
    ft_sound(uVar3,param_1);
  }
  else if (uVar2 == 10) {
    ft_command(uVar3,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006b646  addi -0x18,sp,sp
ram:0006b64a  st.w lp,0x14[sp]
ram:0006b64e  st.w r27,0x10[sp]
ram:0006b652  st.w r28,0xc[sp]
ram:0006b656  st.w r29,0x8[sp]
ram:0006b65a  mov r6,r29
ram:0006b65c  movea 0xff,r0,r27
ram:0006b660  mov 0xcf4a9,r17
ram:0006b666  movea 0x0,sp,r16
ram:0006b66a  ld.b 0x0[r17],r15
ram:0006b66e  st.b r15,0x0[r16]
ram:0006b672  ld.b 0x1[r17],r14
ram:0006b676  st.b r14,0x1[r16]
ram:0006b67a  ld.b 0x2[r17],r13
ram:0006b67e  st.b r13,0x2[r16]
ram:0006b682  ld.b 0x3[r17],r12
ram:0006b686  st.b r12,0x3[r16]
ram:0006b68a  ld.b 0x4[r17],r11
ram:0006b68e  st.b r11,0x4[r16]
ram:0006b692  ld.b 0x5[r17],r10
ram:0006b696  st.b r10,0x5[r16]
ram:0006b69a  ld.bu 0x0[r29],r17
ram:0006b69e  andi 0xf,r17,r16
ram:0006b6a2  mov r16,r15
ram:0006b6a4  shl 0x8,r15
ram:0006b6a6  andi 0xff00,r15,r14
ram:0006b6aa  mov r14,r13
ram:0006b6ac  zxh r13
ram:0006b6ae  mov r13,r28
ram:0006b6b0  addi 0x1,r29,r12
ram:0006b6b4  ld.bu 0x0[r12],r11
ram:0006b6b8  andi 0xff,r11,r10
ram:0006b6bc  or r10,r28
ram:0006b6be  zxh r28
ram:0006b6c0  ld.bu 0x0[r29],r17
ram:0006b6c4  mov r17,r10
ram:0006b6c6  sar 0x4,r10
ram:0006b6c8  cmp 0x4,r10
ram:0006b6ca  be 0x0006b6de
ram:0006b6cc  add -0x6,r10
ram:0006b6ce  cmp 0x1,r10
ram:0006b6d0  bnh 0x0006b6de
ram:0006b6d2  add -0x3,r10
ram:0006b6d4  cmp 0x1,r10
ram:0006b6d6  bnh 0x0006b6de
ram:0006b6d8  cmp 0x6,r10
ram:0006b6da  be 0x0006b6f2
ram:0006b6dc  br 0x0006b70c
ram:0006b6de  LAB_ram_0006b6de: ld.bu 0x0[r29],r16
ram:0006b6e2  mov r16,r15
ram:0006b6e4  sar 0x4,r15
ram:0006b6e6  andi 0xf,r15,r14
ram:0006b6ea  mov r14,r13
ram:0006b6ec  zxb r13
ram:0006b6ee  mov r13,r27
ram:0006b6f0  br 0x0006b756
ram:0006b6f2  LAB_ram_0006b6f2: mov r29,r7
ram:0006b6f4  movea 0xed,r0,r6
ram:0006b6f8  mov 0x6,r8
ram:0006b6fa  jarl 0x00039aae,lp
ram:0006b6fe  mov r29,r7
ram:0006b700  movea 0xd0,r0,r6
ram:0006b704  mov 0x6,r8
ram:0006b706  jarl 0x00039aae,lp
ram:0006b70a  br 0x0006b756
ram:0006b70c  LAB_ram_0006b70c: movea 0x10,r0,r12
ram:0006b710  st.b r12,0x0[sp]
ram:0006b714  ld.bu 0x0[r29],r11
ram:0006b718  andi 0xf,r11,r10
ram:0006b71c  ld.bu 0x0[sp],r17
ram:0006b720  or r10,r17
ram:0006b722  st.b r17,0x0[sp]
ram:0006b726  movea 0x0,sp,r15
ram:0006b72a  addi 0x1,r15,r16
ram:0006b72e  addi 0x1,r29,r14
ram:0006b732  ld.bu 0x0[r14],r13
ram:0006b736  st.b r13,0x0[r16]
ram:0006b73a  movea 0x0,sp,r11
ram:0006b73e  addi 0x2,r11,r12
ram:0006b742  mov 0x1,r10
ram:0006b744  st.b r10,0x0[r12]
ram:0006b748  movea 0xd0,r0,r6
ram:0006b74c  movea 0x0,sp,r7
ram:0006b750  mov 0x6,r8
ram:0006b752  jarl 0x00039aae,lp
ram:0006b756  LAB_ram_0006b756: mov r27,r10
ram:0006b758  cmp 0x7,r10
ram:0006b75a  bnc 0x0006b766
ram:0006b75c  cmp 0x4,r10
ram:0006b75e  be 0x0006b774
ram:0006b760  cmp 0x6,r10
ram:0006b762  be 0x0006b77c
ram:0006b764  br 0x0006b7a6
ram:0006b766  LAB_ram_0006b766: cmp 0x7,r10
ram:0006b768  be 0x0006b784
ram:0006b76a  cmp 0x9,r10
ram:0006b76c  be 0x0006b790
ram:0006b76e  cmp 0xa,r10
ram:0006b770  be 0x0006b79c
ram:0006b772  br 0x0006b7a6
ram:0006b774  LAB_ram_0006b774: mov r29,r6
ram:0006b776  jarl 0x0006b7bc,lp
ram:0006b77a  br 0x0006b7a6
ram:0006b77c  LAB_ram_0006b77c: mov r29,r6
ram:0006b77e  jarl 0x0006bb94,lp
ram:0006b782  br 0x0006b7a6
ram:0006b784  LAB_ram_0006b784: mov r28,r17
ram:0006b786  mov r17,r6
ram:0006b788  mov r29,r7
ram:0006b78a  jarl 0x0006beba,lp
ram:0006b78e  br 0x0006b7a6
ram:0006b790  LAB_ram_0006b790: mov r28,r16
ram:0006b792  mov r16,r6
ram:0006b794  mov r29,r7
ram:0006b796  jarl 0x0006c328,lp
ram:0006b79a  br 0x0006b7a6
ram:0006b79c  LAB_ram_0006b79c: mov r28,r15
ram:0006b79e  mov r15,r6
ram:0006b7a0  mov r29,r7
ram:0006b7a2  jarl 0x0006c4c8,lp
ram:0006b7a6  LAB_ram_0006b7a6: ld.w 0x14[sp],lp
ram:0006b7aa  ld.w 0x8[sp],r29
ram:0006b7ae  ld.w 0xc[sp],r28
ram:0006b7b2  ld.w 0x10[sp],r27
ram:0006b7b6  addi 0x18,sp,sp
ram:0006b7ba  jmp [lp]
*/

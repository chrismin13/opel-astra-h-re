// ft_dispatch @ ram:0006b4a2  (374 bytes)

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
  local_18 = DAT_ram_000ce489;
  local_17 = DAT_ram_000ce48a;
  local_16 = DAT_ram_000ce48b;
  uStack_15 = DAT_ram_000ce48c;
  uStack_14 = DAT_ram_000ce48d;
  uStack_13 = DAT_ram_000ce48e;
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
ram:0006b4a2  addi -0x18,sp,sp
ram:0006b4a6  st.w lp,0x14[sp]
ram:0006b4aa  st.w r27,0x10[sp]
ram:0006b4ae  st.w r28,0xc[sp]
ram:0006b4b2  st.w r29,0x8[sp]
ram:0006b4b6  mov r6,r29
ram:0006b4b8  movea 0xff,r0,r27
ram:0006b4bc  mov 0xce489,r17
ram:0006b4c2  movea 0x0,sp,r16
ram:0006b4c6  ld.b 0x0[r17],r15
ram:0006b4ca  st.b r15,0x0[r16]
ram:0006b4ce  ld.b 0x1[r17],r14
ram:0006b4d2  st.b r14,0x1[r16]
ram:0006b4d6  ld.b 0x2[r17],r13
ram:0006b4da  st.b r13,0x2[r16]
ram:0006b4de  ld.b 0x3[r17],r12
ram:0006b4e2  st.b r12,0x3[r16]
ram:0006b4e6  ld.b 0x4[r17],r11
ram:0006b4ea  st.b r11,0x4[r16]
ram:0006b4ee  ld.b 0x5[r17],r10
ram:0006b4f2  st.b r10,0x5[r16]
ram:0006b4f6  ld.bu 0x0[r29],r17
ram:0006b4fa  andi 0xf,r17,r16
ram:0006b4fe  mov r16,r15
ram:0006b500  shl 0x8,r15
ram:0006b502  andi 0xff00,r15,r14
ram:0006b506  mov r14,r13
ram:0006b508  zxh r13
ram:0006b50a  mov r13,r28
ram:0006b50c  addi 0x1,r29,r12
ram:0006b510  ld.bu 0x0[r12],r11
ram:0006b514  andi 0xff,r11,r10
ram:0006b518  or r10,r28
ram:0006b51a  zxh r28
ram:0006b51c  ld.bu 0x0[r29],r17
ram:0006b520  mov r17,r10
ram:0006b522  sar 0x4,r10
ram:0006b524  cmp 0x4,r10
ram:0006b526  be 0x0006b53a
ram:0006b528  add -0x6,r10
ram:0006b52a  cmp 0x1,r10
ram:0006b52c  bnh 0x0006b53a
ram:0006b52e  add -0x3,r10
ram:0006b530  cmp 0x1,r10
ram:0006b532  bnh 0x0006b53a
ram:0006b534  cmp 0x6,r10
ram:0006b536  be 0x0006b54e
ram:0006b538  br 0x0006b568
ram:0006b53a  LAB_ram_0006b53a: ld.bu 0x0[r29],r16
ram:0006b53e  mov r16,r15
ram:0006b540  sar 0x4,r15
ram:0006b542  andi 0xf,r15,r14
ram:0006b546  mov r14,r13
ram:0006b548  zxb r13
ram:0006b54a  mov r13,r27
ram:0006b54c  br 0x0006b5b2
ram:0006b54e  LAB_ram_0006b54e: mov r29,r7
ram:0006b550  movea 0xed,r0,r6
ram:0006b554  mov 0x6,r8
ram:0006b556  jarl 0x00039a90,lp
ram:0006b55a  mov r29,r7
ram:0006b55c  movea 0xd0,r0,r6
ram:0006b560  mov 0x6,r8
ram:0006b562  jarl 0x00039a90,lp
ram:0006b566  br 0x0006b5b2
ram:0006b568  LAB_ram_0006b568: movea 0x10,r0,r12
ram:0006b56c  st.b r12,0x0[sp]
ram:0006b570  ld.bu 0x0[r29],r11
ram:0006b574  andi 0xf,r11,r10
ram:0006b578  ld.bu 0x0[sp],r17
ram:0006b57c  or r10,r17
ram:0006b57e  st.b r17,0x0[sp]
ram:0006b582  movea 0x0,sp,r15
ram:0006b586  addi 0x1,r15,r16
ram:0006b58a  addi 0x1,r29,r14
ram:0006b58e  ld.bu 0x0[r14],r13
ram:0006b592  st.b r13,0x0[r16]
ram:0006b596  movea 0x0,sp,r11
ram:0006b59a  addi 0x2,r11,r12
ram:0006b59e  mov 0x1,r10
ram:0006b5a0  st.b r10,0x0[r12]
ram:0006b5a4  movea 0xd0,r0,r6
ram:0006b5a8  movea 0x0,sp,r7
ram:0006b5ac  mov 0x6,r8
ram:0006b5ae  jarl 0x00039a90,lp
ram:0006b5b2  LAB_ram_0006b5b2: mov r27,r10
ram:0006b5b4  cmp 0x7,r10
ram:0006b5b6  bnc 0x0006b5c2
ram:0006b5b8  cmp 0x4,r10
ram:0006b5ba  be 0x0006b5d0
ram:0006b5bc  cmp 0x6,r10
ram:0006b5be  be 0x0006b5d8
ram:0006b5c0  br 0x0006b602
ram:0006b5c2  LAB_ram_0006b5c2: cmp 0x7,r10
ram:0006b5c4  be 0x0006b5e0
ram:0006b5c6  cmp 0x9,r10
ram:0006b5c8  be 0x0006b5ec
ram:0006b5ca  cmp 0xa,r10
ram:0006b5cc  be 0x0006b5f8
ram:0006b5ce  br 0x0006b602
ram:0006b5d0  LAB_ram_0006b5d0: mov r29,r6
ram:0006b5d2  jarl 0x0006b618,lp
ram:0006b5d6  br 0x0006b602
ram:0006b5d8  LAB_ram_0006b5d8: mov r29,r6
ram:0006b5da  jarl 0x0006b9f0,lp
ram:0006b5de  br 0x0006b602
ram:0006b5e0  LAB_ram_0006b5e0: mov r28,r17
ram:0006b5e2  mov r17,r6
ram:0006b5e4  mov r29,r7
ram:0006b5e6  jarl 0x0006bd16,lp
ram:0006b5ea  br 0x0006b602
ram:0006b5ec  LAB_ram_0006b5ec: mov r28,r16
ram:0006b5ee  mov r16,r6
ram:0006b5f0  mov r29,r7
ram:0006b5f2  jarl 0x0006c184,lp
ram:0006b5f6  br 0x0006b602
ram:0006b5f8  LAB_ram_0006b5f8: mov r28,r15
ram:0006b5fa  mov r15,r6
ram:0006b5fc  mov r29,r7
ram:0006b5fe  jarl 0x0006c324,lp
ram:0006b602  LAB_ram_0006b602: ld.w 0x14[sp],lp
ram:0006b606  ld.w 0x8[sp],r29
ram:0006b60a  ld.w 0xc[sp],r28
ram:0006b60e  ld.w 0x10[sp],r27
ram:0006b612  addi 0x18,sp,sp
ram:0006b616  jmp [lp]
*/

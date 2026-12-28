// Key_ProcessPriorityState @ ram:000a14d0  (250 bytes)

/* Display owner changed: knob and steering wheel keys follow the owner */

void Key_ProcessPriorityState(int param_1)

{
  int iVar1;
  uint uVar2;
  char cStack_11;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  uVar2 = (uint)*(byte *)(param_1 + 1);
  DAT_ram_010c2664 = uVar2;
  DAT_ram_010c268c = uVar2;
  iVar1 = furucomm_node_info(uVar2,&cStack_11,auStack_10);
  if (iVar1 == 0) {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("ProcessPriorityState: Could not determine if FU 0x%x is internal or external",uVar2)
    ;
  }
  else if (cStack_11 == '\0') {
    iVar1 = furucomm_user_of_node(uVar2,&uStack_c);
    if (iVar1 == 0) {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("ProcessPriorityState: Could not map FU 0x%x to ECU node id",uVar2);
    }
    else {
      DAT_ram_010c27a0 = uStack_c;
      DAT_ram_010c27a4 = 0;
    }
  }
  else {
    DAT_ram_010c27a0 = 6;
    DAT_ram_010c27a4 = uVar2;
    DAT_ram_010c27a8 = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:000a14d0  addi -0x14,sp,sp
ram:000a14d4  st.w lp,0x10[sp]
ram:000a14d8  st.w r29,0xc[sp]
ram:000a14dc  mov r6,r10
ram:000a14de  ld.bu 0x1[r10],r29
ram:000a14e2  mov 0x10c2414,r16
ram:000a14e8  addi 0x244,r16,r17
ram:000a14ec  mov r29,r15
ram:000a14ee  st.w r15,0xc[r17]
ram:000a14f2  mov 0x10c2414,r13
ram:000a14f8  addi 0x26c,r13,r14
ram:000a14fc  mov r29,r12
ram:000a14fe  st.w r12,0xc[r14]
ram:000a1502  mov r29,r11
ram:000a1504  mov r11,r6
ram:000a1506  movea 0x3,sp,r7
ram:000a150a  movea 0x4,sp,r8
ram:000a150e  jarl 0x0006cf98,lp
ram:000a1512  cmp r0,r10
ram:000a1514  be 0x000a15a0
ram:000a1516  ld.bu 0x3[sp],r10
ram:000a151a  cmp r0,r10
ram:000a151c  be 0x000a1550
ram:000a151e  mov 0x10c2694,r16
ram:000a1524  addi 0x108,r16,r17
ram:000a1528  mov 0x6,r15
ram:000a152a  st.w r15,0x4[r17]
ram:000a152e  mov 0x10c2694,r13
ram:000a1534  addi 0x108,r13,r14
ram:000a1538  mov r29,r12
ram:000a153a  st.w r12,0x8[r14]
ram:000a153e  mov 0x10c2694,r10
ram:000a1544  addi 0x108,r10,r11
ram:000a1548  mov r29,r17
ram:000a154a  st.w r17,0xc[r11]
ram:000a154e  br 0x000a15bc
ram:000a1550  LAB_ram_000a1550: mov r29,r16
ram:000a1552  mov r16,r6
ram:000a1554  movea 0x8,sp,r7
ram:000a1558  jarl 0x0006d024,lp
ram:000a155c  cmp r0,r10
ram:000a155e  be 0x000a1582
ram:000a1560  mov 0x10c2694,r14
ram:000a1566  addi 0x108,r14,r15
ram:000a156a  ld.w 0x8[sp],r13
ram:000a156e  st.w r13,0x4[r15]
ram:000a1572  mov 0x10c2694,r11
ram:000a1578  addi 0x108,r11,r12
ram:000a157c  st.w r0,0x8[r12]
ram:000a1580  br 0x000a15bc
ram:000a1582  LAB_ram_000a1582: movhi 0x10c,r0,r6
ram:000a1586  ld.w 0x2400[r6],r6
ram:000a158a  mov 0x1,r7
ram:000a158c  jarl 0x0002e1d4,lp
ram:000a1590  mov r29,r10
ram:000a1592  mov r10,r7
ram:000a1594  mov 0xd7ab0,r6
ram:000a159a  jarl 0x0002e230,lp
ram:000a159e  br 0x000a15bc
ram:000a15a0  LAB_ram_000a15a0: movhi 0x10c,r0,r6
ram:000a15a4  ld.w 0x2400[r6],r6
ram:000a15a8  mov 0x1,r7
ram:000a15aa  jarl 0x0002e1d4,lp
ram:000a15ae  mov r29,r17
ram:000a15b0  mov r17,r7
ram:000a15b2  mov 0xd7aec,r6
ram:000a15b8  jarl 0x0002e230,lp
ram:000a15bc  LAB_ram_000a15bc: ld.w 0x10[sp],lp
ram:000a15c0  ld.w 0xc[sp],r29
ram:000a15c4  addi 0x14,sp,sp
ram:000a15c8  jmp [lp]
*/

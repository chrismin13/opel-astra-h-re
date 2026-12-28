// FuRuCom_OnNodeFrame @ ram:0006d40c  (212 bytes)

/* CAN callback of the 0x691/0x697/0x698 style node frames: sets the unit bit of the sender
   (frame[0] & 0xF, frame[1] & 0xF), posts DAH_DISP_PRIO_REQ (0x32) */

undefined4 FuRuCom_OnNodeFrame(int param_1)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 8);
  iVar2 = comm_state_allows(4);
  if ((iVar2 != 0) && (pbVar4 != (byte *)0x0)) {
    bVar3 = *pbVar4 & 0xf;
    uVar1 = (ushort)(1 << (pbVar4[1] & 0xf));
    if (bVar3 == 1) {
      DAT_ram_010aa428 = DAT_ram_010aa428 | uVar1;
    }
    else if (bVar3 == 7) {
      DAT_ram_010aa426 = DAT_ram_010aa426 | uVar1;
    }
    else if (bVar3 == 8) {
      DAT_ram_010aa424 = DAT_ram_010aa424 | uVar1;
    }
    else {
      log_begin_module(DAT_ram_010aa418,2);
      log_printf("Unknown src address %x",*pbVar4);
    }
    cs_post_message(0x32,pbVar4,8);
  }
  return 0;
}


/* ---- disassembly ----
ram:0006d40c  add -0x8,sp
ram:0006d40e  st.w lp,0x4[sp]
ram:0006d412  st.w r29,0x0[sp]
ram:0006d416  mov r6,r10
ram:0006d418  ld.w 0x8[r10],r29
ram:0006d41c  mov 0x4,r6
ram:0006d41e  jarl 0x00023d6e,lp
ram:0006d422  mov r10,r11
ram:0006d424  cmp r0,r11
ram:0006d426  bne 0x0006d42c
ram:0006d428  mov 0x0,r11
ram:0006d42a  br 0x0006d4d2
ram:0006d42c  LAB_ram_0006d42c: cmp r0,r29
ram:0006d42e  be 0x0006d4d0
ram:0006d430  ld.bu 0x0[r29],r17
ram:0006d434  andi 0xf,r17,r16
ram:0006d438  mov r16,r15
ram:0006d43a  zxb r15
ram:0006d43c  addi 0x1,r29,r14
ram:0006d440  ld.bu 0x0[r14],r13
ram:0006d444  andi 0xf,r13,r12
ram:0006d448  mov 0x1,r10
ram:0006d44a  mov r10,r11
ram:0006d44c  shl r12,r11
ram:0006d450  mov r11,r17
ram:0006d452  zxh r17
ram:0006d454  mov r17,r10
ram:0006d456  mov r15,r11
ram:0006d458  cmp 0x1,r11
ram:0006d45a  be 0x0006d466
ram:0006d45c  cmp 0x7,r11
ram:0006d45e  be 0x0006d492
ram:0006d460  cmp 0x8,r11
ram:0006d462  be 0x0006d47c
ram:0006d464  br 0x0006d4a6
ram:0006d466  LAB_ram_0006d466: mov r10,r16
ram:0006d468  mov r16,r15
ram:0006d46a  mov 0x10aa428,r10
ram:0006d470  ld.hu 0x0[r10],r14
ram:0006d474  or r15,r14
ram:0006d476  st.h r14,0x0[r10]
ram:0006d47a  br 0x0006d4c4
ram:0006d47c  LAB_ram_0006d47c: mov r10,r13
ram:0006d47e  mov r13,r12
ram:0006d480  mov 0x10aa424,r10
ram:0006d486  ld.hu 0x0[r10],r11
ram:0006d48a  or r12,r11
ram:0006d48c  st.h r11,0x0[r10]
ram:0006d490  br 0x0006d4c4
ram:0006d492  LAB_ram_0006d492: mov r10,r17
ram:0006d494  mov 0x10aa426,r10
ram:0006d49a  ld.hu 0x0[r10],r16
ram:0006d49e  or r17,r16
ram:0006d4a0  st.h r16,0x0[r10]
ram:0006d4a4  br 0x0006d4c4
ram:0006d4a6  LAB_ram_0006d4a6: movhi 0x10b,r0,r6
ram:0006d4aa  ld.w -0x5be8[r6],r6
ram:0006d4ae  mov 0x2,r7
ram:0006d4b0  jarl 0x0002e1c2,lp
ram:0006d4b4  ld.bu 0x0[r29],r15
ram:0006d4b8  mov r15,r7
ram:0006d4ba  mov 0xce82e,r6
ram:0006d4c0  jarl 0x0002e21e,lp
ram:0006d4c4  LAB_ram_0006d4c4: mov r29,r7
ram:0006d4c6  movea 0x32,r0,r6
ram:0006d4ca  mov 0x8,r8
ram:0006d4cc  jarl 0x00039be2,lp
ram:0006d4d0  LAB_ram_0006d4d0: mov 0x0,r11
ram:0006d4d2  LAB_ram_0006d4d2: mov r11,r10
ram:0006d4d4  ld.w 0x4[sp],lp
ram:0006d4d8  ld.w 0x0[sp],r29
ram:0006d4dc  add 0x8,sp
ram:0006d4de  jmp [lp]
*/

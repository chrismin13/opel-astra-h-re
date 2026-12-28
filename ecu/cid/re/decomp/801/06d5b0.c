// FuRuCom_OnNodeFrame @ ram:0006d5b0  (212 bytes)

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
      DAT_ram_010aa554 = DAT_ram_010aa554 | uVar1;
    }
    else if (bVar3 == 7) {
      DAT_ram_010aa552 = DAT_ram_010aa552 | uVar1;
    }
    else if (bVar3 == 8) {
      DAT_ram_010aa550 = DAT_ram_010aa550 | uVar1;
    }
    else {
      log_begin_module(DAT_ram_010aa544,2);
      log_printf("Unknown src address %x",*pbVar4);
    }
    cs_post_message(0x32,pbVar4,8);
  }
  return 0;
}


/* ---- disassembly ----
ram:0006d5b0  add -0x8,sp
ram:0006d5b2  st.w lp,0x4[sp]
ram:0006d5b6  st.w r29,0x0[sp]
ram:0006d5ba  mov r6,r10
ram:0006d5bc  ld.w 0x8[r10],r29
ram:0006d5c0  mov 0x4,r6
ram:0006d5c2  jarl 0x00023d80,lp
ram:0006d5c6  mov r10,r11
ram:0006d5c8  cmp r0,r11
ram:0006d5ca  bne 0x0006d5d0
ram:0006d5cc  mov 0x0,r11
ram:0006d5ce  br 0x0006d676
ram:0006d5d0  LAB_ram_0006d5d0: cmp r0,r29
ram:0006d5d2  be 0x0006d674
ram:0006d5d4  ld.bu 0x0[r29],r17
ram:0006d5d8  andi 0xf,r17,r16
ram:0006d5dc  mov r16,r15
ram:0006d5de  zxb r15
ram:0006d5e0  addi 0x1,r29,r14
ram:0006d5e4  ld.bu 0x0[r14],r13
ram:0006d5e8  andi 0xf,r13,r12
ram:0006d5ec  mov 0x1,r10
ram:0006d5ee  mov r10,r11
ram:0006d5f0  shl r12,r11
ram:0006d5f4  mov r11,r17
ram:0006d5f6  zxh r17
ram:0006d5f8  mov r17,r10
ram:0006d5fa  mov r15,r11
ram:0006d5fc  cmp 0x1,r11
ram:0006d5fe  be 0x0006d60a
ram:0006d600  cmp 0x7,r11
ram:0006d602  be 0x0006d636
ram:0006d604  cmp 0x8,r11
ram:0006d606  be 0x0006d620
ram:0006d608  br 0x0006d64a
ram:0006d60a  LAB_ram_0006d60a: mov r10,r16
ram:0006d60c  mov r16,r15
ram:0006d60e  mov 0x10aa554,r10
ram:0006d614  ld.hu 0x0[r10],r14
ram:0006d618  or r15,r14
ram:0006d61a  st.h r14,0x0[r10]
ram:0006d61e  br 0x0006d668
ram:0006d620  LAB_ram_0006d620: mov r10,r13
ram:0006d622  mov r13,r12
ram:0006d624  mov 0x10aa550,r10
ram:0006d62a  ld.hu 0x0[r10],r11
ram:0006d62e  or r12,r11
ram:0006d630  st.h r11,0x0[r10]
ram:0006d634  br 0x0006d668
ram:0006d636  LAB_ram_0006d636: mov r10,r17
ram:0006d638  mov 0x10aa552,r10
ram:0006d63e  ld.hu 0x0[r10],r16
ram:0006d642  or r17,r16
ram:0006d644  st.h r16,0x0[r10]
ram:0006d648  br 0x0006d668
ram:0006d64a  LAB_ram_0006d64a: movhi 0x10b,r0,r6
ram:0006d64e  ld.w -0x5abc[r6],r6
ram:0006d652  mov 0x2,r7
ram:0006d654  jarl 0x0002e1d4,lp
ram:0006d658  ld.bu 0x0[r29],r15
ram:0006d65c  mov r15,r7
ram:0006d65e  mov 0xcf84e,r6
ram:0006d664  jarl 0x0002e230,lp
ram:0006d668  LAB_ram_0006d668: mov r29,r7
ram:0006d66a  movea 0x32,r0,r6
ram:0006d66e  mov 0x8,r8
ram:0006d670  jarl 0x00039c00,lp
ram:0006d674  LAB_ram_0006d674: mov 0x0,r11
ram:0006d676  LAB_ram_0006d676: mov r11,r10
ram:0006d678  ld.w 0x4[sp],lp
ram:0006d67c  ld.w 0x0[sp],r29
ram:0006d680  add 0x8,sp
ram:0006d682  jmp [lp]
*/

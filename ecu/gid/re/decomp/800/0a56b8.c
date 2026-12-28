// FUN_ram_000a56b8 @ ram:000a56b8  (160 bytes)

void FUN_ram_000a56b8(void)

{
  int iVar1;
  
  if (DAT_ram_01002561 == '\x03') {
    DAT_ram_01002561 = '\x02';
  }
  else if (DAT_ram_01002561 == '\x02') {
    DAT_ram_01002561 = '\x01';
    DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0xf7;
  }
  else if (DAT_ram_01002561 == '\x01') {
    DAT_ram_01002561 = '\0';
    iVar1 = FUN_ram_0003a638(0x3c,0,0);
    if (iVar1 == 0) {
      FUN_ram_0002ed06(DAT_ram_010418b8,1);
      log_printf(
                "power_manager (disGeneralStatusConfirmation): CS_PostMessage(MSG_PM_INTERNAL_RESET) failed\n"
                );
    }
  }
  else {
    DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0xf7;
  }
  return;
}


/* ---- disassembly ----
ram:000a56b8  add -0x4,sp
ram:000a56ba  st.w lp,0x0[sp]
ram:000a56be  movhi 0x100,r0,r17
ram:000a56c2  ld.bu 0x2561[r17],r17
ram:000a56c6  cmp 0x3,r17
ram:000a56c8  bne 0x000a56dc
ram:000a56ca  mov 0x1002561,r10
ram:000a56d0  ld.bu 0x0[r10],r16
ram:000a56d4  add -0x1,r16
ram:000a56d6  st.b r16,0x0[r10]
ram:000a56da  br 0x000a5750
ram:000a56dc  LAB_ram_000a56dc: movhi 0x100,r0,r15
ram:000a56e0  ld.bu 0x2561[r15],r15
ram:000a56e4  cmp 0x2,r15
ram:000a56e6  bne 0x000a5702
ram:000a56e8  mov 0x1002561,r10
ram:000a56ee  ld.bu 0x0[r10],r14
ram:000a56f2  add -0x1,r14
ram:000a56f4  st.b r14,0x0[r10]
ram:000a56f8  movhi 0x104,r0,r1
ram:000a56fc  clr1 0x3,0x4eb4[r1]
ram:000a5700  br 0x000a5750
ram:000a5702  LAB_ram_000a5702: movhi 0x100,r0,r13
ram:000a5706  ld.bu 0x2561[r13],r13
ram:000a570a  cmp 0x1,r13
ram:000a570c  bne 0x000a5748
ram:000a570e  mov 0x1002561,r10
ram:000a5714  ld.bu 0x0[r10],r12
ram:000a5718  add -0x1,r12
ram:000a571a  st.b r12,0x0[r10]
ram:000a571e  movea 0x3c,r0,r6
ram:000a5722  mov 0x0,r7
ram:000a5724  mov 0x0,r8
ram:000a5726  jarl 0x0003a638,lp
ram:000a572a  cmp r0,r10
ram:000a572c  bne 0x000a5750
ram:000a572e  movhi 0x104,r0,r6
ram:000a5732  ld.w 0x18b8[r6],r6
ram:000a5736  mov 0x1,r7
ram:000a5738  jarl 0x0002ed06,lp
ram:000a573c  mov 0xeffac,r6
ram:000a5742  jarl 0x0002ed62,lp
ram:000a5746  br 0x000a5750
ram:000a5748  LAB_ram_000a5748: movhi 0x104,r0,r1
ram:000a574c  clr1 0x3,0x4eb4[r1]
ram:000a5750  LAB_ram_000a5750: ld.w 0x0[sp],lp
ram:000a5754  add 0x4,sp
ram:000a5756  jmp [lp]
*/

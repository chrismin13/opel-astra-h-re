// FUN_ram_0003e140 @ ram:0003e140  (78 bytes)

void FUN_ram_0003e140(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_2 + 8) == '\x02') && (*(int *)(param_2 + 4) == 0x7e)) {
    uVar1 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar1,8);
    log_printf("HandleKeyGroupMessage:Incoming key group transfer, KeyGroup_2 GROUPSTATE_INACTIVE");
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_ram_0003e18e(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003e140  add -0x8,sp
ram:0003e142  st.w lp,0x4[sp]
ram:0003e146  st.w r29,0x0[sp]
ram:0003e14a  mov r6,r29
ram:0003e14c  ld.bu 0x8[r7],r17
ram:0003e150  cmp 0x2,r17
ram:0003e152  bne 0x0003e182
ram:0003e154  ld.w 0x4[r7],r16
ram:0003e158  addi -0x7e,r16,r0
ram:0003e15c  bne 0x0003e182
ram:0003e15e  jarl 0x0003c7e0,lp
ram:0003e162  mov r10,r6
ram:0003e164  mov 0x8,r7
ram:0003e166  jarl 0x0002ed06,lp
ram:0003e16a  mov 0xca934,r6
ram:0003e170  jarl 0x0002ed62,lp
ram:0003e174  addi 0x4,r29,r15
ram:0003e178  st.w r0,0x0[r15]
ram:0003e17c  mov r29,r6
ram:0003e17e  jarl 0x0003e18e,lp
ram:0003e182  LAB_ram_0003e182: ld.w 0x4[sp],lp
ram:0003e186  ld.w 0x0[sp],r29
ram:0003e18a  add 0x8,sp
ram:0003e18c  jmp [lp]
*/

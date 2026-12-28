// FUN_ram_0003deaa @ ram:0003deaa  (78 bytes)

void FUN_ram_0003deaa(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_2 + 8) == '\x02') && (*(int *)(param_2 + 4) == 0x7e)) {
    uVar1 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar1,8);
    log_printf("HandleKeyGroupMessage:Incoming key group transfer, KeyGroup_2 GROUPSTATE_INACTIVE");
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_ram_0003def8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003deaa  add -0x8,sp
ram:0003deac  st.w lp,0x4[sp]
ram:0003deb0  st.w r29,0x0[sp]
ram:0003deb4  mov r6,r29
ram:0003deb6  ld.bu 0x8[r7],r17
ram:0003deba  cmp 0x2,r17
ram:0003debc  bne 0x0003deec
ram:0003debe  ld.w 0x4[r7],r16
ram:0003dec2  addi -0x7e,r16,r0
ram:0003dec6  bne 0x0003deec
ram:0003dec8  jarl 0x0003c54a,lp
ram:0003decc  mov r10,r6
ram:0003dece  mov 0x8,r7
ram:0003ded0  jarl 0x0002ea64,lp
ram:0003ded4  mov 0xcb78c,r6
ram:0003deda  jarl 0x0002eac0,lp
ram:0003dede  addi 0x4,r29,r15
ram:0003dee2  st.w r0,0x0[r15]
ram:0003dee6  mov r29,r6
ram:0003dee8  jarl 0x0003def8,lp
ram:0003deec  LAB_ram_0003deec: ld.w 0x4[sp],lp
ram:0003def0  ld.w 0x0[sp],r29
ram:0003def4  add 0x8,sp
ram:0003def6  jmp [lp]
*/

// FUN_ram_0003def8 @ ram:0003def8  (156 bytes)

void FUN_ram_0003def8(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char cStack_9;
  
  cStack_9 = '\0';
  if ((*param_1 == 1) || (param_1[1] == 1)) {
    cStack_9 = '\x01';
  }
  else {
    if (*param_1 == 2) {
      return;
    }
    if (param_1[1] == 2) {
      return;
    }
  }
  if (cStack_9 != (char)param_1[4]) {
    uVar1 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar1,8);
    if (cStack_9 == '\0') {
      pcVar2 = "false";
    }
    else {
      pcVar2 = "true";
    }
    log_printf("ApplyEhuRotaryState() : Ignore EHU key events = %s",pcVar2);
    *(char *)(param_1 + 4) = cStack_9;
    cs_post_message(0x34,&cStack_9,1);
  }
  return;
}


/* ---- disassembly ----
ram:0003def8  add -0xc,sp
ram:0003defa  st.w lp,0x8[sp]
ram:0003defe  st.w r29,0x4[sp]
ram:0003df02  mov r6,r29
ram:0003df04  st.b r0,0x3[sp]
ram:0003df08  ld.w 0x0[r29],r17
ram:0003df0c  cmp 0x1,r17
ram:0003df0e  be 0x0003df1c
ram:0003df10  addi 0x4,r29,r16
ram:0003df14  ld.w 0x0[r16],r15
ram:0003df18  cmp 0x1,r15
ram:0003df1a  bne 0x0003df24
ram:0003df1c  LAB_ram_0003df1c: mov 0x1,r14
ram:0003df1e  st.b r14,0x3[sp]
ram:0003df22  br 0x0003df38
ram:0003df24  LAB_ram_0003df24: ld.w 0x0[r29],r13
ram:0003df28  cmp 0x2,r13
ram:0003df2a  be 0x0003df88
ram:0003df2c  addi 0x4,r29,r12
ram:0003df30  ld.w 0x0[r12],r11
ram:0003df34  cmp 0x2,r11
ram:0003df36  be 0x0003df88
ram:0003df38  LAB_ram_0003df38: ld.bu 0x3[sp],r10
ram:0003df3c  ld.bu 0x10[r29],r17
ram:0003df40  cmp r17,r10
ram:0003df42  be 0x0003df88
ram:0003df44  jarl 0x0003c54a,lp
ram:0003df48  mov r10,r6
ram:0003df4a  mov 0x8,r7
ram:0003df4c  jarl 0x0002ea64,lp
ram:0003df50  ld.bu 0x3[sp],r16
ram:0003df54  cmp r0,r16
ram:0003df56  be 0x0003df60
ram:0003df58  mov 0xcb7e8,r10
ram:0003df5e  br 0x0003df66
ram:0003df60  LAB_ram_0003df60: mov 0xcb7e0,r10
ram:0003df66  LAB_ram_0003df66: mov r10,r7
ram:0003df68  mov 0xcb7f0,r6
ram:0003df6e  jarl 0x0002eac0,lp
ram:0003df72  ld.bu 0x3[sp],r15
ram:0003df76  st.b r15,0x10[r29]
ram:0003df7a  movea 0x3,sp,r7
ram:0003df7e  movea 0x34,r0,r6
ram:0003df82  mov 0x1,r8
ram:0003df84  jarl 0x0003a250,lp
ram:0003df88  LAB_ram_0003df88: ld.w 0x8[sp],lp
ram:0003df8c  ld.w 0x4[sp],r29
ram:0003df90  add 0xc,sp
ram:0003df92  jmp [lp]
*/

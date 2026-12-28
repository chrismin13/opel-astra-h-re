// FUN_ram_0003e18e @ ram:0003e18e  (156 bytes)

void FUN_ram_0003e18e(int *param_1)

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
    uVar1 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar1,8);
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
ram:0003e18e  add -0xc,sp
ram:0003e190  st.w lp,0x8[sp]
ram:0003e194  st.w r29,0x4[sp]
ram:0003e198  mov r6,r29
ram:0003e19a  st.b r0,0x3[sp]
ram:0003e19e  ld.w 0x0[r29],r17
ram:0003e1a2  cmp 0x1,r17
ram:0003e1a4  be 0x0003e1b2
ram:0003e1a6  addi 0x4,r29,r16
ram:0003e1aa  ld.w 0x0[r16],r15
ram:0003e1ae  cmp 0x1,r15
ram:0003e1b0  bne 0x0003e1ba
ram:0003e1b2  LAB_ram_0003e1b2: mov 0x1,r14
ram:0003e1b4  st.b r14,0x3[sp]
ram:0003e1b8  br 0x0003e1ce
ram:0003e1ba  LAB_ram_0003e1ba: ld.w 0x0[r29],r13
ram:0003e1be  cmp 0x2,r13
ram:0003e1c0  be 0x0003e21e
ram:0003e1c2  addi 0x4,r29,r12
ram:0003e1c6  ld.w 0x0[r12],r11
ram:0003e1ca  cmp 0x2,r11
ram:0003e1cc  be 0x0003e21e
ram:0003e1ce  LAB_ram_0003e1ce: ld.bu 0x3[sp],r10
ram:0003e1d2  ld.bu 0x10[r29],r17
ram:0003e1d6  cmp r17,r10
ram:0003e1d8  be 0x0003e21e
ram:0003e1da  jarl 0x0003c7e0,lp
ram:0003e1de  mov r10,r6
ram:0003e1e0  mov 0x8,r7
ram:0003e1e2  jarl 0x0002ed06,lp
ram:0003e1e6  ld.bu 0x3[sp],r16
ram:0003e1ea  cmp r0,r16
ram:0003e1ec  be 0x0003e1f6
ram:0003e1ee  mov 0xca990,r10
ram:0003e1f4  br 0x0003e1fc
ram:0003e1f6  LAB_ram_0003e1f6: mov 0xca988,r10
ram:0003e1fc  LAB_ram_0003e1fc: mov r10,r7
ram:0003e1fe  mov 0xca998,r6
ram:0003e204  jarl 0x0002ed62,lp
ram:0003e208  ld.bu 0x3[sp],r15
ram:0003e20c  st.b r15,0x10[r29]
ram:0003e210  movea 0x3,sp,r7
ram:0003e214  movea 0x34,r0,r6
ram:0003e218  mov 0x1,r8
ram:0003e21a  jarl 0x0003a4e6,lp
ram:0003e21e  LAB_ram_0003e21e: ld.w 0x8[sp],lp
ram:0003e222  ld.w 0x4[sp],r29
ram:0003e226  add 0xc,sp
ram:0003e228  jmp [lp]
*/

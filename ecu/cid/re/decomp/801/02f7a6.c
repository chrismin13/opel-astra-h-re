// shell_cmd_setdimming @ ram:0002f7a6  (204 bytes)

/* Command SetDimming 0-100 (message 0xAE) */

bool shell_cmd_setdimming(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  byte bStack_8;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetDimming: SetDimming [arg]\r\n");
      shell_print("arg is a number between 0 and 100.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SetDimming");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"setdimming");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    bStack_8 = shell_parse_number(&DAT_ram_010d5647);
    if (100 < bStack_8) {
      bStack_8 = 100;
    }
    local_14 = 4;
    uStack_10 = 3;
    uStack_c = 0x303;
    cs_call_subscribers(0xae,&local_14,0x10);
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002f7a6  addi -0x14,sp,sp
ram:0002f7aa  st.w lp,0x10[sp]
ram:0002f7ae  mov r7,r12
ram:0002f7b0  mov 0x0,r11
ram:0002f7b2  mov r6,r10
ram:0002f7b4  cmp 0x3,r10
ram:0002f7b6  bnc 0x0002f7c2
ram:0002f7b8  cmp r0,r10
ram:0002f7ba  be 0x0002f804
ram:0002f7bc  cmp 0x2,r10
ram:0002f7be  be 0x0002f7f4
ram:0002f7c0  br 0x0002f864
ram:0002f7c2  LAB_ram_0002f7c2: cmp 0x4,r10
ram:0002f7c4  bc 0x0002f7ce
ram:0002f7c6  be 0x0002f7de
ram:0002f7c8  cmp 0x5,r10
ram:0002f7ca  be 0x0002f81c
ram:0002f7cc  br 0x0002f864
ram:0002f7ce  LAB_ram_0002f7ce: mov r12,r6
ram:0002f7d0  mov 0xbe908,r7
ram:0002f7d6  jarl 0x000b8f26,lp
ram:0002f7da  mov 0x1,r11
ram:0002f7dc  br 0x0002f864
ram:0002f7de  LAB_ram_0002f7de: mov r12,r6
ram:0002f7e0  mov 0xbe914,r7
ram:0002f7e6  jarl 0x000b8f3a,lp
ram:0002f7ea  mov r10,r11
ram:0002f7ec  cmp r0,r11
ram:0002f7ee  setfe r11
ram:0002f7f2  br 0x0002f864
ram:0002f7f4  LAB_ram_0002f7f4: mov r12,r6
ram:0002f7f6  mov 0xbe900,r7
ram:0002f7fc  jarl 0x000b8f26,lp
ram:0002f800  mov 0x1,r11
ram:0002f802  br 0x0002f864
ram:0002f804  LAB_ram_0002f804: mov 0xbe920,r6
ram:0002f80a  jarl 0x0002e752,lp
ram:0002f80e  mov 0xbe940,r6
ram:0002f814  jarl 0x0002e752,lp
ram:0002f818  mov 0x1,r11
ram:0002f81a  br 0x0002f864
ram:0002f81c  LAB_ram_0002f81c: mov 0x10d55f7,r16
ram:0002f822  addi 0x50,r16,r17
ram:0002f826  mov r17,r6
ram:0002f828  jarl 0x00032500,lp
ram:0002f82c  zxb r10
ram:0002f82e  mov r10,r15
ram:0002f830  addi -0x65,r15,r0
ram:0002f834  bnc 0x0002f83a
ram:0002f836  movea 0x64,r0,r10
ram:0002f83a  LAB_ram_0002f83a: mov 0x4,r14
ram:0002f83c  st.w r14,0x0[sp]
ram:0002f840  mov 0x3,r13
ram:0002f842  st.w r13,0x4[sp]
ram:0002f846  movea 0x303,r0,r12
ram:0002f84a  st.h r12,0x8[sp]
ram:0002f84e  st.b r10,0xc[sp]
ram:0002f852  movea 0x0,sp,r7
ram:0002f856  movea 0xae,r0,r6
ram:0002f85a  movea 0x10,r0,r8
ram:0002f85e  jarl 0x00039aae,lp
ram:0002f862  mov 0x1,r11
ram:0002f864  LAB_ram_0002f864: zxb r11
ram:0002f866  mov r11,r10
ram:0002f868  ld.w 0x10[sp],lp
ram:0002f86c  addi 0x14,sp,sp
ram:0002f870  jmp [lp]
*/

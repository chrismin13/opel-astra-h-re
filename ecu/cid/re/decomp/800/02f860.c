// shell_cmd_setcontrast @ ram:0002f860  (214 bytes)

/* Command SetContrast 0-10000 (message 0xAC) */

bool shell_cmd_setcontrast(uint param_1,undefined4 param_2)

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
      shell_print("SetContrast: SetContrast [arg1]\r\n");
      shell_print("Sets the contrast on the display.\r\n");
      shell_print("arg is a number between 0 and 100.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SetContrast");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"setcontrast");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    bStack_8 = shell_parse_number(&DAT_ram_010d4d1f);
    if (100 < bStack_8) {
      bStack_8 = 100;
    }
    local_14 = 4;
    uStack_10 = 3;
    uStack_c = 0xad;
    cs_post_message(0xad,&local_14,0x10);
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002f860  addi -0x14,sp,sp
ram:0002f864  st.w lp,0x10[sp]
ram:0002f868  mov r7,r12
ram:0002f86a  mov 0x0,r11
ram:0002f86c  mov r6,r10
ram:0002f86e  cmp 0x3,r10
ram:0002f870  bnc 0x0002f87c
ram:0002f872  cmp r0,r10
ram:0002f874  be 0x0002f8be
ram:0002f876  cmp 0x2,r10
ram:0002f878  be 0x0002f8ae
ram:0002f87a  br 0x0002f928
ram:0002f87c  LAB_ram_0002f87c: cmp 0x4,r10
ram:0002f87e  bc 0x0002f888
ram:0002f880  be 0x0002f898
ram:0002f882  cmp 0x5,r10
ram:0002f884  be 0x0002f8e0
ram:0002f886  br 0x0002f928
ram:0002f888  LAB_ram_0002f888: mov r12,r6
ram:0002f88a  mov 0xbdaa4,r7
ram:0002f890  jarl 0x000b8076,lp
ram:0002f894  mov 0x1,r11
ram:0002f896  br 0x0002f928
ram:0002f898  LAB_ram_0002f898: mov r12,r6
ram:0002f89a  mov 0xbdab0,r7
ram:0002f8a0  jarl 0x000b808a,lp
ram:0002f8a4  mov r10,r11
ram:0002f8a6  cmp r0,r11
ram:0002f8a8  setfe r11
ram:0002f8ac  br 0x0002f928
ram:0002f8ae  LAB_ram_0002f8ae: mov r12,r6
ram:0002f8b0  mov 0xbda9c,r7
ram:0002f8b6  jarl 0x000b8076,lp
ram:0002f8ba  mov 0x1,r11
ram:0002f8bc  br 0x0002f928
ram:0002f8be  LAB_ram_0002f8be: mov 0xbdae0,r6
ram:0002f8c4  jarl 0x0002e740,lp
ram:0002f8c8  mov 0xbdabc,r6
ram:0002f8ce  jarl 0x0002e740,lp
ram:0002f8d2  mov 0xbdb04,r6
ram:0002f8d8  jarl 0x0002e740,lp
ram:0002f8dc  mov 0x1,r11
ram:0002f8de  br 0x0002f928
ram:0002f8e0  LAB_ram_0002f8e0: mov 0x10d4ccf,r16
ram:0002f8e6  addi 0x50,r16,r17
ram:0002f8ea  mov r17,r6
ram:0002f8ec  jarl 0x000324ee,lp
ram:0002f8f0  zxb r10
ram:0002f8f2  mov r10,r15
ram:0002f8f4  addi -0x65,r15,r0
ram:0002f8f8  bnc 0x0002f8fe
ram:0002f8fa  movea 0x64,r0,r10
ram:0002f8fe  LAB_ram_0002f8fe: mov 0x4,r14
ram:0002f900  st.w r14,0x0[sp]
ram:0002f904  mov 0x3,r13
ram:0002f906  st.w r13,0x4[sp]
ram:0002f90a  movea 0xad,r0,r12
ram:0002f90e  st.h r12,0x8[sp]
ram:0002f912  st.b r10,0xc[sp]
ram:0002f916  movea 0x0,sp,r7
ram:0002f91a  movea 0xad,r0,r6
ram:0002f91e  movea 0x10,r0,r8
ram:0002f922  jarl 0x00039be2,lp
ram:0002f926  mov 0x1,r11
ram:0002f928  LAB_ram_0002f928: zxb r11
ram:0002f92a  mov r11,r10
ram:0002f92c  ld.w 0x10[sp],lp
ram:0002f930  addi 0x14,sp,sp
ram:0002f934  jmp [lp]
*/

// shell_cmd_setcontrast @ ram:0002f872  (214 bytes)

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
    bStack_8 = shell_parse_number(&DAT_ram_010d5647);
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
ram:0002f872  addi -0x14,sp,sp
ram:0002f876  st.w lp,0x10[sp]
ram:0002f87a  mov r7,r12
ram:0002f87c  mov 0x0,r11
ram:0002f87e  mov r6,r10
ram:0002f880  cmp 0x3,r10
ram:0002f882  bnc 0x0002f88e
ram:0002f884  cmp r0,r10
ram:0002f886  be 0x0002f8d0
ram:0002f888  cmp 0x2,r10
ram:0002f88a  be 0x0002f8c0
ram:0002f88c  br 0x0002f93a
ram:0002f88e  LAB_ram_0002f88e: cmp 0x4,r10
ram:0002f890  bc 0x0002f89a
ram:0002f892  be 0x0002f8aa
ram:0002f894  cmp 0x5,r10
ram:0002f896  be 0x0002f8f2
ram:0002f898  br 0x0002f93a
ram:0002f89a  LAB_ram_0002f89a: mov r12,r6
ram:0002f89c  mov 0xbe970,r7
ram:0002f8a2  jarl 0x000b8f26,lp
ram:0002f8a6  mov 0x1,r11
ram:0002f8a8  br 0x0002f93a
ram:0002f8aa  LAB_ram_0002f8aa: mov r12,r6
ram:0002f8ac  mov 0xbe97c,r7
ram:0002f8b2  jarl 0x000b8f3a,lp
ram:0002f8b6  mov r10,r11
ram:0002f8b8  cmp r0,r11
ram:0002f8ba  setfe r11
ram:0002f8be  br 0x0002f93a
ram:0002f8c0  LAB_ram_0002f8c0: mov r12,r6
ram:0002f8c2  mov 0xbe968,r7
ram:0002f8c8  jarl 0x000b8f26,lp
ram:0002f8cc  mov 0x1,r11
ram:0002f8ce  br 0x0002f93a
ram:0002f8d0  LAB_ram_0002f8d0: mov 0xbe9ac,r6
ram:0002f8d6  jarl 0x0002e752,lp
ram:0002f8da  mov 0xbe988,r6
ram:0002f8e0  jarl 0x0002e752,lp
ram:0002f8e4  mov 0xbe9d0,r6
ram:0002f8ea  jarl 0x0002e752,lp
ram:0002f8ee  mov 0x1,r11
ram:0002f8f0  br 0x0002f93a
ram:0002f8f2  LAB_ram_0002f8f2: mov 0x10d55f7,r16
ram:0002f8f8  addi 0x50,r16,r17
ram:0002f8fc  mov r17,r6
ram:0002f8fe  jarl 0x00032500,lp
ram:0002f902  zxb r10
ram:0002f904  mov r10,r15
ram:0002f906  addi -0x65,r15,r0
ram:0002f90a  bnc 0x0002f910
ram:0002f90c  movea 0x64,r0,r10
ram:0002f910  LAB_ram_0002f910: mov 0x4,r14
ram:0002f912  st.w r14,0x0[sp]
ram:0002f916  mov 0x3,r13
ram:0002f918  st.w r13,0x4[sp]
ram:0002f91c  movea 0xad,r0,r12
ram:0002f920  st.h r12,0x8[sp]
ram:0002f924  st.b r10,0xc[sp]
ram:0002f928  movea 0x0,sp,r7
ram:0002f92c  movea 0xad,r0,r6
ram:0002f930  movea 0x10,r0,r8
ram:0002f934  jarl 0x00039c00,lp
ram:0002f938  mov 0x1,r11
ram:0002f93a  LAB_ram_0002f93a: zxb r11
ram:0002f93c  mov r11,r10
ram:0002f93e  ld.w 0x10[sp],lp
ram:0002f942  addi 0x14,sp,sp
ram:0002f946  jmp [lp]
*/

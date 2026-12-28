// FUN_ram_000302b6 @ ram:000302b6  (214 bytes)

bool FUN_ram_000302b6(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  ushort uStack_8;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetContrast: SetContrast [arg1]\r\n");
      shell_print("Sets the contrast on the display.\r\n");
      shell_print(" arg1 - PWM level value from 0 to 10 000.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"SetContrast");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"setcontrast");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    uStack_8 = FUN_ram_00032f44(&DAT_ram_01045b0f);
    if (10000 < uStack_8) {
      uStack_8 = 10000;
    }
    local_14 = 4;
    uStack_10 = 3;
    uStack_c = 0x301;
    cs_post_message(0xac,&local_14,0x10);
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:000302b6  addi -0x14,sp,sp
ram:000302ba  st.w lp,0x10[sp]
ram:000302be  mov r7,r12
ram:000302c0  mov 0x0,r11
ram:000302c2  mov r6,r10
ram:000302c4  cmp 0x3,r10
ram:000302c6  bnc 0x000302d2
ram:000302c8  cmp r0,r10
ram:000302ca  be 0x00030314
ram:000302cc  cmp 0x2,r10
ram:000302ce  be 0x00030304
ram:000302d0  br 0x0003037e
ram:000302d2  LAB_ram_000302d2: cmp 0x4,r10
ram:000302d4  bc 0x000302de
ram:000302d6  be 0x000302ee
ram:000302d8  cmp 0x5,r10
ram:000302da  be 0x00030336
ram:000302dc  br 0x0003037e
ram:000302de  LAB_ram_000302de: mov r12,r6
ram:000302e0  mov 0xc3558,r7
ram:000302e6  jarl 0x000bd5f2,lp
ram:000302ea  mov 0x1,r11
ram:000302ec  br 0x0003037e
ram:000302ee  LAB_ram_000302ee: mov r12,r6
ram:000302f0  mov 0xc3564,r7
ram:000302f6  jarl 0x000bd606,lp
ram:000302fa  mov r10,r11
ram:000302fc  cmp r0,r11
ram:000302fe  setfe r11
ram:00030302  br 0x0003037e
ram:00030304  LAB_ram_00030304: mov r12,r6
ram:00030306  mov 0xc3550,r7
ram:0003030c  jarl 0x000bd5f2,lp
ram:00030310  mov 0x1,r11
ram:00030312  br 0x0003037e
ram:00030314  LAB_ram_00030314: mov 0xc35c0,r6
ram:0003031a  jarl 0x0002f284,lp
ram:0003031e  mov 0xc3570,r6
ram:00030324  jarl 0x0002f284,lp
ram:00030328  mov 0xc3594,r6
ram:0003032e  jarl 0x0002f284,lp
ram:00030332  mov 0x1,r11
ram:00030334  br 0x0003037e
ram:00030336  LAB_ram_00030336: mov 0x1045abf,r16
ram:0003033c  addi 0x50,r16,r17
ram:00030340  mov r17,r6
ram:00030342  jarl 0x00032f44,lp
ram:00030346  zxh r10
ram:00030348  mov r10,r15
ram:0003034a  addi -0x2711,r15,r0
ram:0003034e  bnc 0x00030354
ram:00030350  movea 0x2710,r0,r10
ram:00030354  LAB_ram_00030354: mov 0x4,r14
ram:00030356  st.w r14,0x0[sp]
ram:0003035a  mov 0x3,r13
ram:0003035c  st.w r13,0x4[sp]
ram:00030360  movea 0x301,r0,r12
ram:00030364  st.h r12,0x8[sp]
ram:00030368  st.h r10,0xc[sp]
ram:0003036c  movea 0x0,sp,r7
ram:00030370  movea 0xac,r0,r6
ram:00030374  movea 0x10,r0,r8
ram:00030378  jarl 0x0003a4e6,lp
ram:0003037c  mov 0x1,r11
ram:0003037e  LAB_ram_0003037e: zxb r11
ram:00030380  mov r11,r10
ram:00030382  ld.w 0x10[sp],lp
ram:00030386  addi 0x14,sp,sp
ram:0003038a  jmp [lp]
*/

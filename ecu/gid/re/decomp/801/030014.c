// FUN_ram_00030014 @ ram:00030014  (214 bytes)

bool FUN_ram_00030014(uint param_1,undefined4 param_2)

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
      FUN_ram_000be4b2(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"SetContrast");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"setcontrast");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    uStack_8 = FUN_ram_00032ca2(&DAT_ram_01046437);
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
ram:00030014  addi -0x14,sp,sp
ram:00030018  st.w lp,0x10[sp]
ram:0003001c  mov r7,r12
ram:0003001e  mov 0x0,r11
ram:00030020  mov r6,r10
ram:00030022  cmp 0x3,r10
ram:00030024  bnc 0x00030030
ram:00030026  cmp r0,r10
ram:00030028  be 0x00030072
ram:0003002a  cmp 0x2,r10
ram:0003002c  be 0x00030062
ram:0003002e  br 0x000300dc
ram:00030030  LAB_ram_00030030: cmp 0x4,r10
ram:00030032  bc 0x0003003c
ram:00030034  be 0x0003004c
ram:00030036  cmp 0x5,r10
ram:00030038  be 0x00030094
ram:0003003a  br 0x000300dc
ram:0003003c  LAB_ram_0003003c: mov r12,r6
ram:0003003e  mov 0xc43b0,r7
ram:00030044  jarl 0x000be4b2,lp
ram:00030048  mov 0x1,r11
ram:0003004a  br 0x000300dc
ram:0003004c  LAB_ram_0003004c: mov r12,r6
ram:0003004e  mov 0xc43bc,r7
ram:00030054  jarl 0x000be4c6,lp
ram:00030058  mov r10,r11
ram:0003005a  cmp r0,r11
ram:0003005c  setfe r11
ram:00030060  br 0x000300dc
ram:00030062  LAB_ram_00030062: mov r12,r6
ram:00030064  mov 0xc43a8,r7
ram:0003006a  jarl 0x000be4b2,lp
ram:0003006e  mov 0x1,r11
ram:00030070  br 0x000300dc
ram:00030072  LAB_ram_00030072: mov 0xc4418,r6
ram:00030078  jarl 0x0002efe2,lp
ram:0003007c  mov 0xc43c8,r6
ram:00030082  jarl 0x0002efe2,lp
ram:00030086  mov 0xc43ec,r6
ram:0003008c  jarl 0x0002efe2,lp
ram:00030090  mov 0x1,r11
ram:00030092  br 0x000300dc
ram:00030094  LAB_ram_00030094: mov 0x10463e7,r16
ram:0003009a  addi 0x50,r16,r17
ram:0003009e  mov r17,r6
ram:000300a0  jarl 0x00032ca2,lp
ram:000300a4  zxh r10
ram:000300a6  mov r10,r15
ram:000300a8  addi -0x2711,r15,r0
ram:000300ac  bnc 0x000300b2
ram:000300ae  movea 0x2710,r0,r10
ram:000300b2  LAB_ram_000300b2: mov 0x4,r14
ram:000300b4  st.w r14,0x0[sp]
ram:000300b8  mov 0x3,r13
ram:000300ba  st.w r13,0x4[sp]
ram:000300be  movea 0x301,r0,r12
ram:000300c2  st.h r12,0x8[sp]
ram:000300c6  st.h r10,0xc[sp]
ram:000300ca  movea 0x0,sp,r7
ram:000300ce  movea 0xac,r0,r6
ram:000300d2  movea 0x10,r0,r8
ram:000300d6  jarl 0x0003a250,lp
ram:000300da  mov 0x1,r11
ram:000300dc  LAB_ram_000300dc: zxb r11
ram:000300de  mov r11,r10
ram:000300e0  ld.w 0x10[sp],lp
ram:000300e4  addi 0x14,sp,sp
ram:000300e8  jmp [lp]
*/

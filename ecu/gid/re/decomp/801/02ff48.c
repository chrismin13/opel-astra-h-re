// FUN_ram_0002ff48 @ ram:0002ff48  (204 bytes)

bool FUN_ram_0002ff48(uint param_1,undefined4 param_2)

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
      FUN_ram_000be4b2(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"SetDimming");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"setdimming");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    bStack_8 = FUN_ram_00032ca2(&DAT_ram_01046437);
    if (100 < bStack_8) {
      bStack_8 = 100;
    }
    local_14 = 4;
    uStack_10 = 3;
    uStack_c = 0x303;
    cs_post_message(0xae,&local_14,0x10);
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002ff48  addi -0x14,sp,sp
ram:0002ff4c  st.w lp,0x10[sp]
ram:0002ff50  mov r7,r12
ram:0002ff52  mov 0x0,r11
ram:0002ff54  mov r6,r10
ram:0002ff56  cmp 0x3,r10
ram:0002ff58  bnc 0x0002ff64
ram:0002ff5a  cmp r0,r10
ram:0002ff5c  be 0x0002ffa6
ram:0002ff5e  cmp 0x2,r10
ram:0002ff60  be 0x0002ff96
ram:0002ff62  br 0x00030006
ram:0002ff64  LAB_ram_0002ff64: cmp 0x4,r10
ram:0002ff66  bc 0x0002ff70
ram:0002ff68  be 0x0002ff80
ram:0002ff6a  cmp 0x5,r10
ram:0002ff6c  be 0x0002ffbe
ram:0002ff6e  br 0x00030006
ram:0002ff70  LAB_ram_0002ff70: mov r12,r6
ram:0002ff72  mov 0xc4348,r7
ram:0002ff78  jarl 0x000be4b2,lp
ram:0002ff7c  mov 0x1,r11
ram:0002ff7e  br 0x00030006
ram:0002ff80  LAB_ram_0002ff80: mov r12,r6
ram:0002ff82  mov 0xc4354,r7
ram:0002ff88  jarl 0x000be4c6,lp
ram:0002ff8c  mov r10,r11
ram:0002ff8e  cmp r0,r11
ram:0002ff90  setfe r11
ram:0002ff94  br 0x00030006
ram:0002ff96  LAB_ram_0002ff96: mov r12,r6
ram:0002ff98  mov 0xc4340,r7
ram:0002ff9e  jarl 0x000be4b2,lp
ram:0002ffa2  mov 0x1,r11
ram:0002ffa4  br 0x00030006
ram:0002ffa6  LAB_ram_0002ffa6: mov 0xc4360,r6
ram:0002ffac  jarl 0x0002efe2,lp
ram:0002ffb0  mov 0xc4380,r6
ram:0002ffb6  jarl 0x0002efe2,lp
ram:0002ffba  mov 0x1,r11
ram:0002ffbc  br 0x00030006
ram:0002ffbe  LAB_ram_0002ffbe: mov 0x10463e7,r16
ram:0002ffc4  addi 0x50,r16,r17
ram:0002ffc8  mov r17,r6
ram:0002ffca  jarl 0x00032ca2,lp
ram:0002ffce  zxb r10
ram:0002ffd0  mov r10,r15
ram:0002ffd2  addi -0x65,r15,r0
ram:0002ffd6  bnc 0x0002ffdc
ram:0002ffd8  movea 0x64,r0,r10
ram:0002ffdc  LAB_ram_0002ffdc: mov 0x4,r14
ram:0002ffde  st.w r14,0x0[sp]
ram:0002ffe2  mov 0x3,r13
ram:0002ffe4  st.w r13,0x4[sp]
ram:0002ffe8  movea 0x303,r0,r12
ram:0002ffec  st.h r12,0x8[sp]
ram:0002fff0  st.b r10,0xc[sp]
ram:0002fff4  movea 0x0,sp,r7
ram:0002fff8  movea 0xae,r0,r6
ram:0002fffc  movea 0x10,r0,r8
ram:00030000  jarl 0x0003a250,lp
ram:00030004  mov 0x1,r11
ram:00030006  LAB_ram_00030006: zxb r11
ram:00030008  mov r11,r10
ram:0003000a  ld.w 0x10[sp],lp
ram:0003000e  addi 0x14,sp,sp
ram:00030012  jmp [lp]
*/

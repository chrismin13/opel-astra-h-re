// FUN_ram_0002ff9c @ ram:0002ff9c  (158 bytes)

bool FUN_ram_0002ff9c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("HWIndex: Hardware index\r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c33ac);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"HWIndex");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"hwindex");
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    uVar2 = FUN_ram_000a4d40();
    FUN_ram_000bcaae(&DAT_ram_01046007,"Hardware index = %d \r\n",uVar2);
    shell_print(&DAT_ram_01046007);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0002ff9c  add -0x4,sp
ram:0002ff9e  st.w lp,0x0[sp]
ram:0002ffa2  mov r7,r12
ram:0002ffa4  mov 0x0,r11
ram:0002ffa6  mov r6,r10
ram:0002ffa8  cmp 0x3,r10
ram:0002ffaa  bnc 0x0002ffb6
ram:0002ffac  cmp r0,r10
ram:0002ffae  be 0x0002fff8
ram:0002ffb0  cmp 0x2,r10
ram:0002ffb2  be 0x0002ffe8
ram:0002ffb4  br 0x0003002a
ram:0002ffb6  LAB_ram_0002ffb6: cmp 0x4,r10
ram:0002ffb8  bc 0x0002ffc2
ram:0002ffba  be 0x0002ffd2
ram:0002ffbc  cmp 0x5,r10
ram:0002ffbe  be 0x00030006
ram:0002ffc0  br 0x0003002a
ram:0002ffc2  LAB_ram_0002ffc2: mov r12,r6
ram:0002ffc4  mov 0xc339c,r7
ram:0002ffca  jarl 0x000bd5f2,lp
ram:0002ffce  mov 0x1,r11
ram:0002ffd0  br 0x0003002a
ram:0002ffd2  LAB_ram_0002ffd2: mov r12,r6
ram:0002ffd4  mov 0xc33a4,r7
ram:0002ffda  jarl 0x000bd606,lp
ram:0002ffde  mov r10,r11
ram:0002ffe0  cmp r0,r11
ram:0002ffe2  setfe r11
ram:0002ffe6  br 0x0003002a
ram:0002ffe8  LAB_ram_0002ffe8: mov r12,r6
ram:0002ffea  mov 0xc33ac,r7
ram:0002fff0  jarl 0x000bd5f2,lp
ram:0002fff4  mov 0x1,r11
ram:0002fff6  br 0x0003002a
ram:0002fff8  LAB_ram_0002fff8: mov 0xc33b0,r6
ram:0002fffe  jarl 0x0002f284,lp
ram:00030002  mov 0x1,r11
ram:00030004  br 0x0003002a
ram:00030006  LAB_ram_00030006: jarl 0x000a4d40,lp
ram:0003000a  mov r10,r17
ram:0003000c  mov r17,r8
ram:0003000e  mov 0x1046007,r6
ram:00030014  mov 0xc33cc,r7
ram:0003001a  jarl 0x000bcaae,lp
ram:0003001e  mov 0x1046007,r6
ram:00030024  jarl 0x0002f284,lp
ram:00030028  mov 0x1,r11
ram:0003002a  LAB_ram_0003002a: mov r11,r16
ram:0003002c  mov r16,r11
ram:0003002e  zxb r11
ram:00030030  mov r11,r10
ram:00030032  ld.w 0x0[sp],lp
ram:00030036  add 0x4,sp
ram:00030038  jmp [lp]
*/

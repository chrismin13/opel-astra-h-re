// FUN_ram_0006ec72 @ ram:0006ec72  (80 bytes)

undefined2 FUN_ram_0006ec72(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = (param_1 & 0xff) - 0x40;
  if (uVar2 == 1) {
    uVar1 = FUN_ram_00019c8c();
  }
  else if (5 < uVar2) {
    if (uVar2 == 6) {
      uVar1 = FUN_ram_00019266();
    }
    else if (uVar2 < 8) {
      uVar1 = FUN_ram_00019bf2();
    }
    else if (uVar2 == 8) {
      uVar1 = FUN_ram_00019b58();
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006ec72  add -0x4,sp
ram:0006ec74  st.w lp,0x0[sp]
ram:0006ec78  zxb r6
ram:0006ec7a  mov 0x0,r11
ram:0006ec7c  mov r6,r17
ram:0006ec7e  addi -0x40,r17,r10
ram:0006ec82  cmp 0x1,r10
ram:0006ec84  be 0x0006ecac
ram:0006ec86  cmp 0x6,r10
ram:0006ec88  bc 0x0006ecb2
ram:0006ec8a  be 0x0006ec94
ram:0006ec8c  cmp 0x8,r10
ram:0006ec8e  bc 0x0006eca4
ram:0006ec90  be 0x0006ec9c
ram:0006ec92  br 0x0006ecb2
ram:0006ec94  LAB_ram_0006ec94: jarl 0x00019266,lp
ram:0006ec98  mov r10,r11
ram:0006ec9a  br 0x0006ecb2
ram:0006ec9c  LAB_ram_0006ec9c: jarl 0x00019b58,lp
ram:0006eca0  mov r10,r11
ram:0006eca2  br 0x0006ecb2
ram:0006eca4  LAB_ram_0006eca4: jarl 0x00019bf2,lp
ram:0006eca8  mov r10,r11
ram:0006ecaa  br 0x0006ecb2
ram:0006ecac  LAB_ram_0006ecac: jarl 0x00019c8c,lp
ram:0006ecb0  mov r10,r11
ram:0006ecb2  LAB_ram_0006ecb2: mov r11,r16
ram:0006ecb4  mov r16,r11
ram:0006ecb6  zxh r11
ram:0006ecb8  mov r11,r10
ram:0006ecba  ld.w 0x0[sp],lp
ram:0006ecbe  add 0x4,sp
ram:0006ecc0  jmp [lp]
*/

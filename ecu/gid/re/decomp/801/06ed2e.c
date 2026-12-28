// FUN_ram_0006ed2e @ ram:0006ed2e  (80 bytes)

undefined2 FUN_ram_0006ed2e(uint param_1)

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
ram:0006ed2e  add -0x4,sp
ram:0006ed30  st.w lp,0x0[sp]
ram:0006ed34  zxb r6
ram:0006ed36  mov 0x0,r11
ram:0006ed38  mov r6,r17
ram:0006ed3a  addi -0x40,r17,r10
ram:0006ed3e  cmp 0x1,r10
ram:0006ed40  be 0x0006ed68
ram:0006ed42  cmp 0x6,r10
ram:0006ed44  bc 0x0006ed6e
ram:0006ed46  be 0x0006ed50
ram:0006ed48  cmp 0x8,r10
ram:0006ed4a  bc 0x0006ed60
ram:0006ed4c  be 0x0006ed58
ram:0006ed4e  br 0x0006ed6e
ram:0006ed50  LAB_ram_0006ed50: jarl 0x00019266,lp
ram:0006ed54  mov r10,r11
ram:0006ed56  br 0x0006ed6e
ram:0006ed58  LAB_ram_0006ed58: jarl 0x00019b58,lp
ram:0006ed5c  mov r10,r11
ram:0006ed5e  br 0x0006ed6e
ram:0006ed60  LAB_ram_0006ed60: jarl 0x00019bf2,lp
ram:0006ed64  mov r10,r11
ram:0006ed66  br 0x0006ed6e
ram:0006ed68  LAB_ram_0006ed68: jarl 0x00019c8c,lp
ram:0006ed6c  mov r10,r11
ram:0006ed6e  LAB_ram_0006ed6e: mov r11,r16
ram:0006ed70  mov r16,r11
ram:0006ed72  zxh r11
ram:0006ed74  mov r11,r10
ram:0006ed76  ld.w 0x0[sp],lp
ram:0006ed7a  add 0x4,sp
ram:0006ed7c  jmp [lp]
*/

// FUN_ram_0002e1c0 @ ram:0002e1c0  (76 bytes)

undefined4 FUN_ram_0002e1c0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar1 = 1;
    }
    else if (param_1 < 3) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c35d0);
      uVar1 = 1;
    }
    else if (param_1 == 3) {
      FUN_ram_000be4b2(param_2,"dctrl");
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0002e1c0  add -0x4,sp
ram:0002e1c2  st.w lp,0x0[sp]
ram:0002e1c6  mov r7,r10
ram:0002e1c8  mov 0x0,r11
ram:0002e1ca  mov r6,r12
ram:0002e1cc  cmp 0x1,r12
ram:0002e1ce  bc 0x0002e1fc
ram:0002e1d0  be 0x0002e1da
ram:0002e1d2  cmp 0x3,r12
ram:0002e1d4  bc 0x0002e1ee
ram:0002e1d6  be 0x0002e1de
ram:0002e1d8  br 0x0002e1fc
ram:0002e1da  LAB_ram_0002e1da: mov 0x1,r11
ram:0002e1dc  br 0x0002e1fc
ram:0002e1de  LAB_ram_0002e1de: mov r10,r6
ram:0002e1e0  mov 0xc35c8,r7
ram:0002e1e6  jarl 0x000be4b2,lp
ram:0002e1ea  mov 0x1,r11
ram:0002e1ec  br 0x0002e1fc
ram:0002e1ee  LAB_ram_0002e1ee: mov r10,r6
ram:0002e1f0  mov 0xc35d0,r7
ram:0002e1f6  jarl 0x000be4b2,lp
ram:0002e1fa  mov 0x1,r11
ram:0002e1fc  LAB_ram_0002e1fc: mov r11,r17
ram:0002e1fe  mov r17,r11
ram:0002e200  zxb r11
ram:0002e202  mov r11,r10
ram:0002e204  ld.w 0x0[sp],lp
ram:0002e208  add 0x4,sp
ram:0002e20a  jmp [lp]
*/

// FUN_ram_0002e462 @ ram:0002e462  (76 bytes)

undefined4 FUN_ram_0002e462(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar1 = 1;
    }
    else if (param_1 < 3) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c2778);
      uVar1 = 1;
    }
    else if (param_1 == 3) {
      FUN_ram_000bd5f2(param_2,"dctrl");
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0002e462  add -0x4,sp
ram:0002e464  st.w lp,0x0[sp]
ram:0002e468  mov r7,r10
ram:0002e46a  mov 0x0,r11
ram:0002e46c  mov r6,r12
ram:0002e46e  cmp 0x1,r12
ram:0002e470  bc 0x0002e49e
ram:0002e472  be 0x0002e47c
ram:0002e474  cmp 0x3,r12
ram:0002e476  bc 0x0002e490
ram:0002e478  be 0x0002e480
ram:0002e47a  br 0x0002e49e
ram:0002e47c  LAB_ram_0002e47c: mov 0x1,r11
ram:0002e47e  br 0x0002e49e
ram:0002e480  LAB_ram_0002e480: mov r10,r6
ram:0002e482  mov 0xc2770,r7
ram:0002e488  jarl 0x000bd5f2,lp
ram:0002e48c  mov 0x1,r11
ram:0002e48e  br 0x0002e49e
ram:0002e490  LAB_ram_0002e490: mov r10,r6
ram:0002e492  mov 0xc2778,r7
ram:0002e498  jarl 0x000bd5f2,lp
ram:0002e49c  mov 0x1,r11
ram:0002e49e  LAB_ram_0002e49e: mov r11,r17
ram:0002e4a0  mov r17,r11
ram:0002e4a2  zxb r11
ram:0002e4a4  mov r11,r10
ram:0002e4a6  ld.w 0x0[sp],lp
ram:0002e4aa  add 0x4,sp
ram:0002e4ac  jmp [lp]
*/

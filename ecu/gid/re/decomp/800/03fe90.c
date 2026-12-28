// FUN_ram_0003fe90 @ ram:0003fe90  (80 bytes)

undefined4 FUN_ram_0003fe90(undefined4 param_1,undefined4 param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = FUN_ram_00033406(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = FUN_ram_000333ac(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fe90  add -0x4,sp
ram:0003fe92  st.w lp,0x0[sp]
ram:0003fe96  mov r7,r10
ram:0003fe98  zxb r9
ram:0003fe9a  mov r9,r17
ram:0003fe9c  cmp r0,r17
ram:0003fe9e  be 0x0003febc
ram:0003fea0  mov r10,r6
ram:0003fea2  ld.bu 0x0[r8],r16
ram:0003fea6  mov r16,r7
ram:0003fea8  jarl 0x000333ac,lp
ram:0003feac  mov r10,r11
ram:0003feae  cmp r0,r11
ram:0003feb0  be 0x0003feb6
ram:0003feb2  mov 0x0,r11
ram:0003feb4  br 0x0003fed6
ram:0003feb6  LAB_ram_0003feb6: movea 0x31,r0,r11
ram:0003feba  br 0x0003fed6
ram:0003febc  LAB_ram_0003febc: mov r10,r6
ram:0003febe  ld.bu 0x0[r8],r15
ram:0003fec2  mov r15,r7
ram:0003fec4  jarl 0x00033406,lp
ram:0003fec8  mov r10,r11
ram:0003feca  cmp r0,r11
ram:0003fecc  be 0x0003fed2
ram:0003fece  mov 0x0,r11
ram:0003fed0  br 0x0003fed6
ram:0003fed2  LAB_ram_0003fed2: movea 0x31,r0,r11
ram:0003fed6  LAB_ram_0003fed6: mov r11,r10
ram:0003fed8  ld.w 0x0[sp],lp
ram:0003fedc  add 0x4,sp
ram:0003fede  jmp [lp]
*/

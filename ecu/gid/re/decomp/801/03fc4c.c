// FUN_ram_0003fc4c @ ram:0003fc4c  (80 bytes)

undefined4 FUN_ram_0003fc4c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = FUN_ram_00033164(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = FUN_ram_0003310a(param_2,*param_3);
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
ram:0003fc4c  add -0x4,sp
ram:0003fc4e  st.w lp,0x0[sp]
ram:0003fc52  mov r7,r10
ram:0003fc54  zxb r9
ram:0003fc56  mov r9,r17
ram:0003fc58  cmp r0,r17
ram:0003fc5a  be 0x0003fc78
ram:0003fc5c  mov r10,r6
ram:0003fc5e  ld.bu 0x0[r8],r16
ram:0003fc62  mov r16,r7
ram:0003fc64  jarl 0x0003310a,lp
ram:0003fc68  mov r10,r11
ram:0003fc6a  cmp r0,r11
ram:0003fc6c  be 0x0003fc72
ram:0003fc6e  mov 0x0,r11
ram:0003fc70  br 0x0003fc92
ram:0003fc72  LAB_ram_0003fc72: movea 0x31,r0,r11
ram:0003fc76  br 0x0003fc92
ram:0003fc78  LAB_ram_0003fc78: mov r10,r6
ram:0003fc7a  ld.bu 0x0[r8],r15
ram:0003fc7e  mov r15,r7
ram:0003fc80  jarl 0x00033164,lp
ram:0003fc84  mov r10,r11
ram:0003fc86  cmp r0,r11
ram:0003fc88  be 0x0003fc8e
ram:0003fc8a  mov 0x0,r11
ram:0003fc8c  br 0x0003fc92
ram:0003fc8e  LAB_ram_0003fc8e: movea 0x31,r0,r11
ram:0003fc92  LAB_ram_0003fc92: mov r11,r10
ram:0003fc94  ld.w 0x0[sp],lp
ram:0003fc98  add 0x4,sp
ram:0003fc9a  jmp [lp]
*/

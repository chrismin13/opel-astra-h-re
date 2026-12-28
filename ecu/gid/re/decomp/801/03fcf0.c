// FUN_ram_0003fcf0 @ ram:0003fcf0  (80 bytes)

undefined4 FUN_ram_0003fcf0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = FUN_ram_0003324a(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = FUN_ram_000331a6(param_2,*param_3);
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
ram:0003fcf0  add -0x4,sp
ram:0003fcf2  st.w lp,0x0[sp]
ram:0003fcf6  mov r7,r10
ram:0003fcf8  zxb r9
ram:0003fcfa  mov r9,r17
ram:0003fcfc  cmp r0,r17
ram:0003fcfe  be 0x0003fd1c
ram:0003fd00  mov r10,r6
ram:0003fd02  ld.bu 0x0[r8],r16
ram:0003fd06  mov r16,r7
ram:0003fd08  jarl 0x000331a6,lp
ram:0003fd0c  mov r10,r11
ram:0003fd0e  cmp r0,r11
ram:0003fd10  be 0x0003fd16
ram:0003fd12  mov 0x0,r11
ram:0003fd14  br 0x0003fd36
ram:0003fd16  LAB_ram_0003fd16: movea 0x31,r0,r11
ram:0003fd1a  br 0x0003fd36
ram:0003fd1c  LAB_ram_0003fd1c: mov r10,r6
ram:0003fd1e  ld.bu 0x0[r8],r15
ram:0003fd22  mov r15,r7
ram:0003fd24  jarl 0x0003324a,lp
ram:0003fd28  mov r10,r11
ram:0003fd2a  cmp r0,r11
ram:0003fd2c  be 0x0003fd32
ram:0003fd2e  mov 0x0,r11
ram:0003fd30  br 0x0003fd36
ram:0003fd32  LAB_ram_0003fd32: movea 0x31,r0,r11
ram:0003fd36  LAB_ram_0003fd36: mov r11,r10
ram:0003fd38  ld.w 0x0[sp],lp
ram:0003fd3c  add 0x4,sp
ram:0003fd3e  jmp [lp]
*/

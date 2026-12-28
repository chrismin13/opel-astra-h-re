// FUN_ram_0003ff34 @ ram:0003ff34  (80 bytes)

undefined4 FUN_ram_0003ff34(undefined4 param_1,undefined4 param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = FUN_ram_000334ec(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = FUN_ram_00033448(param_2,*param_3);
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
ram:0003ff34  add -0x4,sp
ram:0003ff36  st.w lp,0x0[sp]
ram:0003ff3a  mov r7,r10
ram:0003ff3c  zxb r9
ram:0003ff3e  mov r9,r17
ram:0003ff40  cmp r0,r17
ram:0003ff42  be 0x0003ff60
ram:0003ff44  mov r10,r6
ram:0003ff46  ld.bu 0x0[r8],r16
ram:0003ff4a  mov r16,r7
ram:0003ff4c  jarl 0x00033448,lp
ram:0003ff50  mov r10,r11
ram:0003ff52  cmp r0,r11
ram:0003ff54  be 0x0003ff5a
ram:0003ff56  mov 0x0,r11
ram:0003ff58  br 0x0003ff7a
ram:0003ff5a  LAB_ram_0003ff5a: movea 0x31,r0,r11
ram:0003ff5e  br 0x0003ff7a
ram:0003ff60  LAB_ram_0003ff60: mov r10,r6
ram:0003ff62  ld.bu 0x0[r8],r15
ram:0003ff66  mov r15,r7
ram:0003ff68  jarl 0x000334ec,lp
ram:0003ff6c  mov r10,r11
ram:0003ff6e  cmp r0,r11
ram:0003ff70  be 0x0003ff76
ram:0003ff72  mov 0x0,r11
ram:0003ff74  br 0x0003ff7a
ram:0003ff76  LAB_ram_0003ff76: movea 0x31,r0,r11
ram:0003ff7a  LAB_ram_0003ff7a: mov r11,r10
ram:0003ff7c  ld.w 0x0[sp],lp
ram:0003ff80  add 0x4,sp
ram:0003ff82  jmp [lp]
*/

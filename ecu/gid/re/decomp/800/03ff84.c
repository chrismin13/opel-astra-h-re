// FUN_ram_0003ff84 @ ram:0003ff84  (160 bytes)

undefined4 FUN_ram_0003ff84(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x96,&uStack_e,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      *param_2 = uStack_e;
      param_2[1] = local_d;
    }
  }
  else {
    uStack_e = *param_2;
    local_d = param_2[1];
    iVar1 = FUN_ram_0006a83e(0x96,&uStack_e,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003ff84  add -0x10,sp
ram:0003ff86  st.w lp,0xc[sp]
ram:0003ff8a  st.w r28,0x8[sp]
ram:0003ff8e  st.w r29,0x4[sp]
ram:0003ff92  mov r7,r29
ram:0003ff94  zxb r9
ram:0003ff96  mov 0x0,r28
ram:0003ff98  mov r9,r17
ram:0003ff9a  cmp r0,r17
ram:0003ff9c  be 0x0003ffd4
ram:0003ff9e  ld.bu 0x0[r29],r16
ram:0003ffa2  st.b r16,0x2[sp]
ram:0003ffa6  movea 0x2,sp,r14
ram:0003ffaa  addi 0x1,r14,r15
ram:0003ffae  addi 0x1,r29,r13
ram:0003ffb2  ld.bu 0x0[r13],r12
ram:0003ffb6  st.b r12,0x0[r15]
ram:0003ffba  movea 0x96,r0,r6
ram:0003ffbe  movea 0x2,sp,r7
ram:0003ffc2  mov 0x2,r8
ram:0003ffc4  jarl 0x0006a83e,lp
ram:0003ffc8  mov r10,r11
ram:0003ffca  cmp r0,r11
ram:0003ffcc  bne 0x0004000a
ram:0003ffce  movea 0x22,r0,r28
ram:0003ffd2  br 0x0004000a
ram:0003ffd4  LAB_ram_0003ffd4: movea 0x96,r0,r6
ram:0003ffd8  movea 0x2,sp,r7
ram:0003ffdc  mov 0x2,r8
ram:0003ffde  jarl 0x0006aa30,lp
ram:0003ffe2  mov r10,r11
ram:0003ffe4  cmp r0,r11
ram:0003ffe6  bne 0x0003ffee
ram:0003ffe8  movea 0x22,r0,r28
ram:0003ffec  br 0x0004000a
ram:0003ffee  LAB_ram_0003ffee: ld.bu 0x2[sp],r11
ram:0003fff2  st.b r11,0x0[r29]
ram:0003fff6  addi 0x1,r29,r10
ram:0003fffa  movea 0x2,sp,r16
ram:0003fffe  addi 0x1,r16,r17
ram:00040002  ld.bu 0x0[r17],r15
ram:00040006  st.b r15,0x0[r10]
ram:0004000a  LAB_ram_0004000a: mov r28,r14
ram:0004000c  mov r14,r11
ram:0004000e  zxb r11
ram:00040010  mov r11,r10
ram:00040012  ld.w 0xc[sp],lp
ram:00040016  ld.w 0x4[sp],r29
ram:0004001a  ld.w 0x8[sp],r28
ram:0004001e  addi 0x10,sp,sp
ram:00040022  jmp [lp]
*/

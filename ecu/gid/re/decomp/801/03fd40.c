// FUN_ram_0003fd40 @ ram:0003fd40  (160 bytes)

undefined4 FUN_ram_0003fd40(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a85e(0x96,&uStack_e,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fd40  add -0x10,sp
ram:0003fd42  st.w lp,0xc[sp]
ram:0003fd46  st.w r28,0x8[sp]
ram:0003fd4a  st.w r29,0x4[sp]
ram:0003fd4e  mov r7,r29
ram:0003fd50  zxb r9
ram:0003fd52  mov 0x0,r28
ram:0003fd54  mov r9,r17
ram:0003fd56  cmp r0,r17
ram:0003fd58  be 0x0003fd90
ram:0003fd5a  ld.bu 0x0[r29],r16
ram:0003fd5e  st.b r16,0x2[sp]
ram:0003fd62  movea 0x2,sp,r14
ram:0003fd66  addi 0x1,r14,r15
ram:0003fd6a  addi 0x1,r29,r13
ram:0003fd6e  ld.bu 0x0[r13],r12
ram:0003fd72  st.b r12,0x0[r15]
ram:0003fd76  movea 0x96,r0,r6
ram:0003fd7a  movea 0x2,sp,r7
ram:0003fd7e  mov 0x2,r8
ram:0003fd80  jarl 0x0006a85e,lp
ram:0003fd84  mov r10,r11
ram:0003fd86  cmp r0,r11
ram:0003fd88  bne 0x0003fdc6
ram:0003fd8a  movea 0x22,r0,r28
ram:0003fd8e  br 0x0003fdc6
ram:0003fd90  LAB_ram_0003fd90: movea 0x96,r0,r6
ram:0003fd94  movea 0x2,sp,r7
ram:0003fd98  mov 0x2,r8
ram:0003fd9a  jarl 0x0006aab0,lp
ram:0003fd9e  mov r10,r11
ram:0003fda0  cmp r0,r11
ram:0003fda2  bne 0x0003fdaa
ram:0003fda4  movea 0x22,r0,r28
ram:0003fda8  br 0x0003fdc6
ram:0003fdaa  LAB_ram_0003fdaa: ld.bu 0x2[sp],r11
ram:0003fdae  st.b r11,0x0[r29]
ram:0003fdb2  addi 0x1,r29,r10
ram:0003fdb6  movea 0x2,sp,r16
ram:0003fdba  addi 0x1,r16,r17
ram:0003fdbe  ld.bu 0x0[r17],r15
ram:0003fdc2  st.b r15,0x0[r10]
ram:0003fdc6  LAB_ram_0003fdc6: mov r28,r14
ram:0003fdc8  mov r14,r11
ram:0003fdca  zxb r11
ram:0003fdcc  mov r11,r10
ram:0003fdce  ld.w 0xc[sp],lp
ram:0003fdd2  ld.w 0x4[sp],r29
ram:0003fdd6  ld.w 0x8[sp],r28
ram:0003fdda  addi 0x10,sp,sp
ram:0003fdde  jmp [lp]
*/

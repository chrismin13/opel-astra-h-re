// shell_dispatch @ ram:0002ddce  (220 bytes)

/* UART shell command dispatcher */

undefined4 shell_dispatch(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  bVar1 = false;
  uVar4 = 0;
  do {
    if ((&shell_cmd_table)[uVar4] == (undefined *)0x0) {
LAB_ram_0002de70:
      if ((!bVar1) && (DAT_ram_010463e7 != '\0')) {
        shell_print("Command not found.\r\n");
      }
      return uVar3;
    }
    iVar2 = (*(code *)(&shell_cmd_table)[uVar4])(4,&DAT_ram_010463e7);
    if (iVar2 != 0) {
      bVar1 = true;
      iVar2 = (*(code *)(&shell_cmd_table)[uVar4])(5,0);
      if (iVar2 == 0) {
        shell_print("Unknown argument.\r\n");
      }
      uVar3 = 1;
      DAT_ram_010001b0 = iVar2 == 0;
      goto LAB_ram_0002de70;
    }
    uVar4 = uVar4 + 1 & 0xffff;
  } while( true );
}


/* ---- disassembly ----
ram:0002ddce  add -0x10,sp
ram:0002ddd0  st.w lp,0xc[sp]
ram:0002ddd4  st.w r27,0x8[sp]
ram:0002ddd8  st.w r28,0x4[sp]
ram:0002dddc  st.w r29,0x0[sp]
ram:0002dde0  mov 0x0,r28
ram:0002dde2  mov 0x0,r27
ram:0002dde4  mov 0x0,r29
ram:0002dde6  br 0x0002de58
ram:0002dde8  LAB_ram_0002dde8: mov r29,r10
ram:0002ddea  shl 0x2,r10
ram:0002ddec  mov 0xc351c,r11
ram:0002ddf2  add r11,r10
ram:0002ddf4  mov 0x10463e7,r7
ram:0002ddfa  mov 0x4,r6
ram:0002ddfc  ld.w 0x0[r10],r17
ram:0002de00  mov 0x2de08,lp
ram:0002de06  jmp [r17]
ram:0002de08  mov r10,r11
ram:0002de0a  cmp r0,r11
ram:0002de0c  be 0x0002de54
ram:0002de0e  mov 0x1,r27
ram:0002de10  mov r29,r10
ram:0002de12  shl 0x2,r10
ram:0002de14  mov 0xc351c,r11
ram:0002de1a  add r11,r10
ram:0002de1c  mov 0x5,r6
ram:0002de1e  mov 0x0,r7
ram:0002de20  ld.w 0x0[r10],r16
ram:0002de24  mov 0x2de2c,lp
ram:0002de2a  jmp [r16]
ram:0002de2c  mov r10,r11
ram:0002de2e  cmp r0,r11
ram:0002de30  bne 0x0002de48
ram:0002de32  mov 0xc3598,r6
ram:0002de38  jarl 0x0002efe2,lp
ram:0002de3c  mov 0x1,r15
ram:0002de3e  movhi 0x100,r0,r1
ram:0002de42  st.b r15,0x1b0[r1]
ram:0002de46  br 0x0002de50
ram:0002de48  LAB_ram_0002de48: movhi 0x100,r0,r1
ram:0002de4c  st.b r0,0x1b0[r1]
ram:0002de50  LAB_ram_0002de50: mov 0x1,r28
ram:0002de52  br 0x0002de70
ram:0002de54  LAB_ram_0002de54: add 0x1,r29
ram:0002de56  zxh r29
ram:0002de58  LAB_ram_0002de58: mov r29,r13
ram:0002de5a  shl 0x2,r13
ram:0002de5c  mov r13,r14
ram:0002de5e  mov 0xc351c,r11
ram:0002de64  mov r14,r12
ram:0002de66  add r11,r12
ram:0002de68  ld.w 0x0[r12],r10
ram:0002de6c  cmp r0,r10
ram:0002de6e  bne 0x0002dde8
ram:0002de70  LAB_ram_0002de70: mov r27,r17
ram:0002de72  cmp r0,r17
ram:0002de74  bne 0x0002de8c
ram:0002de76  movhi 0x104,r0,r16
ram:0002de7a  ld.b 0x63e7[r16],r16
ram:0002de7e  cmp r0,r16
ram:0002de80  be 0x0002de8c
ram:0002de82  mov 0xc35ac,r6
ram:0002de88  jarl 0x0002efe2,lp
ram:0002de8c  LAB_ram_0002de8c: mov r28,r15
ram:0002de8e  mov r15,r11
ram:0002de90  zxb r11
ram:0002de92  mov r11,r10
ram:0002de94  ld.w 0xc[sp],lp
ram:0002de98  ld.w 0x0[sp],r29
ram:0002de9c  ld.w 0x4[sp],r28
ram:0002dea0  ld.w 0x8[sp],r27
ram:0002dea4  addi 0x10,sp,sp
ram:0002dea8  jmp [lp]
*/

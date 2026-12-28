// shell_dispatch @ ram:0002e070  (220 bytes)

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
LAB_ram_0002e112:
      if ((!bVar1) && (DAT_ram_01045abf != '\0')) {
        shell_print("Command not found.\r\n");
      }
      return uVar3;
    }
    iVar2 = (*(code *)(&shell_cmd_table)[uVar4])(4,&DAT_ram_01045abf);
    if (iVar2 != 0) {
      bVar1 = true;
      iVar2 = (*(code *)(&shell_cmd_table)[uVar4])(5,0);
      if (iVar2 == 0) {
        shell_print("Unknown argument.\r\n");
      }
      uVar3 = 1;
      DAT_ram_010001b0 = iVar2 == 0;
      goto LAB_ram_0002e112;
    }
    uVar4 = uVar4 + 1 & 0xffff;
  } while( true );
}


/* ---- disassembly ----
ram:0002e070  add -0x10,sp
ram:0002e072  st.w lp,0xc[sp]
ram:0002e076  st.w r27,0x8[sp]
ram:0002e07a  st.w r28,0x4[sp]
ram:0002e07e  st.w r29,0x0[sp]
ram:0002e082  mov 0x0,r28
ram:0002e084  mov 0x0,r27
ram:0002e086  mov 0x0,r29
ram:0002e088  br 0x0002e0fa
ram:0002e08a  LAB_ram_0002e08a: mov r29,r10
ram:0002e08c  shl 0x2,r10
ram:0002e08e  mov 0xc26c4,r11
ram:0002e094  add r11,r10
ram:0002e096  mov 0x1045abf,r7
ram:0002e09c  mov 0x4,r6
ram:0002e09e  ld.w 0x0[r10],r17
ram:0002e0a2  mov 0x2e0aa,lp
ram:0002e0a8  jmp [r17]
ram:0002e0aa  mov r10,r11
ram:0002e0ac  cmp r0,r11
ram:0002e0ae  be 0x0002e0f6
ram:0002e0b0  mov 0x1,r27
ram:0002e0b2  mov r29,r10
ram:0002e0b4  shl 0x2,r10
ram:0002e0b6  mov 0xc26c4,r11
ram:0002e0bc  add r11,r10
ram:0002e0be  mov 0x5,r6
ram:0002e0c0  mov 0x0,r7
ram:0002e0c2  ld.w 0x0[r10],r16
ram:0002e0c6  mov 0x2e0ce,lp
ram:0002e0cc  jmp [r16]
ram:0002e0ce  mov r10,r11
ram:0002e0d0  cmp r0,r11
ram:0002e0d2  bne 0x0002e0ea
ram:0002e0d4  mov 0xc2740,r6
ram:0002e0da  jarl 0x0002f284,lp
ram:0002e0de  mov 0x1,r15
ram:0002e0e0  movhi 0x100,r0,r1
ram:0002e0e4  st.b r15,0x1b0[r1]
ram:0002e0e8  br 0x0002e0f2
ram:0002e0ea  LAB_ram_0002e0ea: movhi 0x100,r0,r1
ram:0002e0ee  st.b r0,0x1b0[r1]
ram:0002e0f2  LAB_ram_0002e0f2: mov 0x1,r28
ram:0002e0f4  br 0x0002e112
ram:0002e0f6  LAB_ram_0002e0f6: add 0x1,r29
ram:0002e0f8  zxh r29
ram:0002e0fa  LAB_ram_0002e0fa: mov r29,r13
ram:0002e0fc  shl 0x2,r13
ram:0002e0fe  mov r13,r14
ram:0002e100  mov 0xc26c4,r11
ram:0002e106  mov r14,r12
ram:0002e108  add r11,r12
ram:0002e10a  ld.w 0x0[r12],r10
ram:0002e10e  cmp r0,r10
ram:0002e110  bne 0x0002e08a
ram:0002e112  LAB_ram_0002e112: mov r27,r17
ram:0002e114  cmp r0,r17
ram:0002e116  bne 0x0002e12e
ram:0002e118  movhi 0x104,r0,r16
ram:0002e11c  ld.b 0x5abf[r16],r16
ram:0002e120  cmp r0,r16
ram:0002e122  be 0x0002e12e
ram:0002e124  mov 0xc2754,r6
ram:0002e12a  jarl 0x0002f284,lp
ram:0002e12e  LAB_ram_0002e12e: mov r28,r15
ram:0002e130  mov r15,r11
ram:0002e132  zxb r11
ram:0002e134  mov r11,r10
ram:0002e136  ld.w 0xc[sp],lp
ram:0002e13a  ld.w 0x0[sp],r29
ram:0002e13e  ld.w 0x4[sp],r28
ram:0002e142  ld.w 0x8[sp],r27
ram:0002e146  addi 0x10,sp,sp
ram:0002e14a  jmp [lp]
*/

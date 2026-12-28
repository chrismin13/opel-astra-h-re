// StackSup_Print @ ram:0003b7d2  (184 bytes)

/* Prints use of all 20 task stacks */

void StackSup_Print(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = shell_get_print_buffer();
  if (DAT_ram_01080248 != '\0') {
    shell_print("Stack usage in percent for all tasks.\r\n");
    uVar2 = 0;
    do {
      sprintf(uVar1,"\r\nTask: %d  : ",uVar2);
      shell_print(uVar1);
      sprintf(uVar1,"all time high = %d%% ; ",(&DAT_ram_010d5e60)[uVar2 * 2]);
      shell_print(uVar1);
      sprintf(uVar1,"last read usage value = %d%%",(&DAT_ram_010d5e5f)[uVar2 * 2]);
      shell_print(uVar1);
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0x14);
    shell_print(&DAT_ram_000c51cc);
  }
  return;
}


/* ---- disassembly ----
ram:0003b7d2  add -0xc,sp
ram:0003b7d4  st.w lp,0x8[sp]
ram:0003b7d8  st.w r28,0x4[sp]
ram:0003b7dc  st.w r29,0x0[sp]
ram:0003b7e0  jarl 0x0002e5da,lp
ram:0003b7e4  mov r10,r28
ram:0003b7e6  movhi 0x108,r0,r17
ram:0003b7ea  ld.bu 0x248[r17],r17
ram:0003b7ee  cmp r0,r17
ram:0003b7f0  be 0x0003b87a
ram:0003b7f2  mov 0xc51d0,r6
ram:0003b7f8  jarl 0x0002e752,lp
ram:0003b7fc  mov 0x0,r29
ram:0003b7fe  LAB_ram_0003b7fe: mov r28,r6
ram:0003b800  mov r29,r16
ram:0003b802  mov r16,r8
ram:0003b804  mov 0xc5210,r7
ram:0003b80a  jarl 0x000b83e2,lp
ram:0003b80e  mov r28,r6
ram:0003b810  jarl 0x0002e752,lp
ram:0003b814  mov r28,r6
ram:0003b816  mov r29,r14
ram:0003b818  shl 0x1,r14
ram:0003b81a  mov r14,r15
ram:0003b81c  mov 0x10d5e5f,r12
ram:0003b822  mov r15,r13
ram:0003b824  add r12,r13
ram:0003b826  ld.bu 0x1[r13],r11
ram:0003b82a  mov r11,r8
ram:0003b82c  mov 0xc51f8,r7
ram:0003b832  jarl 0x000b83e2,lp
ram:0003b836  mov r28,r6
ram:0003b838  jarl 0x0002e752,lp
ram:0003b83c  mov r28,r6
ram:0003b83e  mov r29,r17
ram:0003b840  shl 0x1,r17
ram:0003b842  mov r17,r10
ram:0003b844  mov 0x10d5e5f,r15
ram:0003b84a  mov r10,r16
ram:0003b84c  add r15,r16
ram:0003b84e  ld.bu 0x0[r16],r14
ram:0003b852  mov r14,r8
ram:0003b854  mov 0xc5220,r7
ram:0003b85a  jarl 0x000b83e2,lp
ram:0003b85e  mov r28,r6
ram:0003b860  jarl 0x0002e752,lp
ram:0003b864  add 0x1,r29
ram:0003b866  zxb r29
ram:0003b868  mov r29,r13
ram:0003b86a  addi -0x14,r13,r0
ram:0003b86e  bnc 0x0003b7fe
ram:0003b870  mov 0xc51cc,r6
ram:0003b876  jarl 0x0002e752,lp
ram:0003b87a  LAB_ram_0003b87a: ld.w 0x8[sp],lp
ram:0003b87e  ld.w 0x0[sp],r29
ram:0003b882  ld.w 0x4[sp],r28
ram:0003b886  add 0xc,sp
ram:0003b888  jmp [lp]
*/

// shell_add_char @ ram:0002cff8  (294 bytes)

/* Adds a character or handles backspace (08 or 7F); line limit 79 characters */

void shell_add_char(char param_1)

{
  uint uVar1;
  char acStack_a [2];
  
  if (DAT_ram_01083d90 < 0x4f) {
    acStack_a[1] = 0;
    acStack_a[0] = param_1;
    if (((param_1 == '\b') || (param_1 == '\x7f')) && (DAT_ram_01083d90 != 0)) {
      if (DAT_ram_010801b1 != '\0') {
        shell_print(&DAT_ram_000bcb3c);
        shell_print(&DAT_ram_010846f8);
        DAT_ram_010801b1 = '\0';
      }
      (&DAT_ram_010846f7)[DAT_ram_01083d90] = 0;
      DAT_ram_01083d90 = DAT_ram_01083d90 - 1;
      acStack_a[0] = '\b';
      shell_print(acStack_a);
    }
    else if (param_1 != '\b') {
      if (DAT_ram_010801b1 != '\0') {
        shell_print(&DAT_ram_000bcb3c);
        shell_print(&DAT_ram_010846f8);
        DAT_ram_010801b1 = '\0';
      }
      uVar1 = (uint)DAT_ram_01083d90;
      DAT_ram_01083d90 = DAT_ram_01083d90 + 1;
      (&DAT_ram_010846f8)[uVar1] = param_1;
      (&DAT_ram_010846f8)[DAT_ram_01083d90] = 0;
      shell_print(acStack_a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002cff8  add -0xc,sp
ram:0002cffa  st.w lp,0x8[sp]
ram:0002cffe  st.w r29,0x4[sp]
ram:0002d002  mov r6,r29
ram:0002d004  sxb r29
ram:0002d006  movhi 0x108,r0,r17
ram:0002d00a  ld.hu 0x3d90[r17],r17
ram:0002d00e  addi -0x4f,r17,r0
ram:0002d012  bnc 0x0002d018
ram:0002d014  jr 0x0002d112
ram:0002d018  LAB_ram_0002d018: st.b r29,0x2[sp]
ram:0002d01c  movea 0x2,sp,r15
ram:0002d020  addi 0x1,r15,r16
ram:0002d024  st.b r0,0x0[r16]
ram:0002d028  mov r29,r14
ram:0002d02a  cmp 0x8,r14
ram:0002d02c  be 0x0002d036
ram:0002d02e  mov r29,r13
ram:0002d030  addi -0x7f,r13,r0
ram:0002d034  bne 0x0002d0a4
ram:0002d036  LAB_ram_0002d036: movhi 0x108,r0,r12
ram:0002d03a  ld.hu 0x3d90[r12],r12
ram:0002d03e  cmp r0,r12
ram:0002d040  bnh 0x0002d0a4
ram:0002d042  movhi 0x108,r0,r11
ram:0002d046  ld.bu 0x1b1[r11],r11
ram:0002d04a  cmp r0,r11
ram:0002d04c  be 0x0002d06a
ram:0002d04e  mov 0xbcb3c,r6
ram:0002d054  jarl 0x0002e740,lp
ram:0002d058  mov 0x10846f8,r6
ram:0002d05e  jarl 0x0002e740,lp
ram:0002d062  movhi 0x108,r0,r1
ram:0002d066  st.b r0,0x1b1[r1]
ram:0002d06a  LAB_ram_0002d06a: mov 0x10846f8,r17
ram:0002d070  addi -0x1,r17,r10
ram:0002d074  movhi 0x108,r0,r16
ram:0002d078  ld.hu 0x3d90[r16],r16
ram:0002d07c  mov r16,r15
ram:0002d07e  add r10,r15
ram:0002d080  st.b r0,0x0[r15]
ram:0002d084  mov 0x1083d90,r10
ram:0002d08a  ld.hu 0x0[r10],r14
ram:0002d08e  add -0x1,r14
ram:0002d090  st.h r14,0x0[r10]
ram:0002d094  mov 0x8,r13
ram:0002d096  st.b r13,0x2[sp]
ram:0002d09a  movea 0x2,sp,r6
ram:0002d09e  jarl 0x0002e740,lp
ram:0002d0a2  br 0x0002d112
ram:0002d0a4  LAB_ram_0002d0a4: mov r29,r12
ram:0002d0a6  cmp 0x8,r12
ram:0002d0a8  be 0x0002d112
ram:0002d0aa  movhi 0x108,r0,r11
ram:0002d0ae  ld.bu 0x1b1[r11],r11
ram:0002d0b2  cmp r0,r11
ram:0002d0b4  be 0x0002d0d2
ram:0002d0b6  mov 0xbcb3c,r6
ram:0002d0bc  jarl 0x0002e740,lp
ram:0002d0c0  mov 0x10846f8,r6
ram:0002d0c6  jarl 0x0002e740,lp
ram:0002d0ca  movhi 0x108,r0,r1
ram:0002d0ce  st.b r0,0x1b1[r1]
ram:0002d0d2  LAB_ram_0002d0d2: mov 0x1083d90,r12
ram:0002d0d8  ld.hu 0x0[r12],r10
ram:0002d0dc  mov r10,r11
ram:0002d0de  zxh r11
ram:0002d0e0  add 0x1,r10
ram:0002d0e2  st.h r10,0x0[r12]
ram:0002d0e6  mov 0x10846f8,r16
ram:0002d0ec  mov r11,r17
ram:0002d0ee  add r16,r17
ram:0002d0f0  st.b r29,0x0[r17]
ram:0002d0f4  movhi 0x108,r0,r14
ram:0002d0f8  ld.hu 0x3d90[r14],r14
ram:0002d0fc  mov 0x10846f8,r13
ram:0002d102  mov r14,r15
ram:0002d104  add r13,r15
ram:0002d106  st.b r0,0x0[r15]
ram:0002d10a  movea 0x2,sp,r6
ram:0002d10e  jarl 0x0002e740,lp
ram:0002d112  LAB_ram_0002d112: ld.w 0x8[sp],lp
ram:0002d116  ld.w 0x4[sp],r29
ram:0002d11a  add 0xc,sp
ram:0002d11c  jmp [lp]
*/

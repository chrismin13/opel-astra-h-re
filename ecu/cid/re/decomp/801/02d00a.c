// shell_add_char @ ram:0002d00a  (294 bytes)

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
        shell_print(&DAT_ram_000bda08);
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
        shell_print(&DAT_ram_000bda08);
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
ram:0002d00a  add -0xc,sp
ram:0002d00c  st.w lp,0x8[sp]
ram:0002d010  st.w r29,0x4[sp]
ram:0002d014  mov r6,r29
ram:0002d016  sxb r29
ram:0002d018  movhi 0x108,r0,r17
ram:0002d01c  ld.hu 0x3d90[r17],r17
ram:0002d020  addi -0x4f,r17,r0
ram:0002d024  bnc 0x0002d02a
ram:0002d026  jr 0x0002d124
ram:0002d02a  LAB_ram_0002d02a: st.b r29,0x2[sp]
ram:0002d02e  movea 0x2,sp,r15
ram:0002d032  addi 0x1,r15,r16
ram:0002d036  st.b r0,0x0[r16]
ram:0002d03a  mov r29,r14
ram:0002d03c  cmp 0x8,r14
ram:0002d03e  be 0x0002d048
ram:0002d040  mov r29,r13
ram:0002d042  addi -0x7f,r13,r0
ram:0002d046  bne 0x0002d0b6
ram:0002d048  LAB_ram_0002d048: movhi 0x108,r0,r12
ram:0002d04c  ld.hu 0x3d90[r12],r12
ram:0002d050  cmp r0,r12
ram:0002d052  bnh 0x0002d0b6
ram:0002d054  movhi 0x108,r0,r11
ram:0002d058  ld.bu 0x1b1[r11],r11
ram:0002d05c  cmp r0,r11
ram:0002d05e  be 0x0002d07c
ram:0002d060  mov 0xbda08,r6
ram:0002d066  jarl 0x0002e752,lp
ram:0002d06a  mov 0x10846f8,r6
ram:0002d070  jarl 0x0002e752,lp
ram:0002d074  movhi 0x108,r0,r1
ram:0002d078  st.b r0,0x1b1[r1]
ram:0002d07c  LAB_ram_0002d07c: mov 0x10846f8,r17
ram:0002d082  addi -0x1,r17,r10
ram:0002d086  movhi 0x108,r0,r16
ram:0002d08a  ld.hu 0x3d90[r16],r16
ram:0002d08e  mov r16,r15
ram:0002d090  add r10,r15
ram:0002d092  st.b r0,0x0[r15]
ram:0002d096  mov 0x1083d90,r10
ram:0002d09c  ld.hu 0x0[r10],r14
ram:0002d0a0  add -0x1,r14
ram:0002d0a2  st.h r14,0x0[r10]
ram:0002d0a6  mov 0x8,r13
ram:0002d0a8  st.b r13,0x2[sp]
ram:0002d0ac  movea 0x2,sp,r6
ram:0002d0b0  jarl 0x0002e752,lp
ram:0002d0b4  br 0x0002d124
ram:0002d0b6  LAB_ram_0002d0b6: mov r29,r12
ram:0002d0b8  cmp 0x8,r12
ram:0002d0ba  be 0x0002d124
ram:0002d0bc  movhi 0x108,r0,r11
ram:0002d0c0  ld.bu 0x1b1[r11],r11
ram:0002d0c4  cmp r0,r11
ram:0002d0c6  be 0x0002d0e4
ram:0002d0c8  mov 0xbda08,r6
ram:0002d0ce  jarl 0x0002e752,lp
ram:0002d0d2  mov 0x10846f8,r6
ram:0002d0d8  jarl 0x0002e752,lp
ram:0002d0dc  movhi 0x108,r0,r1
ram:0002d0e0  st.b r0,0x1b1[r1]
ram:0002d0e4  LAB_ram_0002d0e4: mov 0x1083d90,r12
ram:0002d0ea  ld.hu 0x0[r12],r10
ram:0002d0ee  mov r10,r11
ram:0002d0f0  zxh r11
ram:0002d0f2  add 0x1,r10
ram:0002d0f4  st.h r10,0x0[r12]
ram:0002d0f8  mov 0x10846f8,r16
ram:0002d0fe  mov r11,r17
ram:0002d100  add r16,r17
ram:0002d102  st.b r29,0x0[r17]
ram:0002d106  movhi 0x108,r0,r14
ram:0002d10a  ld.hu 0x3d90[r14],r14
ram:0002d10e  mov 0x10846f8,r13
ram:0002d114  mov r14,r15
ram:0002d116  add r13,r15
ram:0002d118  st.b r0,0x0[r15]
ram:0002d11c  movea 0x2,sp,r6
ram:0002d120  jarl 0x0002e752,lp
ram:0002d124  LAB_ram_0002d124: ld.w 0x8[sp],lp
ram:0002d128  ld.w 0x4[sp],r29
ram:0002d12c  add 0xc,sp
ram:0002d12e  jmp [lp]
*/

// FUN_ram_0002db3c @ ram:0002db3c  (294 bytes)

void FUN_ram_0002db3c(char param_1)

{
  uint uVar1;
  char acStack_a [2];
  
  if (DAT_ram_010035b4 < 0x4f) {
    acStack_a[1] = 0;
    acStack_a[0] = param_1;
    if (((param_1 == '\b') || (param_1 == '\x7f')) && (DAT_ram_010035b4 != 0)) {
      if (DAT_ram_010001b1 != '\0') {
        shell_print(&DAT_ram_000c2738);
        shell_print(&DAT_ram_01003f1c);
        DAT_ram_010001b1 = '\0';
      }
      (&DAT_ram_01003f1b)[DAT_ram_010035b4] = 0;
      DAT_ram_010035b4 = DAT_ram_010035b4 - 1;
      acStack_a[0] = '\b';
      shell_print(acStack_a);
    }
    else if (param_1 != '\b') {
      if (DAT_ram_010001b1 != '\0') {
        shell_print(&DAT_ram_000c2738);
        shell_print(&DAT_ram_01003f1c);
        DAT_ram_010001b1 = '\0';
      }
      uVar1 = (uint)DAT_ram_010035b4;
      DAT_ram_010035b4 = DAT_ram_010035b4 + 1;
      (&DAT_ram_01003f1c)[uVar1] = param_1;
      (&DAT_ram_01003f1c)[DAT_ram_010035b4] = 0;
      shell_print(acStack_a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002db3c  add -0xc,sp
ram:0002db3e  st.w lp,0x8[sp]
ram:0002db42  st.w r29,0x4[sp]
ram:0002db46  mov r6,r29
ram:0002db48  sxb r29
ram:0002db4a  movhi 0x100,r0,r17
ram:0002db4e  ld.hu 0x35b4[r17],r17
ram:0002db52  addi -0x4f,r17,r0
ram:0002db56  bnc 0x0002db5c
ram:0002db58  jr 0x0002dc56
ram:0002db5c  LAB_ram_0002db5c: st.b r29,0x2[sp]
ram:0002db60  movea 0x2,sp,r15
ram:0002db64  addi 0x1,r15,r16
ram:0002db68  st.b r0,0x0[r16]
ram:0002db6c  mov r29,r14
ram:0002db6e  cmp 0x8,r14
ram:0002db70  be 0x0002db7a
ram:0002db72  mov r29,r13
ram:0002db74  addi -0x7f,r13,r0
ram:0002db78  bne 0x0002dbe8
ram:0002db7a  LAB_ram_0002db7a: movhi 0x100,r0,r12
ram:0002db7e  ld.hu 0x35b4[r12],r12
ram:0002db82  cmp r0,r12
ram:0002db84  bnh 0x0002dbe8
ram:0002db86  movhi 0x100,r0,r11
ram:0002db8a  ld.bu 0x1b1[r11],r11
ram:0002db8e  cmp r0,r11
ram:0002db90  be 0x0002dbae
ram:0002db92  mov 0xc2738,r6
ram:0002db98  jarl 0x0002f284,lp
ram:0002db9c  mov 0x1003f1c,r6
ram:0002dba2  jarl 0x0002f284,lp
ram:0002dba6  movhi 0x100,r0,r1
ram:0002dbaa  st.b r0,0x1b1[r1]
ram:0002dbae  LAB_ram_0002dbae: mov 0x1003f1c,r17
ram:0002dbb4  addi -0x1,r17,r10
ram:0002dbb8  movhi 0x100,r0,r16
ram:0002dbbc  ld.hu 0x35b4[r16],r16
ram:0002dbc0  mov r16,r15
ram:0002dbc2  add r10,r15
ram:0002dbc4  st.b r0,0x0[r15]
ram:0002dbc8  mov 0x10035b4,r10
ram:0002dbce  ld.hu 0x0[r10],r14
ram:0002dbd2  add -0x1,r14
ram:0002dbd4  st.h r14,0x0[r10]
ram:0002dbd8  mov 0x8,r13
ram:0002dbda  st.b r13,0x2[sp]
ram:0002dbde  movea 0x2,sp,r6
ram:0002dbe2  jarl 0x0002f284,lp
ram:0002dbe6  br 0x0002dc56
ram:0002dbe8  LAB_ram_0002dbe8: mov r29,r12
ram:0002dbea  cmp 0x8,r12
ram:0002dbec  be 0x0002dc56
ram:0002dbee  movhi 0x100,r0,r11
ram:0002dbf2  ld.bu 0x1b1[r11],r11
ram:0002dbf6  cmp r0,r11
ram:0002dbf8  be 0x0002dc16
ram:0002dbfa  mov 0xc2738,r6
ram:0002dc00  jarl 0x0002f284,lp
ram:0002dc04  mov 0x1003f1c,r6
ram:0002dc0a  jarl 0x0002f284,lp
ram:0002dc0e  movhi 0x100,r0,r1
ram:0002dc12  st.b r0,0x1b1[r1]
ram:0002dc16  LAB_ram_0002dc16: mov 0x10035b4,r12
ram:0002dc1c  ld.hu 0x0[r12],r10
ram:0002dc20  mov r10,r11
ram:0002dc22  zxh r11
ram:0002dc24  add 0x1,r10
ram:0002dc26  st.h r10,0x0[r12]
ram:0002dc2a  mov 0x1003f1c,r16
ram:0002dc30  mov r11,r17
ram:0002dc32  add r16,r17
ram:0002dc34  st.b r29,0x0[r17]
ram:0002dc38  movhi 0x100,r0,r14
ram:0002dc3c  ld.hu 0x35b4[r14],r14
ram:0002dc40  mov 0x1003f1c,r13
ram:0002dc46  mov r14,r15
ram:0002dc48  add r13,r15
ram:0002dc4a  st.b r0,0x0[r15]
ram:0002dc4e  movea 0x2,sp,r6
ram:0002dc52  jarl 0x0002f284,lp
ram:0002dc56  LAB_ram_0002dc56: ld.w 0x8[sp],lp
ram:0002dc5a  ld.w 0x4[sp],r29
ram:0002dc5e  add 0xc,sp
ram:0002dc60  jmp [lp]
*/

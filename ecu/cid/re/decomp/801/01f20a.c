// diag_ls_28 @ ram:0001f20a  (152 bytes)

/* LS-CAN service 28: normal frames on LS-CAN off */

undefined4 diag_ls_28(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01083b1c + 8) == 1) {
    if (DAT_ram_01083b43 == '\0') {
      DAT_ram_01083b41 = 1;
      DAT_ram_01083b42 = 1;
      diag2_disable_comm();
      DAT_ram_01083b32 = 0x1f9;
      *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
      DAT_ram_01083b60 = 1;
      DAT_ram_01083b67 = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x222;
    }
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001f20a  add -0x4,sp
ram:0001f20c  st.w lp,0x0[sp]
ram:0001f210  movhi 0x108,r0,r17
ram:0001f214  ld.w 0x3b1c[r17],r17
ram:0001f218  ld.hu 0x8[r17],r16
ram:0001f21c  cmp 0x1,r16
ram:0001f21e  be 0x0001f226
ram:0001f220  movea 0x212,r0,r11
ram:0001f224  br 0x0001f298
ram:0001f226  LAB_ram_0001f226: movhi 0x108,r0,r15
ram:0001f22a  ld.bu 0x3b43[r15],r15
ram:0001f22e  cmp r0,r15
ram:0001f230  be 0x0001f238
ram:0001f232  movea 0x222,r0,r11
ram:0001f236  br 0x0001f298
ram:0001f238  LAB_ram_0001f238: mov 0x1,r14
ram:0001f23a  movhi 0x108,r0,r1
ram:0001f23e  st.b r14,0x3b41[r1]
ram:0001f242  mov 0x1,r13
ram:0001f244  movhi 0x108,r0,r1
ram:0001f248  st.b r13,0x3b42[r1]
ram:0001f24c  jarl 0x00040e0c,lp
ram:0001f250  movea 0x1f9,r0,r12
ram:0001f254  movhi 0x108,r0,r1
ram:0001f258  st.h r12,0x3b32[r1]
ram:0001f25c  movhi 0x108,r0,r11
ram:0001f260  ld.w 0x3b5c[r11],r11
ram:0001f264  movhi 0x108,r0,r10
ram:0001f268  ld.w 0x3b1c[r10],r10
ram:0001f26c  ld.w 0x4[r10],r17
ram:0001f270  ld.bu 0x0[r17],r16
ram:0001f274  ori 0x40,r16,r15
ram:0001f278  mov r15,r14
ram:0001f27a  zxb r14
ram:0001f27c  st.b r14,0x0[r11]
ram:0001f280  mov 0x1,r13
ram:0001f282  movhi 0x108,r0,r1
ram:0001f286  st.h r13,0x3b60[r1]
ram:0001f28a  mov 0x1,r12
ram:0001f28c  movhi 0x108,r0,r1
ram:0001f290  st.b r12,0x3b67[r1]
ram:0001f294  movea 0x300,r0,r11
ram:0001f298  LAB_ram_0001f298: mov r11,r10
ram:0001f29a  ld.w 0x0[sp],lp
ram:0001f29e  add 0x4,sp
ram:0001f2a0  jmp [lp]
*/

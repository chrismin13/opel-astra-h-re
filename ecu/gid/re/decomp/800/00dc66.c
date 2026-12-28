// FUN_ram_0000dc66 @ ram:0000dc66  (602 bytes)

void FUN_ram_0000dc66(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_ram_0000fa40(param_1);
  FUN_ram_0000a558();
  (&DAT_ram_0100307f)[param_1 * 4] = 0;
  (&DAT_ram_0100307e)[param_1 * 4] = 0;
  (&DAT_ram_0100307d)[param_1 * 4] = 0;
  (&DAT_ram_0100307c)[param_1 * 4] = 0;
  *(undefined2 *)(&DAT_ram_01003094 + param_1 * 2) = 0;
  (&DAT_ram_010030a0)[param_1] = 0;
  (&DAT_ram_010030a2)[param_1] = 0;
  cVar1 = (&DAT_ram_000c192d)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000c192c)[param_1]) break;
    *(undefined2 *)(&DAT_ram_010030ac + iVar2 * 2) = 0;
    (&DAT_ram_010030c8)[iVar2] = 0;
  }
  cVar1 = (&DAT_ram_000c1951)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000c1950)[param_1]) break;
    (&DAT_ram_010030a9)[iVar2] = 0;
    (&DAT_ram_010030a6)[iVar2] = 0;
  }
  *(undefined4 *)(&DAT_ram_01003084 + param_1 * 4) = 0;
  *(undefined2 *)(&DAT_ram_0100308c + param_1 * 2) = 0;
  (&DAT_ram_0100309e)[param_1] = 0;
  FUN_ram_0000ccc8(param_1,2);
  *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
       *(undefined2 *)(&DAT_ram_000c1490 + param_1 * 2);
  (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 2;
  (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 1;
  (&DAT_ram_0100309c)[param_1] = (&DAT_ram_000c1afc)[param_1] + '\x01';
  if ((&DAT_ram_010030a2)[param_1] == '\0') {
    (&DAT_ram_010030a2)[param_1] = (&DAT_ram_000c1af0)[param_1 * 2] + '\x01';
  }
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0000dc66  add -0x8,sp
ram:0000dc68  st.w lp,0x4[sp]
ram:0000dc6c  st.w r29,0x0[sp]
ram:0000dc70  mov r6,r29
ram:0000dc72  mov r29,r6
ram:0000dc74  jarl 0x0000fa40,lp
ram:0000dc78  jarl 0x0000a558,lp
ram:0000dc7c  mov r29,r16
ram:0000dc7e  shl 0x2,r16
ram:0000dc80  mov r16,r17
ram:0000dc82  mov 0x100307c,r14
ram:0000dc88  mov r17,r15
ram:0000dc8a  add r14,r15
ram:0000dc8c  addi 0x3,r15,r13
ram:0000dc90  st.b r0,0x0[r13]
ram:0000dc94  mov r29,r11
ram:0000dc96  shl 0x2,r11
ram:0000dc98  mov r11,r12
ram:0000dc9a  mov 0x100307c,r17
ram:0000dca0  mov r12,r10
ram:0000dca2  add r17,r10
ram:0000dca4  addi 0x2,r10,r16
ram:0000dca8  st.b r0,0x0[r16]
ram:0000dcac  mov r29,r14
ram:0000dcae  shl 0x2,r14
ram:0000dcb0  mov r14,r15
ram:0000dcb2  mov 0x100307c,r12
ram:0000dcb8  mov r15,r13
ram:0000dcba  add r12,r13
ram:0000dcbc  addi 0x1,r13,r11
ram:0000dcc0  st.b r0,0x0[r11]
ram:0000dcc4  mov r29,r17
ram:0000dcc6  shl 0x2,r17
ram:0000dcc8  mov r17,r10
ram:0000dcca  mov 0x100307c,r15
ram:0000dcd0  mov r10,r16
ram:0000dcd2  add r15,r16
ram:0000dcd4  st.b r0,0x0[r16]
ram:0000dcd8  mov r29,r13
ram:0000dcda  shl 0x1,r13
ram:0000dcdc  mov r13,r14
ram:0000dcde  mov 0x1003094,r11
ram:0000dce4  mov r14,r12
ram:0000dce6  add r11,r12
ram:0000dce8  st.h r0,0x0[r12]
ram:0000dcec  mov 0x10030a0,r17
ram:0000dcf2  mov r29,r10
ram:0000dcf4  add r17,r10
ram:0000dcf6  st.b r0,0x0[r10]
ram:0000dcfa  mov 0x10030a2,r15
ram:0000dd00  mov r29,r16
ram:0000dd02  add r15,r16
ram:0000dd04  st.b r0,0x0[r16]
ram:0000dd08  addi 0x1,r29,r14
ram:0000dd0c  mov 0xc192c,r12
ram:0000dd12  mov r14,r13
ram:0000dd14  add r12,r13
ram:0000dd16  ld.b 0x0[r13],r11
ram:0000dd1a  mov r11,r10
ram:0000dd1c  addi -0x1,r10,r17
ram:0000dd20  mov r17,r16
ram:0000dd22  sxb r16
ram:0000dd24  mov r16,r9
ram:0000dd26  br 0x0000dd50
ram:0000dd28  LAB_ram_0000dd28: mov r9,r14
ram:0000dd2a  shl 0x1,r14
ram:0000dd2c  mov r14,r15
ram:0000dd2e  mov 0x10030ac,r12
ram:0000dd34  mov r15,r13
ram:0000dd36  add r12,r13
ram:0000dd38  st.h r0,0x0[r13]
ram:0000dd3c  mov 0x10030c8,r10
ram:0000dd42  mov r9,r17
ram:0000dd44  add r10,r17
ram:0000dd46  mov r17,r11
ram:0000dd48  st.b r0,0x0[r11]
ram:0000dd4c  add -0x1,r9
ram:0000dd4e  sxb r9
ram:0000dd50  LAB_ram_0000dd50: mov r9,r16
ram:0000dd52  mov 0xc192c,r14
ram:0000dd58  mov r29,r15
ram:0000dd5a  add r14,r15
ram:0000dd5c  ld.b 0x0[r15],r13
ram:0000dd60  mov r13,r12
ram:0000dd62  cmp r12,r16
ram:0000dd64  bge 0x0000dd28
ram:0000dd66  addi 0x1,r29,r11
ram:0000dd6a  mov 0xc1950,r17
ram:0000dd70  mov r11,r10
ram:0000dd72  add r17,r10
ram:0000dd74  ld.b 0x0[r10],r16
ram:0000dd78  mov r16,r15
ram:0000dd7a  addi -0x1,r15,r14
ram:0000dd7e  mov r14,r13
ram:0000dd80  sxb r13
ram:0000dd82  mov r13,r9
ram:0000dd84  br 0x0000ddaa
ram:0000dd86  LAB_ram_0000dd86: mov 0x10030a9,r11
ram:0000dd8c  mov r9,r10
ram:0000dd8e  add r11,r10
ram:0000dd90  mov r10,r12
ram:0000dd92  st.b r0,0x0[r12]
ram:0000dd96  mov 0x10030a6,r16
ram:0000dd9c  mov r9,r15
ram:0000dd9e  add r16,r15
ram:0000dda0  mov r15,r17
ram:0000dda2  st.b r0,0x0[r17]
ram:0000dda6  add -0x1,r9
ram:0000dda8  sxb r9
ram:0000ddaa  LAB_ram_0000ddaa: mov r9,r14
ram:0000ddac  mov 0xc1950,r12
ram:0000ddb2  mov r29,r13
ram:0000ddb4  add r12,r13
ram:0000ddb6  ld.b 0x0[r13],r11
ram:0000ddba  mov r11,r10
ram:0000ddbc  cmp r10,r14
ram:0000ddbe  bge 0x0000dd86
ram:0000ddc0  mov r29,r16
ram:0000ddc2  shl 0x2,r16
ram:0000ddc4  mov r16,r17
ram:0000ddc6  mov 0x1003084,r14
ram:0000ddcc  mov r17,r15
ram:0000ddce  add r14,r15
ram:0000ddd0  st.w r0,0x0[r15]
ram:0000ddd4  mov r29,r12
ram:0000ddd6  shl 0x1,r12
ram:0000ddd8  mov r12,r13
ram:0000ddda  mov 0x100308c,r10
ram:0000dde0  mov r13,r11
ram:0000dde2  add r10,r11
ram:0000dde4  st.h r0,0x0[r11]
ram:0000dde8  mov 0x100309e,r16
ram:0000ddee  mov r29,r17
ram:0000ddf0  add r16,r17
ram:0000ddf2  st.b r0,0x0[r17]
ram:0000ddf6  mov r29,r6
ram:0000ddf8  mov 0x2,r7
ram:0000ddfa  jarl 0x0000ccc8,lp
ram:0000ddfe  mov r29,r14
ram:0000de00  shl 0x1,r14
ram:0000de02  mov r14,r15
ram:0000de04  mov 0x1003098,r12
ram:0000de0a  mov r15,r13
ram:0000de0c  add r12,r13
ram:0000de0e  mov r29,r10
ram:0000de10  shl 0x1,r10
ram:0000de12  mov r10,r11
ram:0000de14  mov 0xc1490,r16
ram:0000de1a  mov r11,r17
ram:0000de1c  add r16,r17
ram:0000de1e  ld.hu 0x0[r17],r15
ram:0000de22  st.h r15,0x0[r13]
ram:0000de26  mov r29,r13
ram:0000de28  shl 0x2,r13
ram:0000de2a  mov r13,r14
ram:0000de2c  mov 0x100307c,r11
ram:0000de32  mov r14,r12
ram:0000de34  add r11,r12
ram:0000de36  set1 0x1,0x2[r12]
ram:0000de3a  mov r29,r17
ram:0000de3c  shl 0x2,r17
ram:0000de3e  mov r17,r10
ram:0000de40  mov 0x100307c,r15
ram:0000de46  mov r10,r16
ram:0000de48  add r15,r16
ram:0000de4a  set1 0x0,0x2[r16]
ram:0000de4e  mov 0x100309c,r13
ram:0000de54  mov r29,r14
ram:0000de56  add r13,r14
ram:0000de58  mov 0xc1afc,r11
ram:0000de5e  mov r29,r12
ram:0000de60  add r11,r12
ram:0000de62  ld.bu 0x0[r12],r10
ram:0000de66  addi 0x1,r10,r17
ram:0000de6a  mov r17,r16
ram:0000de6c  zxb r16
ram:0000de6e  st.b r16,0x0[r14]
ram:0000de72  mov 0x10030a2,r14
ram:0000de78  mov r29,r15
ram:0000de7a  add r14,r15
ram:0000de7c  ld.bu 0x0[r15],r13
ram:0000de80  cmp r0,r13
ram:0000de82  bne 0x0000deb0
ram:0000de84  mov 0x10030a2,r11
ram:0000de8a  mov r29,r12
ram:0000de8c  add r11,r12
ram:0000de8e  mov r29,r17
ram:0000de90  shl 0x1,r17
ram:0000de92  mov r17,r10
ram:0000de94  mov 0xc1af0,r15
ram:0000de9a  mov r10,r16
ram:0000de9c  add r15,r16
ram:0000de9e  ld.bu 0x0[r16],r14
ram:0000dea2  mov r14,r13
ram:0000dea4  addi 0x1,r13,r11
ram:0000dea8  mov r11,r10
ram:0000deaa  zxb r10
ram:0000deac  st.b r10,0x0[r12]
ram:0000deb0  LAB_ram_0000deb0: jarl 0x0000a526,lp
ram:0000deb4  ld.w 0x4[sp],lp
ram:0000deb8  ld.w 0x0[sp],r29
ram:0000debc  add 0x8,sp
ram:0000debe  jmp [lp]
*/

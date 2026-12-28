// shell_line_editor @ ram:0002defe  (706 bytes)

/* UART shell character handler */

void shell_line_editor(char param_1)

{
  uint uVar1;
  char acStack_7 [3];
  
  acStack_7[1] = 10;
  acStack_7[2] = 0;
  acStack_7[0] = param_1;
  if (DAT_ram_010001b4 == '\0') {
    if (param_1 == '\0') {
      FUN_ram_0002d9c0();
    }
    else if (param_1 == '\r') {
      shell_print(acStack_7);
      FUN_ram_0002d9c0();
    }
    else if (param_1 == '\x1b') {
      DAT_ram_010001b4 = '\x01';
      if (DAT_ram_010001b1 != '\0') {
        shell_print(&DAT_ram_000c35c4);
        shell_print(&DAT_ram_01003f20);
        DAT_ram_010001b1 = '\0';
      }
    }
    else {
      FUN_ram_0002d89a((int)param_1);
    }
  }
  else if (param_1 == '[') {
    DAT_ram_010001b3 = '[';
  }
  else {
    if ((param_1 == 'A') && (DAT_ram_010001b3 == '[')) {
      if ((DAT_ram_010035bc != DAT_ram_010035bb) || (DAT_ram_010035bc == 10)) {
        if (DAT_ram_010035bc == 10) {
          DAT_ram_010035bc = DAT_ram_010035bb;
        }
        if (DAT_ram_010035bc == 0) {
          DAT_ram_010035bc = 9;
        }
        else {
          DAT_ram_010035bc = DAT_ram_010035bc - 1;
        }
        for (uVar1 = 0; uVar1 < DAT_ram_010035b8; uVar1 = uVar1 + 1 & 0xff) {
          (&DAT_ram_0104692f)[uVar1] = 8;
        }
        (&DAT_ram_0104692f)[uVar1] = 0;
        shell_print(&DAT_ram_0104692f);
        FUN_ram_000be4b2(&DAT_ram_01003f20,&shell_history + (uint)DAT_ram_010035bc * 0x50);
        shell_print(&DAT_ram_01003f20);
        DAT_ram_010035b8 = FUN_ram_000be49e(&DAT_ram_01003f20);
      }
    }
    else if ((((param_1 == 'B') && (DAT_ram_010001b3 == '[')) &&
             ((uint)DAT_ram_010035bb != (DAT_ram_010035bc + 1) % 10)) && (DAT_ram_010035bc != 10)) {
      DAT_ram_010035bc = DAT_ram_010035bc % 10 + 1;
      for (uVar1 = 0; uVar1 < DAT_ram_010035b8; uVar1 = uVar1 + 1 & 0xff) {
        (&DAT_ram_0104692f)[uVar1] = 8;
      }
      (&DAT_ram_0104692f)[uVar1] = 0;
      shell_print(&DAT_ram_0104692f);
      FUN_ram_000be4b2(&DAT_ram_01003f20,&shell_history + (uint)DAT_ram_010035bc * 0x50);
      shell_print(&DAT_ram_01003f20);
      DAT_ram_010035b8 = FUN_ram_000be49e(&DAT_ram_01003f20);
    }
    DAT_ram_010001b4 = '\0';
    DAT_ram_010001b3 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0002defe  add -0x8,sp
ram:0002df00  st.w lp,0x4[sp]
ram:0002df04  mov r6,r9
ram:0002df06  zxb r9
ram:0002df08  mov r9,r17
ram:0002df0a  sxb r17
ram:0002df0c  st.b r17,0x1[sp]
ram:0002df10  movea 0x1,sp,r15
ram:0002df14  addi 0x1,r15,r16
ram:0002df18  mov 0xa,r14
ram:0002df1a  st.b r14,0x0[r16]
ram:0002df1e  movea 0x1,sp,r12
ram:0002df22  addi 0x2,r12,r13
ram:0002df26  st.b r0,0x0[r13]
ram:0002df2a  movhi 0x100,r0,r11
ram:0002df2e  ld.bu 0x1b4[r11],r11
ram:0002df32  cmp r0,r11
ram:0002df34  bne 0x0002df3a
ram:0002df36  jr 0x0002e150
ram:0002df3a  LAB_ram_0002df3a: mov r9,r10
ram:0002df3c  addi -0x5b,r10,r0
ram:0002df40  bne 0x0002df4e
ram:0002df42  movhi 0x100,r0,r1
ram:0002df46  st.b r9,0x1b3[r1]
ram:0002df4a  jr 0x0002e1b8
ram:0002df4e  LAB_ram_0002df4e: mov r9,r17
ram:0002df50  addi -0x41,r17,r0
ram:0002df54  be 0x0002df5a
ram:0002df56  jr 0x0002e050
ram:0002df5a  LAB_ram_0002df5a: movhi 0x100,r0,r16
ram:0002df5e  ld.bu 0x1b3[r16],r16
ram:0002df62  addi -0x5b,r16,r0
ram:0002df66  bne 0x0002e050
ram:0002df68  movhi 0x100,r0,r15
ram:0002df6c  ld.bu 0x35bc[r15],r15
ram:0002df70  movhi 0x100,r0,r14
ram:0002df74  ld.bu 0x35bb[r14],r14
ram:0002df78  cmp r14,r15
ram:0002df7a  bne 0x0002df8c
ram:0002df7c  movhi 0x100,r0,r13
ram:0002df80  ld.bu 0x35bc[r13],r13
ram:0002df84  cmp 0xa,r13
ram:0002df86  be 0x0002df8c
ram:0002df88  jr 0x0002e13a
ram:0002df8c  LAB_ram_0002df8c: movhi 0x100,r0,r12
ram:0002df90  ld.bu 0x35bc[r12],r12
ram:0002df94  cmp 0xa,r12
ram:0002df96  bne 0x0002dfa8
ram:0002df98  movhi 0x100,r0,r11
ram:0002df9c  ld.bu 0x35bb[r11],r11
ram:0002dfa0  movhi 0x100,r0,r1
ram:0002dfa4  st.b r11,0x35bc[r1]
ram:0002dfa8  LAB_ram_0002dfa8: movhi 0x100,r0,r10
ram:0002dfac  ld.bu 0x35bc[r10],r10
ram:0002dfb0  cmp r0,r10
ram:0002dfb2  be 0x0002dfc6
ram:0002dfb4  mov 0x10035bc,r10
ram:0002dfba  ld.bu 0x0[r10],r17
ram:0002dfbe  add -0x1,r17
ram:0002dfc0  st.b r17,0x0[r10]
ram:0002dfc4  br 0x0002dfd0
ram:0002dfc6  LAB_ram_0002dfc6: mov 0x9,r16
ram:0002dfc8  movhi 0x100,r0,r1
ram:0002dfcc  st.b r16,0x35bc[r1]
ram:0002dfd0  LAB_ram_0002dfd0: mov 0x0,r16
ram:0002dfd2  br 0x0002dfe8
ram:0002dfd4  LAB_ram_0002dfd4: mov 0x104692f,r14
ram:0002dfda  mov r16,r15
ram:0002dfdc  add r14,r15
ram:0002dfde  mov 0x8,r13
ram:0002dfe0  st.b r13,0x0[r15]
ram:0002dfe4  add 0x1,r16
ram:0002dfe6  zxb r16
ram:0002dfe8  LAB_ram_0002dfe8: mov r16,r12
ram:0002dfea  movhi 0x100,r0,r11
ram:0002dfee  ld.hu 0x35b8[r11],r11
ram:0002dff2  cmp r11,r12
ram:0002dff4  bc 0x0002dfd4
ram:0002dff6  mov 0x104692f,r17
ram:0002dffc  mov r16,r10
ram:0002dffe  add r17,r10
ram:0002e000  st.b r0,0x0[r10]
ram:0002e004  mov 0x104692f,r6
ram:0002e00a  jarl 0x0002efe2,lp
ram:0002e00e  movhi 0x100,r0,r15
ram:0002e012  ld.bu 0x35bc[r15],r15
ram:0002e016  mulhi 0x50,r15,r16
ram:0002e01a  mov 0x10035c0,r13
ram:0002e020  mov r16,r14
ram:0002e022  add r13,r14
ram:0002e024  mov r14,r7
ram:0002e026  mov 0x1003f20,r6
ram:0002e02c  jarl 0x000be4b2,lp
ram:0002e030  mov 0x1003f20,r6
ram:0002e036  jarl 0x0002efe2,lp
ram:0002e03a  mov 0x1003f20,r6
ram:0002e040  jarl 0x000be49e,lp
ram:0002e044  zxh r10
ram:0002e046  movhi 0x100,r0,r1
ram:0002e04a  st.h r10,0x35b8[r1]
ram:0002e04e  br 0x0002e13a
ram:0002e050  LAB_ram_0002e050: mov r9,r12
ram:0002e052  addi -0x42,r12,r0
ram:0002e056  bne 0x0002e13a
ram:0002e058  movhi 0x100,r0,r11
ram:0002e05c  ld.bu 0x1b3[r11],r11
ram:0002e060  addi -0x5b,r11,r0
ram:0002e064  bne 0x0002e13a
ram:0002e066  movhi 0x100,r0,r10
ram:0002e06a  ld.bu 0x35bb[r10],r10
ram:0002e06e  movhi 0x100,r0,r17
ram:0002e072  ld.bu 0x35bc[r17],r17
ram:0002e076  addi 0x1,r17,r16
ram:0002e07a  mov 0xa,r14
ram:0002e07c  mov r16,r13
ram:0002e07e  divh r14,r13,r15
ram:0002e082  cmp r15,r10
ram:0002e084  be 0x0002e13a
ram:0002e086  movhi 0x100,r0,r12
ram:0002e08a  ld.bu 0x35bc[r12],r12
ram:0002e08e  cmp 0xa,r12
ram:0002e090  be 0x0002e13a
ram:0002e092  mov 0xa,r10
ram:0002e094  movhi 0x100,r0,r16
ram:0002e098  ld.bu 0x35bc[r16],r16
ram:0002e09c  mov r16,r17
ram:0002e09e  divh r10,r17,r11
ram:0002e0a2  mov r11,r15
ram:0002e0a4  zxb r15
ram:0002e0a6  movhi 0x100,r0,r1
ram:0002e0aa  st.b r15,0x35bc[r1]
ram:0002e0ae  mov 0x10035bc,r10
ram:0002e0b4  ld.bu 0x0[r10],r14
ram:0002e0b8  add 0x1,r14
ram:0002e0ba  st.b r14,0x0[r10]
ram:0002e0be  mov 0x0,r16
ram:0002e0c0  br 0x0002e0d6
ram:0002e0c2  LAB_ram_0002e0c2: mov 0x104692f,r12
ram:0002e0c8  mov r16,r13
ram:0002e0ca  add r12,r13
ram:0002e0cc  mov 0x8,r11
ram:0002e0ce  st.b r11,0x0[r13]
ram:0002e0d2  add 0x1,r16
ram:0002e0d4  zxb r16
ram:0002e0d6  LAB_ram_0002e0d6: mov r16,r10
ram:0002e0d8  movhi 0x100,r0,r17
ram:0002e0dc  ld.hu 0x35b8[r17],r17
ram:0002e0e0  cmp r17,r10
ram:0002e0e2  bc 0x0002e0c2
ram:0002e0e4  mov 0x104692f,r15
ram:0002e0ea  add r15,r16
ram:0002e0ec  st.b r0,0x0[r16]
ram:0002e0f0  mov 0x104692f,r6
ram:0002e0f6  jarl 0x0002efe2,lp
ram:0002e0fa  movhi 0x100,r0,r13
ram:0002e0fe  ld.bu 0x35bc[r13],r13
ram:0002e102  mulhi 0x50,r13,r14
ram:0002e106  mov 0x10035c0,r11
ram:0002e10c  mov r14,r12
ram:0002e10e  add r11,r12
ram:0002e110  mov r12,r7
ram:0002e112  mov 0x1003f20,r6
ram:0002e118  jarl 0x000be4b2,lp
ram:0002e11c  mov 0x1003f20,r6
ram:0002e122  jarl 0x0002efe2,lp
ram:0002e126  mov 0x1003f20,r6
ram:0002e12c  jarl 0x000be49e,lp
ram:0002e130  zxh r10
ram:0002e132  movhi 0x100,r0,r1
ram:0002e136  st.h r10,0x35b8[r1]
ram:0002e13a  LAB_ram_0002e13a: mov 0x0,r19
ram:0002e13c  movhi 0x100,r0,r1
ram:0002e140  st.b r19,0x1b4[r1]
ram:0002e144  mov 0x0,r19
ram:0002e146  movhi 0x100,r0,r1
ram:0002e14a  st.b r19,0x1b3[r1]
ram:0002e14e  br 0x0002e1b8
ram:0002e150  LAB_ram_0002e150: mov r9,r10
ram:0002e152  cmp r0,r10
ram:0002e154  be 0x0002e172
ram:0002e156  cmp 0xd,r10
ram:0002e158  be 0x0002e164
ram:0002e15a  movea 0x1b,r0,r18
ram:0002e15e  cmp r18,r10
ram:0002e160  be 0x0002e178
ram:0002e162  br 0x0002e1ac
ram:0002e164  LAB_ram_0002e164: movea 0x1,sp,r6
ram:0002e168  jarl 0x0002efe2,lp
ram:0002e16c  jarl 0x0002d9c0,lp
ram:0002e170  br 0x0002e1b8
ram:0002e172  LAB_ram_0002e172: jarl 0x0002d9c0,lp
ram:0002e176  br 0x0002e1b8
ram:0002e178  LAB_ram_0002e178: mov 0x1,r19
ram:0002e17a  movhi 0x100,r0,r1
ram:0002e17e  st.b r19,0x1b4[r1]
ram:0002e182  movhi 0x100,r0,r10
ram:0002e186  ld.bu 0x1b1[r10],r10
ram:0002e18a  cmp r0,r10
ram:0002e18c  be 0x0002e1b8
ram:0002e18e  mov 0xc35c4,r6
ram:0002e194  jarl 0x0002efe2,lp
ram:0002e198  mov 0x1003f20,r6
ram:0002e19e  jarl 0x0002efe2,lp
ram:0002e1a2  movhi 0x100,r0,r1
ram:0002e1a6  st.b r0,0x1b1[r1]
ram:0002e1aa  br 0x0002e1b8
ram:0002e1ac  LAB_ram_0002e1ac: mov r9,r17
ram:0002e1ae  sxb r17
ram:0002e1b0  mov r17,r16
ram:0002e1b2  mov r16,r6
ram:0002e1b4  jarl 0x0002d89a,lp
ram:0002e1b8  LAB_ram_0002e1b8: ld.w 0x4[sp],lp
ram:0002e1bc  add 0x8,sp
ram:0002e1be  jmp [lp]
*/

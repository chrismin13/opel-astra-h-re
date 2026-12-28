// shell_line_editor @ ram:0002d66e  (706 bytes)

/* Character handler: CR runs, ESC [ A / ESC [ B step through 10 history lines */

void shell_line_editor(char param_1)

{
  uint uVar1;
  char acStack_7 [3];
  
  acStack_7[1] = 10;
  acStack_7[2] = 0;
  acStack_7[0] = param_1;
  if (DAT_ram_010801b4 == '\0') {
    if (param_1 == '\0') {
      shell_execute_line();
    }
    else if (param_1 == '\r') {
      shell_print(acStack_7);
      shell_execute_line();
    }
    else if (param_1 == '\x1b') {
      DAT_ram_010801b4 = '\x01';
      if (DAT_ram_010801b1 != '\0') {
        shell_print(&DAT_ram_000bda3c);
        shell_print(&DAT_ram_010846f8);
        DAT_ram_010801b1 = '\0';
      }
    }
    else {
      shell_add_char((int)param_1);
    }
  }
  else if (param_1 == '[') {
    DAT_ram_010801b3 = '[';
  }
  else {
    if ((param_1 == 'A') && (DAT_ram_010801b3 == '[')) {
      if ((DAT_ram_01083d94 != DAT_ram_01083d93) || (DAT_ram_01083d94 == 10)) {
        if (DAT_ram_01083d94 == 10) {
          DAT_ram_01083d94 = DAT_ram_01083d93;
        }
        if (DAT_ram_01083d94 == 0) {
          DAT_ram_01083d94 = 9;
        }
        else {
          DAT_ram_01083d94 = DAT_ram_01083d94 - 1;
        }
        for (uVar1 = 0; uVar1 < DAT_ram_01083d90; uVar1 = uVar1 + 1 & 0xff) {
          (&DAT_ram_010d5b3f)[uVar1] = 8;
        }
        (&DAT_ram_010d5b3f)[uVar1] = 0;
        shell_print(&DAT_ram_010d5b3f);
        strcpy(&DAT_ram_010846f8,(uint)DAT_ram_01083d94 * 0x50 + 0x1083d98);
        shell_print(&DAT_ram_010846f8);
        DAT_ram_01083d90 = strlen(&DAT_ram_010846f8);
      }
    }
    else if ((((param_1 == 'B') && (DAT_ram_010801b3 == '[')) &&
             ((uint)DAT_ram_01083d93 != (DAT_ram_01083d94 + 1) % 10)) && (DAT_ram_01083d94 != 10)) {
      DAT_ram_01083d94 = DAT_ram_01083d94 % 10 + 1;
      for (uVar1 = 0; uVar1 < DAT_ram_01083d90; uVar1 = uVar1 + 1 & 0xff) {
        (&DAT_ram_010d5b3f)[uVar1] = 8;
      }
      (&DAT_ram_010d5b3f)[uVar1] = 0;
      shell_print(&DAT_ram_010d5b3f);
      strcpy(&DAT_ram_010846f8,(uint)DAT_ram_01083d94 * 0x50 + 0x1083d98);
      shell_print(&DAT_ram_010846f8);
      DAT_ram_01083d90 = strlen(&DAT_ram_010846f8);
    }
    DAT_ram_010801b4 = '\0';
    DAT_ram_010801b3 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0002d66e  add -0x8,sp
ram:0002d670  st.w lp,0x4[sp]
ram:0002d674  mov r6,r9
ram:0002d676  zxb r9
ram:0002d678  mov r9,r17
ram:0002d67a  sxb r17
ram:0002d67c  st.b r17,0x1[sp]
ram:0002d680  movea 0x1,sp,r15
ram:0002d684  addi 0x1,r15,r16
ram:0002d688  mov 0xa,r14
ram:0002d68a  st.b r14,0x0[r16]
ram:0002d68e  movea 0x1,sp,r12
ram:0002d692  addi 0x2,r12,r13
ram:0002d696  st.b r0,0x0[r13]
ram:0002d69a  movhi 0x108,r0,r11
ram:0002d69e  ld.bu 0x1b4[r11],r11
ram:0002d6a2  cmp r0,r11
ram:0002d6a4  bne 0x0002d6aa
ram:0002d6a6  jr 0x0002d8c0
ram:0002d6aa  LAB_ram_0002d6aa: mov r9,r10
ram:0002d6ac  addi -0x5b,r10,r0
ram:0002d6b0  bne 0x0002d6be
ram:0002d6b2  movhi 0x108,r0,r1
ram:0002d6b6  st.b r9,0x1b3[r1]
ram:0002d6ba  jr 0x0002d928
ram:0002d6be  LAB_ram_0002d6be: mov r9,r17
ram:0002d6c0  addi -0x41,r17,r0
ram:0002d6c4  be 0x0002d6ca
ram:0002d6c6  jr 0x0002d7c0
ram:0002d6ca  LAB_ram_0002d6ca: movhi 0x108,r0,r16
ram:0002d6ce  ld.bu 0x1b3[r16],r16
ram:0002d6d2  addi -0x5b,r16,r0
ram:0002d6d6  bne 0x0002d7c0
ram:0002d6d8  movhi 0x108,r0,r15
ram:0002d6dc  ld.bu 0x3d94[r15],r15
ram:0002d6e0  movhi 0x108,r0,r14
ram:0002d6e4  ld.bu 0x3d93[r14],r14
ram:0002d6e8  cmp r14,r15
ram:0002d6ea  bne 0x0002d6fc
ram:0002d6ec  movhi 0x108,r0,r13
ram:0002d6f0  ld.bu 0x3d94[r13],r13
ram:0002d6f4  cmp 0xa,r13
ram:0002d6f6  be 0x0002d6fc
ram:0002d6f8  jr 0x0002d8aa
ram:0002d6fc  LAB_ram_0002d6fc: movhi 0x108,r0,r12
ram:0002d700  ld.bu 0x3d94[r12],r12
ram:0002d704  cmp 0xa,r12
ram:0002d706  bne 0x0002d718
ram:0002d708  movhi 0x108,r0,r11
ram:0002d70c  ld.bu 0x3d93[r11],r11
ram:0002d710  movhi 0x108,r0,r1
ram:0002d714  st.b r11,0x3d94[r1]
ram:0002d718  LAB_ram_0002d718: movhi 0x108,r0,r10
ram:0002d71c  ld.bu 0x3d94[r10],r10
ram:0002d720  cmp r0,r10
ram:0002d722  be 0x0002d736
ram:0002d724  mov 0x1083d94,r10
ram:0002d72a  ld.bu 0x0[r10],r17
ram:0002d72e  add -0x1,r17
ram:0002d730  st.b r17,0x0[r10]
ram:0002d734  br 0x0002d740
ram:0002d736  LAB_ram_0002d736: mov 0x9,r16
ram:0002d738  movhi 0x108,r0,r1
ram:0002d73c  st.b r16,0x3d94[r1]
ram:0002d740  LAB_ram_0002d740: mov 0x0,r16
ram:0002d742  br 0x0002d758
ram:0002d744  LAB_ram_0002d744: mov 0x10d5b3f,r14
ram:0002d74a  mov r16,r15
ram:0002d74c  add r14,r15
ram:0002d74e  mov 0x8,r13
ram:0002d750  st.b r13,0x0[r15]
ram:0002d754  add 0x1,r16
ram:0002d756  zxb r16
ram:0002d758  LAB_ram_0002d758: mov r16,r12
ram:0002d75a  movhi 0x108,r0,r11
ram:0002d75e  ld.hu 0x3d90[r11],r11
ram:0002d762  cmp r11,r12
ram:0002d764  bc 0x0002d744
ram:0002d766  mov 0x10d5b3f,r17
ram:0002d76c  mov r16,r10
ram:0002d76e  add r17,r10
ram:0002d770  st.b r0,0x0[r10]
ram:0002d774  mov 0x10d5b3f,r6
ram:0002d77a  jarl 0x0002e752,lp
ram:0002d77e  movhi 0x108,r0,r15
ram:0002d782  ld.bu 0x3d94[r15],r15
ram:0002d786  mulhi 0x50,r15,r16
ram:0002d78a  mov 0x1083d98,r13
ram:0002d790  mov r16,r14
ram:0002d792  add r13,r14
ram:0002d794  mov r14,r7
ram:0002d796  mov 0x10846f8,r6
ram:0002d79c  jarl 0x000b8f26,lp
ram:0002d7a0  mov 0x10846f8,r6
ram:0002d7a6  jarl 0x0002e752,lp
ram:0002d7aa  mov 0x10846f8,r6
ram:0002d7b0  jarl 0x000b8f12,lp
ram:0002d7b4  zxh r10
ram:0002d7b6  movhi 0x108,r0,r1
ram:0002d7ba  st.h r10,0x3d90[r1]
ram:0002d7be  br 0x0002d8aa
ram:0002d7c0  LAB_ram_0002d7c0: mov r9,r12
ram:0002d7c2  addi -0x42,r12,r0
ram:0002d7c6  bne 0x0002d8aa
ram:0002d7c8  movhi 0x108,r0,r11
ram:0002d7cc  ld.bu 0x1b3[r11],r11
ram:0002d7d0  addi -0x5b,r11,r0
ram:0002d7d4  bne 0x0002d8aa
ram:0002d7d6  movhi 0x108,r0,r10
ram:0002d7da  ld.bu 0x3d93[r10],r10
ram:0002d7de  movhi 0x108,r0,r17
ram:0002d7e2  ld.bu 0x3d94[r17],r17
ram:0002d7e6  addi 0x1,r17,r16
ram:0002d7ea  mov 0xa,r14
ram:0002d7ec  mov r16,r13
ram:0002d7ee  divh r14,r13,r15
ram:0002d7f2  cmp r15,r10
ram:0002d7f4  be 0x0002d8aa
ram:0002d7f6  movhi 0x108,r0,r12
ram:0002d7fa  ld.bu 0x3d94[r12],r12
ram:0002d7fe  cmp 0xa,r12
ram:0002d800  be 0x0002d8aa
ram:0002d802  mov 0xa,r10
ram:0002d804  movhi 0x108,r0,r16
ram:0002d808  ld.bu 0x3d94[r16],r16
ram:0002d80c  mov r16,r17
ram:0002d80e  divh r10,r17,r11
ram:0002d812  mov r11,r15
ram:0002d814  zxb r15
ram:0002d816  movhi 0x108,r0,r1
ram:0002d81a  st.b r15,0x3d94[r1]
ram:0002d81e  mov 0x1083d94,r10
ram:0002d824  ld.bu 0x0[r10],r14
ram:0002d828  add 0x1,r14
ram:0002d82a  st.b r14,0x0[r10]
ram:0002d82e  mov 0x0,r16
ram:0002d830  br 0x0002d846
ram:0002d832  LAB_ram_0002d832: mov 0x10d5b3f,r12
ram:0002d838  mov r16,r13
ram:0002d83a  add r12,r13
ram:0002d83c  mov 0x8,r11
ram:0002d83e  st.b r11,0x0[r13]
ram:0002d842  add 0x1,r16
ram:0002d844  zxb r16
ram:0002d846  LAB_ram_0002d846: mov r16,r10
ram:0002d848  movhi 0x108,r0,r17
ram:0002d84c  ld.hu 0x3d90[r17],r17
ram:0002d850  cmp r17,r10
ram:0002d852  bc 0x0002d832
ram:0002d854  mov 0x10d5b3f,r15
ram:0002d85a  add r15,r16
ram:0002d85c  st.b r0,0x0[r16]
ram:0002d860  mov 0x10d5b3f,r6
ram:0002d866  jarl 0x0002e752,lp
ram:0002d86a  movhi 0x108,r0,r13
ram:0002d86e  ld.bu 0x3d94[r13],r13
ram:0002d872  mulhi 0x50,r13,r14
ram:0002d876  mov 0x1083d98,r11
ram:0002d87c  mov r14,r12
ram:0002d87e  add r11,r12
ram:0002d880  mov r12,r7
ram:0002d882  mov 0x10846f8,r6
ram:0002d888  jarl 0x000b8f26,lp
ram:0002d88c  mov 0x10846f8,r6
ram:0002d892  jarl 0x0002e752,lp
ram:0002d896  mov 0x10846f8,r6
ram:0002d89c  jarl 0x000b8f12,lp
ram:0002d8a0  zxh r10
ram:0002d8a2  movhi 0x108,r0,r1
ram:0002d8a6  st.h r10,0x3d90[r1]
ram:0002d8aa  LAB_ram_0002d8aa: mov 0x0,r19
ram:0002d8ac  movhi 0x108,r0,r1
ram:0002d8b0  st.b r19,0x1b4[r1]
ram:0002d8b4  mov 0x0,r19
ram:0002d8b6  movhi 0x108,r0,r1
ram:0002d8ba  st.b r19,0x1b3[r1]
ram:0002d8be  br 0x0002d928
ram:0002d8c0  LAB_ram_0002d8c0: mov r9,r10
ram:0002d8c2  cmp r0,r10
ram:0002d8c4  be 0x0002d8e2
ram:0002d8c6  cmp 0xd,r10
ram:0002d8c8  be 0x0002d8d4
ram:0002d8ca  movea 0x1b,r0,r18
ram:0002d8ce  cmp r18,r10
ram:0002d8d0  be 0x0002d8e8
ram:0002d8d2  br 0x0002d91c
ram:0002d8d4  LAB_ram_0002d8d4: movea 0x1,sp,r6
ram:0002d8d8  jarl 0x0002e752,lp
ram:0002d8dc  jarl 0x0002d130,lp
ram:0002d8e0  br 0x0002d928
ram:0002d8e2  LAB_ram_0002d8e2: jarl 0x0002d130,lp
ram:0002d8e6  br 0x0002d928
ram:0002d8e8  LAB_ram_0002d8e8: mov 0x1,r19
ram:0002d8ea  movhi 0x108,r0,r1
ram:0002d8ee  st.b r19,0x1b4[r1]
ram:0002d8f2  movhi 0x108,r0,r10
ram:0002d8f6  ld.bu 0x1b1[r10],r10
ram:0002d8fa  cmp r0,r10
ram:0002d8fc  be 0x0002d928
ram:0002d8fe  mov 0xbda3c,r6
ram:0002d904  jarl 0x0002e752,lp
ram:0002d908  mov 0x10846f8,r6
ram:0002d90e  jarl 0x0002e752,lp
ram:0002d912  movhi 0x108,r0,r1
ram:0002d916  st.b r0,0x1b1[r1]
ram:0002d91a  br 0x0002d928
ram:0002d91c  LAB_ram_0002d91c: mov r9,r17
ram:0002d91e  sxb r17
ram:0002d920  mov r17,r16
ram:0002d922  mov r16,r6
ram:0002d924  jarl 0x0002d00a,lp
ram:0002d928  LAB_ram_0002d928: ld.w 0x4[sp],lp
ram:0002d92c  add 0x8,sp
ram:0002d92e  jmp [lp]
*/

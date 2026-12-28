// shell_line_editor @ ram:0002d65c  (706 bytes)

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
        shell_print(&DAT_ram_000bcb70);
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
          (&DAT_ram_010d5217)[uVar1] = 8;
        }
        (&DAT_ram_010d5217)[uVar1] = 0;
        shell_print(&DAT_ram_010d5217);
        strcpy(&DAT_ram_010846f8,(uint)DAT_ram_01083d94 * 0x50 + 0x1083d98);
        shell_print(&DAT_ram_010846f8);
        DAT_ram_01083d90 = strlen(&DAT_ram_010846f8);
      }
    }
    else if ((((param_1 == 'B') && (DAT_ram_010801b3 == '[')) &&
             ((uint)DAT_ram_01083d93 != (DAT_ram_01083d94 + 1) % 10)) && (DAT_ram_01083d94 != 10)) {
      DAT_ram_01083d94 = DAT_ram_01083d94 % 10 + 1;
      for (uVar1 = 0; uVar1 < DAT_ram_01083d90; uVar1 = uVar1 + 1 & 0xff) {
        (&DAT_ram_010d5217)[uVar1] = 8;
      }
      (&DAT_ram_010d5217)[uVar1] = 0;
      shell_print(&DAT_ram_010d5217);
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
ram:0002d65c  add -0x8,sp
ram:0002d65e  st.w lp,0x4[sp]
ram:0002d662  mov r6,r9
ram:0002d664  zxb r9
ram:0002d666  mov r9,r17
ram:0002d668  sxb r17
ram:0002d66a  st.b r17,0x1[sp]
ram:0002d66e  movea 0x1,sp,r15
ram:0002d672  addi 0x1,r15,r16
ram:0002d676  mov 0xa,r14
ram:0002d678  st.b r14,0x0[r16]
ram:0002d67c  movea 0x1,sp,r12
ram:0002d680  addi 0x2,r12,r13
ram:0002d684  st.b r0,0x0[r13]
ram:0002d688  movhi 0x108,r0,r11
ram:0002d68c  ld.bu 0x1b4[r11],r11
ram:0002d690  cmp r0,r11
ram:0002d692  bne 0x0002d698
ram:0002d694  jr 0x0002d8ae
ram:0002d698  LAB_ram_0002d698: mov r9,r10
ram:0002d69a  addi -0x5b,r10,r0
ram:0002d69e  bne 0x0002d6ac
ram:0002d6a0  movhi 0x108,r0,r1
ram:0002d6a4  st.b r9,0x1b3[r1]
ram:0002d6a8  jr 0x0002d916
ram:0002d6ac  LAB_ram_0002d6ac: mov r9,r17
ram:0002d6ae  addi -0x41,r17,r0
ram:0002d6b2  be 0x0002d6b8
ram:0002d6b4  jr 0x0002d7ae
ram:0002d6b8  LAB_ram_0002d6b8: movhi 0x108,r0,r16
ram:0002d6bc  ld.bu 0x1b3[r16],r16
ram:0002d6c0  addi -0x5b,r16,r0
ram:0002d6c4  bne 0x0002d7ae
ram:0002d6c6  movhi 0x108,r0,r15
ram:0002d6ca  ld.bu 0x3d94[r15],r15
ram:0002d6ce  movhi 0x108,r0,r14
ram:0002d6d2  ld.bu 0x3d93[r14],r14
ram:0002d6d6  cmp r14,r15
ram:0002d6d8  bne 0x0002d6ea
ram:0002d6da  movhi 0x108,r0,r13
ram:0002d6de  ld.bu 0x3d94[r13],r13
ram:0002d6e2  cmp 0xa,r13
ram:0002d6e4  be 0x0002d6ea
ram:0002d6e6  jr 0x0002d898
ram:0002d6ea  LAB_ram_0002d6ea: movhi 0x108,r0,r12
ram:0002d6ee  ld.bu 0x3d94[r12],r12
ram:0002d6f2  cmp 0xa,r12
ram:0002d6f4  bne 0x0002d706
ram:0002d6f6  movhi 0x108,r0,r11
ram:0002d6fa  ld.bu 0x3d93[r11],r11
ram:0002d6fe  movhi 0x108,r0,r1
ram:0002d702  st.b r11,0x3d94[r1]
ram:0002d706  LAB_ram_0002d706: movhi 0x108,r0,r10
ram:0002d70a  ld.bu 0x3d94[r10],r10
ram:0002d70e  cmp r0,r10
ram:0002d710  be 0x0002d724
ram:0002d712  mov 0x1083d94,r10
ram:0002d718  ld.bu 0x0[r10],r17
ram:0002d71c  add -0x1,r17
ram:0002d71e  st.b r17,0x0[r10]
ram:0002d722  br 0x0002d72e
ram:0002d724  LAB_ram_0002d724: mov 0x9,r16
ram:0002d726  movhi 0x108,r0,r1
ram:0002d72a  st.b r16,0x3d94[r1]
ram:0002d72e  LAB_ram_0002d72e: mov 0x0,r16
ram:0002d730  br 0x0002d746
ram:0002d732  LAB_ram_0002d732: mov 0x10d5217,r14
ram:0002d738  mov r16,r15
ram:0002d73a  add r14,r15
ram:0002d73c  mov 0x8,r13
ram:0002d73e  st.b r13,0x0[r15]
ram:0002d742  add 0x1,r16
ram:0002d744  zxb r16
ram:0002d746  LAB_ram_0002d746: mov r16,r12
ram:0002d748  movhi 0x108,r0,r11
ram:0002d74c  ld.hu 0x3d90[r11],r11
ram:0002d750  cmp r11,r12
ram:0002d752  bc 0x0002d732
ram:0002d754  mov 0x10d5217,r17
ram:0002d75a  mov r16,r10
ram:0002d75c  add r17,r10
ram:0002d75e  st.b r0,0x0[r10]
ram:0002d762  mov 0x10d5217,r6
ram:0002d768  jarl 0x0002e740,lp
ram:0002d76c  movhi 0x108,r0,r15
ram:0002d770  ld.bu 0x3d94[r15],r15
ram:0002d774  mulhi 0x50,r15,r16
ram:0002d778  mov 0x1083d98,r13
ram:0002d77e  mov r16,r14
ram:0002d780  add r13,r14
ram:0002d782  mov r14,r7
ram:0002d784  mov 0x10846f8,r6
ram:0002d78a  jarl 0x000b8076,lp
ram:0002d78e  mov 0x10846f8,r6
ram:0002d794  jarl 0x0002e740,lp
ram:0002d798  mov 0x10846f8,r6
ram:0002d79e  jarl 0x000b8062,lp
ram:0002d7a2  zxh r10
ram:0002d7a4  movhi 0x108,r0,r1
ram:0002d7a8  st.h r10,0x3d90[r1]
ram:0002d7ac  br 0x0002d898
ram:0002d7ae  LAB_ram_0002d7ae: mov r9,r12
ram:0002d7b0  addi -0x42,r12,r0
ram:0002d7b4  bne 0x0002d898
ram:0002d7b6  movhi 0x108,r0,r11
ram:0002d7ba  ld.bu 0x1b3[r11],r11
ram:0002d7be  addi -0x5b,r11,r0
ram:0002d7c2  bne 0x0002d898
ram:0002d7c4  movhi 0x108,r0,r10
ram:0002d7c8  ld.bu 0x3d93[r10],r10
ram:0002d7cc  movhi 0x108,r0,r17
ram:0002d7d0  ld.bu 0x3d94[r17],r17
ram:0002d7d4  addi 0x1,r17,r16
ram:0002d7d8  mov 0xa,r14
ram:0002d7da  mov r16,r13
ram:0002d7dc  divh r14,r13,r15
ram:0002d7e0  cmp r15,r10
ram:0002d7e2  be 0x0002d898
ram:0002d7e4  movhi 0x108,r0,r12
ram:0002d7e8  ld.bu 0x3d94[r12],r12
ram:0002d7ec  cmp 0xa,r12
ram:0002d7ee  be 0x0002d898
ram:0002d7f0  mov 0xa,r10
ram:0002d7f2  movhi 0x108,r0,r16
ram:0002d7f6  ld.bu 0x3d94[r16],r16
ram:0002d7fa  mov r16,r17
ram:0002d7fc  divh r10,r17,r11
ram:0002d800  mov r11,r15
ram:0002d802  zxb r15
ram:0002d804  movhi 0x108,r0,r1
ram:0002d808  st.b r15,0x3d94[r1]
ram:0002d80c  mov 0x1083d94,r10
ram:0002d812  ld.bu 0x0[r10],r14
ram:0002d816  add 0x1,r14
ram:0002d818  st.b r14,0x0[r10]
ram:0002d81c  mov 0x0,r16
ram:0002d81e  br 0x0002d834
ram:0002d820  LAB_ram_0002d820: mov 0x10d5217,r12
ram:0002d826  mov r16,r13
ram:0002d828  add r12,r13
ram:0002d82a  mov 0x8,r11
ram:0002d82c  st.b r11,0x0[r13]
ram:0002d830  add 0x1,r16
ram:0002d832  zxb r16
ram:0002d834  LAB_ram_0002d834: mov r16,r10
ram:0002d836  movhi 0x108,r0,r17
ram:0002d83a  ld.hu 0x3d90[r17],r17
ram:0002d83e  cmp r17,r10
ram:0002d840  bc 0x0002d820
ram:0002d842  mov 0x10d5217,r15
ram:0002d848  add r15,r16
ram:0002d84a  st.b r0,0x0[r16]
ram:0002d84e  mov 0x10d5217,r6
ram:0002d854  jarl 0x0002e740,lp
ram:0002d858  movhi 0x108,r0,r13
ram:0002d85c  ld.bu 0x3d94[r13],r13
ram:0002d860  mulhi 0x50,r13,r14
ram:0002d864  mov 0x1083d98,r11
ram:0002d86a  mov r14,r12
ram:0002d86c  add r11,r12
ram:0002d86e  mov r12,r7
ram:0002d870  mov 0x10846f8,r6
ram:0002d876  jarl 0x000b8076,lp
ram:0002d87a  mov 0x10846f8,r6
ram:0002d880  jarl 0x0002e740,lp
ram:0002d884  mov 0x10846f8,r6
ram:0002d88a  jarl 0x000b8062,lp
ram:0002d88e  zxh r10
ram:0002d890  movhi 0x108,r0,r1
ram:0002d894  st.h r10,0x3d90[r1]
ram:0002d898  LAB_ram_0002d898: mov 0x0,r19
ram:0002d89a  movhi 0x108,r0,r1
ram:0002d89e  st.b r19,0x1b4[r1]
ram:0002d8a2  mov 0x0,r19
ram:0002d8a4  movhi 0x108,r0,r1
ram:0002d8a8  st.b r19,0x1b3[r1]
ram:0002d8ac  br 0x0002d916
ram:0002d8ae  LAB_ram_0002d8ae: mov r9,r10
ram:0002d8b0  cmp r0,r10
ram:0002d8b2  be 0x0002d8d0
ram:0002d8b4  cmp 0xd,r10
ram:0002d8b6  be 0x0002d8c2
ram:0002d8b8  movea 0x1b,r0,r18
ram:0002d8bc  cmp r18,r10
ram:0002d8be  be 0x0002d8d6
ram:0002d8c0  br 0x0002d90a
ram:0002d8c2  LAB_ram_0002d8c2: movea 0x1,sp,r6
ram:0002d8c6  jarl 0x0002e740,lp
ram:0002d8ca  jarl 0x0002d11e,lp
ram:0002d8ce  br 0x0002d916
ram:0002d8d0  LAB_ram_0002d8d0: jarl 0x0002d11e,lp
ram:0002d8d4  br 0x0002d916
ram:0002d8d6  LAB_ram_0002d8d6: mov 0x1,r19
ram:0002d8d8  movhi 0x108,r0,r1
ram:0002d8dc  st.b r19,0x1b4[r1]
ram:0002d8e0  movhi 0x108,r0,r10
ram:0002d8e4  ld.bu 0x1b1[r10],r10
ram:0002d8e8  cmp r0,r10
ram:0002d8ea  be 0x0002d916
ram:0002d8ec  mov 0xbcb70,r6
ram:0002d8f2  jarl 0x0002e740,lp
ram:0002d8f6  mov 0x10846f8,r6
ram:0002d8fc  jarl 0x0002e740,lp
ram:0002d900  movhi 0x108,r0,r1
ram:0002d904  st.b r0,0x1b1[r1]
ram:0002d908  br 0x0002d916
ram:0002d90a  LAB_ram_0002d90a: mov r9,r17
ram:0002d90c  sxb r17
ram:0002d90e  mov r17,r16
ram:0002d910  mov r16,r6
ram:0002d912  jarl 0x0002cff8,lp
ram:0002d916  LAB_ram_0002d916: ld.w 0x4[sp],lp
ram:0002d91a  add 0x8,sp
ram:0002d91c  jmp [lp]
*/

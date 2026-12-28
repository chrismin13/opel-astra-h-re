// FUN_ram_00041fb4 @ ram:00041fb4  (162 bytes)

undefined4 FUN_ram_00041fb4(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000c1900;
    param_2[1] = DAT_ram_000c1901;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000c18c0;
    param_2[5] = DAT_ram_000c18c1;
    param_2[6] = DAT_ram_000085be;
    param_2[7] = DAT_ram_000085bf;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041fb4  zxb r9
ram:00041fb6  mov r9,r17
ram:00041fb8  cmp r0,r17
ram:00041fba  be 0x00041fc2
ram:00041fbc  movea 0x31,r0,r11
ram:00041fc0  br 0x00042052
ram:00041fc2  LAB_ram_00041fc2: movhi 0xc,r0,r16
ram:00041fc6  ld.bu 0x1900[r16],r16
ram:00041fca  st.b r16,0x0[r7]
ram:00041fce  addi 0x1,r7,r15
ram:00041fd2  movhi 0xc,r0,r14
ram:00041fd6  ld.bu 0x1901[r14],r14
ram:00041fda  st.b r14,0x0[r15]
ram:00041fde  addi 0x2,r7,r13
ram:00041fe2  movhi 0x1,r0,r12
ram:00041fe6  ld.bu -0x7a44[r12],r12
ram:00041fea  st.b r12,0x0[r13]
ram:00041fee  addi 0x3,r7,r11
ram:00041ff2  mov 0x85bc,r17
ram:00041ff8  addi 0x1,r17,r10
ram:00041ffc  ld.bu 0x0[r10],r16
ram:00042000  st.b r16,0x0[r11]
ram:00042004  addi 0x4,r7,r15
ram:00042008  movhi 0xc,r0,r14
ram:0004200c  ld.bu 0x18c0[r14],r14
ram:00042010  st.b r14,0x0[r15]
ram:00042014  addi 0x5,r7,r13
ram:00042018  movhi 0xc,r0,r12
ram:0004201c  ld.bu 0x18c1[r12],r12
ram:00042020  st.b r12,0x0[r13]
ram:00042024  addi 0x6,r7,r11
ram:00042028  mov 0x85bc,r17
ram:0004202e  addi 0x2,r17,r10
ram:00042032  ld.bu 0x0[r10],r16
ram:00042036  st.b r16,0x0[r11]
ram:0004203a  addi 0x7,r7,r15
ram:0004203e  mov 0x85bc,r13
ram:00042044  addi 0x3,r13,r14
ram:00042048  ld.bu 0x0[r14],r12
ram:0004204c  st.b r12,0x0[r15]
ram:00042050  mov 0x0,r11
ram:00042052  LAB_ram_00042052: mov r11,r10
ram:00042054  jmp [lp]
*/

// FUN_ram_00085bec @ ram:00085bec  (176 bytes)

undefined4 FUN_ram_00085bec(char *param_1)

{
  undefined4 uVar1;
  char cStack_f;
  char cStack_e;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_0002ad8c(param_1,&cStack_f);
  FUN_ram_0002ae6a(&cStack_d,&cStack_e);
  if ((*param_1 == '\0') || (cStack_d == '\0')) {
    if (*param_1 == '\0') {
      if (cStack_f == '\0') {
        param_1[0x20] = param_1[0x20] & 0xfe;
      }
      else {
        param_1[0x20] = param_1[0x20] | 1;
      }
    }
    if (cStack_d == '\0') {
      if (cStack_e == '\0') {
        param_1[0x20] = param_1[0x20] & 0xfd;
      }
      else {
        param_1[0x20] = param_1[0x20] | 2;
      }
    }
    if (param_1[0x20] != '\0') {
      uVar1 = 0;
    }
  }
  else if (param_1[0x20] != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085bec  add -0x10,sp
ram:00085bee  st.w lp,0xc[sp]
ram:00085bf2  st.w r28,0x8[sp]
ram:00085bf6  st.w r29,0x4[sp]
ram:00085bfa  mov r6,r29
ram:00085bfc  mov 0x1,r28
ram:00085bfe  mov r29,r6
ram:00085c00  movea 0x1,sp,r7
ram:00085c04  jarl 0x0002ad8c,lp
ram:00085c08  movea 0x3,sp,r6
ram:00085c0c  movea 0x2,sp,r7
ram:00085c10  jarl 0x0002ae6a,lp
ram:00085c14  ld.bu 0x0[r29],r17
ram:00085c18  cmp r0,r17
ram:00085c1a  be 0x00085c24
ram:00085c1c  ld.bu 0x3[sp],r16
ram:00085c20  cmp r0,r16
ram:00085c22  bne 0x00085c7c
ram:00085c24  LAB_ram_00085c24: ld.bu 0x0[r29],r15
ram:00085c28  cmp r0,r15
ram:00085c2a  bne 0x00085c4a
ram:00085c2c  ld.bu 0x1[sp],r14
ram:00085c30  cmp r0,r14
ram:00085c32  bne 0x00085c42
ram:00085c34  ld.bu 0x20[r29],r13
ram:00085c38  andi 0xfe,r13,r13
ram:00085c3c  st.b r13,0x20[r29]
ram:00085c40  br 0x00085c4a
ram:00085c42  LAB_ram_00085c42: movea 0x20,r29,r12
ram:00085c46  set1 0x0,0x0[r12]
ram:00085c4a  LAB_ram_00085c4a: ld.bu 0x3[sp],r11
ram:00085c4e  cmp r0,r11
ram:00085c50  bne 0x00085c70
ram:00085c52  ld.bu 0x2[sp],r10
ram:00085c56  cmp r0,r10
ram:00085c58  bne 0x00085c68
ram:00085c5a  ld.bu 0x20[r29],r17
ram:00085c5e  andi 0xfd,r17,r17
ram:00085c62  st.b r17,0x20[r29]
ram:00085c66  br 0x00085c70
ram:00085c68  LAB_ram_00085c68: movea 0x20,r29,r16
ram:00085c6c  set1 0x1,0x0[r16]
ram:00085c70  LAB_ram_00085c70: ld.bu 0x20[r29],r15
ram:00085c74  cmp r0,r15
ram:00085c76  be 0x00085c86
ram:00085c78  mov 0x0,r28
ram:00085c7a  br 0x00085c86
ram:00085c7c  LAB_ram_00085c7c: ld.bu 0x20[r29],r14
ram:00085c80  cmp r0,r14
ram:00085c82  be 0x00085c86
ram:00085c84  mov 0x0,r28
ram:00085c86  LAB_ram_00085c86: mov r28,r11
ram:00085c88  mov r11,r10
ram:00085c8a  ld.w 0xc[sp],lp
ram:00085c8e  ld.w 0x4[sp],r29
ram:00085c92  ld.w 0x8[sp],r28
ram:00085c96  addi 0x10,sp,sp
ram:00085c9a  jmp [lp]
*/

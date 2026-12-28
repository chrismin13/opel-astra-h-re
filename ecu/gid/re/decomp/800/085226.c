// FUN_ram_00085226 @ ram:00085226  (176 bytes)

undefined4 FUN_ram_00085226(char *param_1)

{
  undefined4 uVar1;
  char cStack_f;
  char cStack_e;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_0002ad54(param_1,&cStack_f);
  FUN_ram_0002ae32(&cStack_d,&cStack_e);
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
ram:00085226  add -0x10,sp
ram:00085228  st.w lp,0xc[sp]
ram:0008522c  st.w r28,0x8[sp]
ram:00085230  st.w r29,0x4[sp]
ram:00085234  mov r6,r29
ram:00085236  mov 0x1,r28
ram:00085238  mov r29,r6
ram:0008523a  movea 0x1,sp,r7
ram:0008523e  jarl 0x0002ad54,lp
ram:00085242  movea 0x3,sp,r6
ram:00085246  movea 0x2,sp,r7
ram:0008524a  jarl 0x0002ae32,lp
ram:0008524e  ld.bu 0x0[r29],r17
ram:00085252  cmp r0,r17
ram:00085254  be 0x0008525e
ram:00085256  ld.bu 0x3[sp],r16
ram:0008525a  cmp r0,r16
ram:0008525c  bne 0x000852b6
ram:0008525e  LAB_ram_0008525e: ld.bu 0x0[r29],r15
ram:00085262  cmp r0,r15
ram:00085264  bne 0x00085284
ram:00085266  ld.bu 0x1[sp],r14
ram:0008526a  cmp r0,r14
ram:0008526c  bne 0x0008527c
ram:0008526e  ld.bu 0x20[r29],r13
ram:00085272  andi 0xfe,r13,r13
ram:00085276  st.b r13,0x20[r29]
ram:0008527a  br 0x00085284
ram:0008527c  LAB_ram_0008527c: movea 0x20,r29,r12
ram:00085280  set1 0x0,0x0[r12]
ram:00085284  LAB_ram_00085284: ld.bu 0x3[sp],r11
ram:00085288  cmp r0,r11
ram:0008528a  bne 0x000852aa
ram:0008528c  ld.bu 0x2[sp],r10
ram:00085290  cmp r0,r10
ram:00085292  bne 0x000852a2
ram:00085294  ld.bu 0x20[r29],r17
ram:00085298  andi 0xfd,r17,r17
ram:0008529c  st.b r17,0x20[r29]
ram:000852a0  br 0x000852aa
ram:000852a2  LAB_ram_000852a2: movea 0x20,r29,r16
ram:000852a6  set1 0x1,0x0[r16]
ram:000852aa  LAB_ram_000852aa: ld.bu 0x20[r29],r15
ram:000852ae  cmp r0,r15
ram:000852b0  be 0x000852c0
ram:000852b2  mov 0x0,r28
ram:000852b4  br 0x000852c0
ram:000852b6  LAB_ram_000852b6: ld.bu 0x20[r29],r14
ram:000852ba  cmp r0,r14
ram:000852bc  be 0x000852c0
ram:000852be  mov 0x0,r28
ram:000852c0  LAB_ram_000852c0: mov r28,r11
ram:000852c2  mov r11,r10
ram:000852c4  ld.w 0xc[sp],lp
ram:000852c8  ld.w 0x4[sp],r29
ram:000852cc  ld.w 0x8[sp],r28
ram:000852d0  addi 0x10,sp,sp
ram:000852d4  jmp [lp]
*/

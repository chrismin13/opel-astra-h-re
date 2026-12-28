// CRange_PrintValueString @ ram:0007f1bc  (406 bytes)

/* Value, F or --- depending on state and init phase */

void CRange_PrintValueString(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_c [4];
  
  uVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_c);
  if (uVar1 == 0) {
    CRange_PrintValue(param_1);
  }
  else if (uVar1 == 1) {
    if (*(int *)(param_1 + 0x30) == 8) {
      sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d1930);
      sprintf(param_1 + 0x558,&PTR_DAT_ram_002d2d2d_ram_000d1930);
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                        (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
      if (iVar2 == 0) {
        if (((*(int *)(param_1 + 0x4b8) == 1) || (*(int *)(param_1 + 0x4b8) == 2)) ||
           (*(int *)(param_1 + 0x4b8) == 3)) {
          sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d1930);
          sprintf(param_1 + 0x558,&PTR_DAT_ram_002d2d2d_ram_000d1930);
        }
        else if (*(int *)(param_1 + 0x5c) == 2) {
          sprintf(param_1 + 0xc,&DAT_ram_000d1884);
          sprintf(param_1 + 0x558,&DAT_ram_000d1884);
        }
        else {
          CRange_PrintValue(param_1);
        }
      }
      else if ((*(int *)(param_1 + 0x30) == 9) && (*(int *)(param_1 + 0x4b8) == 0)) {
        CRange_PrintValue(param_1);
      }
      else {
        sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d1930);
        sprintf(param_1 + 0x558,&PTR_DAT_ram_002d2d2d_ram_000d1930);
      }
    }
  }
  else if (uVar1 < 3) {
    if (*(int *)(param_1 + 0x5c) == 2) {
      sprintf(param_1 + 0xc,&DAT_ram_000d1884);
      sprintf(param_1 + 0x558,&DAT_ram_000d1884);
    }
  }
  else if (uVar1 == 3) {
    sprintf(param_1 + 0xc,&DAT_ram_000d1934);
    sprintf(param_1 + 0x558,&DAT_ram_000d1934);
  }
  ascii_to_ucs2(param_1 + 0x14,param_1 + 0xc);
  ascii_to_ucs2(param_1 + 0x560,param_1 + 0x558);
  return;
}


/* ---- disassembly ----
ram:0007f1bc  add -0xc,sp
ram:0007f1be  st.w lp,0x8[sp]
ram:0007f1c2  st.w r29,0x4[sp]
ram:0007f1c6  mov r6,r29
ram:0007f1c8  ld.w 0x64[r29],r10
ram:0007f1cc  addi 0x20,r10,r10
ram:0007f1d0  ld.h 0x0[r10],r16
ram:0007f1d4  mov r16,r17
ram:0007f1d6  add r29,r17
ram:0007f1d8  mov r17,r6
ram:0007f1da  movea 0x0,sp,r7
ram:0007f1de  ld.w 0x4[r10],r15
ram:0007f1e2  mov 0x7f1ea,lp
ram:0007f1e8  jmp [r15]
ram:0007f1ea  cmp 0x1,r10
ram:0007f1ec  bc 0x0007f1fe
ram:0007f1ee  be 0x0007f208
ram:0007f1f0  cmp 0x3,r10
ram:0007f1f2  bc 0x0007f2ec
ram:0007f1f4  bne 0x0007f1fa
ram:0007f1f6  jr 0x0007f312
ram:0007f1fa  LAB_ram_0007f1fa: jr 0x0007f32e
ram:0007f1fe  LAB_ram_0007f1fe: mov r29,r6
ram:0007f200  jarl 0x0007f0a4,lp
ram:0007f204  jr 0x0007f32e
ram:0007f208  LAB_ram_0007f208: ld.w 0x30[r29],r14
ram:0007f20c  cmp 0x8,r14
ram:0007f20e  bne 0x0007f230
ram:0007f210  movea 0xc,r29,r6
ram:0007f214  mov 0xd1930,r7
ram:0007f21a  jarl 0x000b7532,lp
ram:0007f21e  movea 0x558,r29,r6
ram:0007f222  mov 0xd1930,r7
ram:0007f228  jarl 0x000b7532,lp
ram:0007f22c  jr 0x0007f32e
ram:0007f230  LAB_ram_0007f230: ld.w 0x64[r29],r10
ram:0007f234  addi 0x70,r10,r10
ram:0007f238  ld.h 0x0[r10],r12
ram:0007f23c  mov r12,r13
ram:0007f23e  add r29,r13
ram:0007f240  mov r13,r6
ram:0007f242  ld.w 0x4[r10],r11
ram:0007f246  mov 0x7f24e,lp
ram:0007f24c  jmp [r11]
ram:0007f24e  cmp r0,r10
ram:0007f250  bne 0x0007f2b6
ram:0007f252  ld.w 0x4b8[r29],r10
ram:0007f256  cmp 0x1,r10
ram:0007f258  be 0x0007f26a
ram:0007f25a  ld.w 0x4b8[r29],r17
ram:0007f25e  cmp 0x2,r17
ram:0007f260  be 0x0007f26a
ram:0007f262  ld.w 0x4b8[r29],r16
ram:0007f266  cmp 0x3,r16
ram:0007f268  bne 0x0007f288
ram:0007f26a  LAB_ram_0007f26a: movea 0xc,r29,r6
ram:0007f26e  mov 0xd1930,r7
ram:0007f274  jarl 0x000b7532,lp
ram:0007f278  movea 0x558,r29,r6
ram:0007f27c  mov 0xd1930,r7
ram:0007f282  jarl 0x000b7532,lp
ram:0007f286  br 0x0007f32e
ram:0007f288  LAB_ram_0007f288: ld.w 0x5c[r29],r15
ram:0007f28c  cmp 0x2,r15
ram:0007f28e  bne 0x0007f2ae
ram:0007f290  movea 0xc,r29,r6
ram:0007f294  mov 0xd1884,r7
ram:0007f29a  jarl 0x000b7532,lp
ram:0007f29e  movea 0x558,r29,r6
ram:0007f2a2  mov 0xd1884,r7
ram:0007f2a8  jarl 0x000b7532,lp
ram:0007f2ac  br 0x0007f32e
ram:0007f2ae  LAB_ram_0007f2ae: mov r29,r6
ram:0007f2b0  jarl 0x0007f0a4,lp
ram:0007f2b4  br 0x0007f32e
ram:0007f2b6  LAB_ram_0007f2b6: ld.w 0x30[r29],r14
ram:0007f2ba  cmp 0x9,r14
ram:0007f2bc  bne 0x0007f2ce
ram:0007f2be  ld.w 0x4b8[r29],r13
ram:0007f2c2  cmp r0,r13
ram:0007f2c4  bne 0x0007f2ce
ram:0007f2c6  mov r29,r6
ram:0007f2c8  jarl 0x0007f0a4,lp
ram:0007f2cc  br 0x0007f32e
ram:0007f2ce  LAB_ram_0007f2ce: movea 0xc,r29,r6
ram:0007f2d2  mov 0xd1930,r7
ram:0007f2d8  jarl 0x000b7532,lp
ram:0007f2dc  movea 0x558,r29,r6
ram:0007f2e0  mov 0xd1930,r7
ram:0007f2e6  jarl 0x000b7532,lp
ram:0007f2ea  br 0x0007f32e
ram:0007f2ec  LAB_ram_0007f2ec: ld.w 0x5c[r29],r12
ram:0007f2f0  cmp 0x2,r12
ram:0007f2f2  bne 0x0007f32e
ram:0007f2f4  movea 0xc,r29,r6
ram:0007f2f8  mov 0xd1884,r7
ram:0007f2fe  jarl 0x000b7532,lp
ram:0007f302  movea 0x558,r29,r6
ram:0007f306  mov 0xd1884,r7
ram:0007f30c  jarl 0x000b7532,lp
ram:0007f310  br 0x0007f32e
ram:0007f312  LAB_ram_0007f312: movea 0xc,r29,r6
ram:0007f316  mov 0xd1934,r7
ram:0007f31c  jarl 0x000b7532,lp
ram:0007f320  movea 0x558,r29,r6
ram:0007f324  mov 0xd1934,r7
ram:0007f32a  jarl 0x000b7532,lp
ram:0007f32e  LAB_ram_0007f32e: movea 0x14,r29,r6
ram:0007f332  movea 0xc,r29,r7
ram:0007f336  jarl 0x00038436,lp
ram:0007f33a  movea 0x560,r29,r6
ram:0007f33e  movea 0x558,r29,r7
ram:0007f342  jarl 0x00038436,lp
ram:0007f346  ld.w 0x8[sp],lp
ram:0007f34a  ld.w 0x4[sp],r29
ram:0007f34e  add 0xc,sp
ram:0007f350  jmp [lp]
*/

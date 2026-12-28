// CCcMon_RemoteBattery_GetSignal @ ram:000843e0  (176 bytes)

/* 0x160 byte 0 bit 3 (key) or 0x165 byte 0 bit 3 (keyless); inferred: read in the code, not tried
   in the emulator */

undefined4 CCcMon_RemoteBattery_GetSignal(char *param_1)

{
  undefined4 uVar1;
  char cStack_f;
  char cStack_e;
  char cStack_d;
  
  uVar1 = 1;
  sig_ls_160_b0_3(param_1,&cStack_f);
  sig_ls_165_b0_3(&cStack_d,&cStack_e);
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
ram:000843e0  add -0x10,sp
ram:000843e2  st.w lp,0xc[sp]
ram:000843e6  st.w r28,0x8[sp]
ram:000843ea  st.w r29,0x4[sp]
ram:000843ee  mov r6,r29
ram:000843f0  mov 0x1,r28
ram:000843f2  mov r29,r6
ram:000843f4  movea 0x1,sp,r7
ram:000843f8  jarl 0x0002abf8,lp
ram:000843fc  movea 0x3,sp,r6
ram:00084400  movea 0x2,sp,r7
ram:00084404  jarl 0x0002acd6,lp
ram:00084408  ld.bu 0x0[r29],r17
ram:0008440c  cmp r0,r17
ram:0008440e  be 0x00084418
ram:00084410  ld.bu 0x3[sp],r16
ram:00084414  cmp r0,r16
ram:00084416  bne 0x00084470
ram:00084418  LAB_ram_00084418: ld.bu 0x0[r29],r15
ram:0008441c  cmp r0,r15
ram:0008441e  bne 0x0008443e
ram:00084420  ld.bu 0x1[sp],r14
ram:00084424  cmp r0,r14
ram:00084426  bne 0x00084436
ram:00084428  ld.bu 0x20[r29],r13
ram:0008442c  andi 0xfe,r13,r13
ram:00084430  st.b r13,0x20[r29]
ram:00084434  br 0x0008443e
ram:00084436  LAB_ram_00084436: movea 0x20,r29,r12
ram:0008443a  set1 0x0,0x0[r12]
ram:0008443e  LAB_ram_0008443e: ld.bu 0x3[sp],r11
ram:00084442  cmp r0,r11
ram:00084444  bne 0x00084464
ram:00084446  ld.bu 0x2[sp],r10
ram:0008444a  cmp r0,r10
ram:0008444c  bne 0x0008445c
ram:0008444e  ld.bu 0x20[r29],r17
ram:00084452  andi 0xfd,r17,r17
ram:00084456  st.b r17,0x20[r29]
ram:0008445a  br 0x00084464
ram:0008445c  LAB_ram_0008445c: movea 0x20,r29,r16
ram:00084460  set1 0x1,0x0[r16]
ram:00084464  LAB_ram_00084464: ld.bu 0x20[r29],r15
ram:00084468  cmp r0,r15
ram:0008446a  be 0x0008447a
ram:0008446c  mov 0x0,r28
ram:0008446e  br 0x0008447a
ram:00084470  LAB_ram_00084470: ld.bu 0x20[r29],r14
ram:00084474  cmp r0,r14
ram:00084476  be 0x0008447a
ram:00084478  mov 0x0,r28
ram:0008447a  LAB_ram_0008447a: mov r28,r11
ram:0008447c  mov r11,r10
ram:0008447e  ld.w 0xc[sp],lp
ram:00084482  ld.w 0x4[sp],r29
ram:00084486  ld.w 0x8[sp],r28
ram:0008448a  addi 0x10,sp,sp
ram:0008448e  jmp [lp]
*/

// diag_A2 @ ram:0001c512  (126 bytes)

/* Service A2: programming state; answer E2 xx */

undefined4 diag_A2(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 1) {
    iVar1 = diag_programmed_state(DAT_ram_01083980 + 1);
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
      DAT_ram_01083984 = 2;
      DAT_ram_0108398b = 1;
      uVar2 = 0x300;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001c512  add -0x4,sp
ram:0001c514  st.w lp,0x0[sp]
ram:0001c518  movhi 0x108,r0,r17
ram:0001c51c  ld.w 0x3938[r17],r17
ram:0001c520  ld.hu 0x8[r17],r16
ram:0001c524  cmp 0x1,r16
ram:0001c526  be 0x0001c52e
ram:0001c528  movea 0x212,r0,r11
ram:0001c52c  br 0x0001c586
ram:0001c52e  LAB_ram_0001c52e: movhi 0x108,r0,r15
ram:0001c532  ld.w 0x3980[r15],r15
ram:0001c536  add 0x1,r15
ram:0001c538  mov r15,r6
ram:0001c53a  jarl 0x0003e6ba,lp
ram:0001c53e  mov r10,r11
ram:0001c540  cmp r0,r11
ram:0001c542  bne 0x0001c54a
ram:0001c544  movea 0x400,r0,r11
ram:0001c548  br 0x0001c586
ram:0001c54a  LAB_ram_0001c54a: movhi 0x108,r0,r14
ram:0001c54e  ld.w 0x3980[r14],r14
ram:0001c552  movhi 0x108,r0,r13
ram:0001c556  ld.w 0x3938[r13],r13
ram:0001c55a  ld.w 0x4[r13],r12
ram:0001c55e  ld.bu 0x0[r12],r11
ram:0001c562  ori 0x40,r11,r10
ram:0001c566  mov r10,r17
ram:0001c568  zxb r17
ram:0001c56a  st.b r17,0x0[r14]
ram:0001c56e  mov 0x2,r16
ram:0001c570  movhi 0x108,r0,r1
ram:0001c574  st.h r16,0x3984[r1]
ram:0001c578  mov 0x1,r15
ram:0001c57a  movhi 0x108,r0,r1
ram:0001c57e  st.b r15,0x398b[r1]
ram:0001c582  movea 0x300,r0,r11
ram:0001c586  LAB_ram_0001c586: mov r11,r10
ram:0001c588  ld.w 0x0[sp],lp
ram:0001c58c  add 0x4,sp
ram:0001c58e  jmp [lp]
*/

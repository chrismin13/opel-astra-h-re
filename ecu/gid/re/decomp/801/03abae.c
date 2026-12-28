// FUN_ram_0003abae @ ram:0003abae  (148 bytes)

bool FUN_ram_0003abae(int param_1,short param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    if (*(int *)(&DAT_ram_01006ca8 + uVar1 * 4 + param_2 * 0x144) == param_1) break;
    uVar2 = uVar1 + 1 & 0xffff;
    uVar1 = 10;
  } while (uVar2 < 10);
  if (uVar1 == 10) {
    bVar4 = false;
  }
  else {
    iVar3 = FUN_ram_0003858a(*(undefined4 *)(&DAT_ram_01006c80 + uVar1 * 4 + param_2 * 0x144),
                             param_3);
    bVar4 = iVar3 == 0;
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0003abae  add -0x8,sp
ram:0003abb0  st.w lp,0x4[sp]
ram:0003abb4  st.w r29,0x0[sp]
ram:0003abb8  mov r7,lp
ram:0003abba  mov r8,r29
ram:0003abbc  mov 0xa,r8
ram:0003abbe  mov 0x0,r9
ram:0003abc0  LAB_ram_0003abc0: mov lp,r17
ram:0003abc2  sxh r17
ram:0003abc4  mulhi 0x144,r17,r16
ram:0003abc8  mov 0x1006b8c,r14
ram:0003abce  mov r16,r15
ram:0003abd0  add r14,r15
ram:0003abd2  mov r9,r12
ram:0003abd4  shl 0x2,r12
ram:0003abd6  mov r12,r13
ram:0003abd8  movea 0x11c,r15,r10
ram:0003abdc  mov r13,r11
ram:0003abde  add r10,r11
ram:0003abe0  ld.w 0x0[r11],r17
ram:0003abe4  cmp r6,r17
ram:0003abe6  bne 0x0003abec
ram:0003abe8  mov r9,r8
ram:0003abea  br 0x0003abf6
ram:0003abec  LAB_ram_0003abec: add 0x1,r9
ram:0003abee  zxh r9
ram:0003abf0  mov r9,r16
ram:0003abf2  cmp 0xa,r16
ram:0003abf4  bc 0x0003abc0
ram:0003abf6  LAB_ram_0003abf6: mov r8,r15
ram:0003abf8  cmp 0xa,r15
ram:0003abfa  be 0x0003ac32
ram:0003abfc  mov lp,r14
ram:0003abfe  sxh r14
ram:0003ac00  mulhi 0x144,r14,r13
ram:0003ac04  mov 0x1006b8c,r11
ram:0003ac0a  mov r13,r12
ram:0003ac0c  add r11,r12
ram:0003ac0e  mov r8,r17
ram:0003ac10  shl 0x2,r17
ram:0003ac12  mov r17,r10
ram:0003ac14  movea 0xf4,r12,r15
ram:0003ac18  mov r10,r16
ram:0003ac1a  add r15,r16
ram:0003ac1c  ld.w 0x0[r16],r6
ram:0003ac20  mov r29,r7
ram:0003ac22  jarl 0x0003858a,lp
ram:0003ac26  mov r10,r11
ram:0003ac28  cmp r0,r11
ram:0003ac2a  setfe r11
ram:0003ac2e  zxb r11
ram:0003ac30  br 0x0003ac34
ram:0003ac32  LAB_ram_0003ac32: mov 0x0,r11
ram:0003ac34  LAB_ram_0003ac34: mov r11,r10
ram:0003ac36  ld.w 0x4[sp],lp
ram:0003ac3a  ld.w 0x0[sp],r29
ram:0003ac3e  add 0x8,sp
ram:0003ac40  jmp [lp]
*/

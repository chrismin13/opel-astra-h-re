// FUN_ram_00042a5e @ ram:00042a5e  (314 bytes)

void FUN_ram_00042a5e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00042984();
  *(undefined1 *)(iVar1 + 0xb7) = 0;
  DAT_ram_010089c0 = (undefined2)((((uint)DAT_ram_010089c5 * 10000) / 0xff + 5) / 10);
  uVar2 = FUN_ram_00042984();
  FUN_ram_0004485a(uVar2);
  uVar2 = FUN_ram_00042984();
  FUN_ram_00044a66(uVar2,DAT_ram_010089c0);
  if ((DAT_ram_010002b8 == DAT_ram_010089bc) && (DAT_ram_0100029d == '\0')) {
    iVar1 = FUN_ram_00042984();
    DAT_ram_010089c0 =
         (**(code **)(*(int *)(iVar1 + 0x94) + 0x24))
                   ((int)*(short *)(*(int *)(iVar1 + 0x94) + 0x20) + iVar1 + 0x90,DAT_ram_010089c2,
                    DAT_ram_010089c0);
  }
  else {
    DAT_ram_010089c2 = 0x33;
    iVar1 = FUN_ram_00042984();
    *(undefined2 *)(iVar1 + 0x90) = DAT_ram_010089c0;
    DAT_ram_0100029d = '\0';
  }
  DAT_ram_010002b8 = DAT_ram_010089bc;
  uVar2 = FUN_ram_00042984();
  FUN_ram_000448e6(uVar2,DAT_ram_010089c0);
  FUN_ram_00042b98();
  if (DAT_ram_010089c2 < 0x33) {
    FUN_ram_0003aa74(0xb4,10,0xc);
    DAT_ram_010089c2 = DAT_ram_010089c2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00042a5e  add -0x4,sp
ram:00042a60  st.w lp,0x0[sp]
ram:00042a64  jarl 0x00042984,lp
ram:00042a68  st.b r0,0xb7[r10]
ram:00042a6c  movhi 0x101,r0,r16
ram:00042a70  ld.bu -0x763b[r16],r16
ram:00042a74  mulhi 0x2710,r16,r17
ram:00042a78  movea 0xff,r0,r14
ram:00042a7c  mov r17,r15
ram:00042a7e  divh r14,r15
ram:00042a80  addi 0x5,r15,r13
ram:00042a84  mov 0xa,r11
ram:00042a86  mov r13,r10
ram:00042a88  divh r11,r10
ram:00042a8a  mov r10,r12
ram:00042a8c  mov r12,r17
ram:00042a8e  zxh r17
ram:00042a90  movhi 0x101,r0,r1
ram:00042a94  st.h r17,-0x7640[r1]
ram:00042a98  jarl 0x00042984,lp
ram:00042a9c  mov r10,r6
ram:00042a9e  jarl 0x0004485a,lp
ram:00042aa2  jarl 0x00042984,lp
ram:00042aa6  mov r10,r6
ram:00042aa8  movhi 0x101,r0,r16
ram:00042aac  ld.hu -0x7640[r16],r16
ram:00042ab0  mov r16,r7
ram:00042ab2  jarl 0x00044a66,lp
ram:00042ab6  movhi 0x101,r0,r15
ram:00042aba  ld.w -0x7644[r15],r15
ram:00042abe  movhi 0x100,r0,r19
ram:00042ac2  ld.w 0x2b8[r19],r19
ram:00042ac6  cmp r15,r19
ram:00042ac8  bne 0x00042ad6
ram:00042aca  movhi 0x100,r0,r14
ram:00042ace  ld.bu 0x29d[r14],r14
ram:00042ad2  cmp r0,r14
ram:00042ad4  be 0x00042afc
ram:00042ad6  LAB_ram_00042ad6: movea 0x33,r0,r13
ram:00042ada  movhi 0x101,r0,r1
ram:00042ade  st.b r13,-0x763e[r1]
ram:00042ae2  jarl 0x00042984,lp
ram:00042ae6  movhi 0x101,r0,r11
ram:00042aea  ld.hu -0x7640[r11],r11
ram:00042aee  st.h r11,0x90[r10]
ram:00042af2  movhi 0x100,r0,r1
ram:00042af6  st.b r0,0x29d[r1]
ram:00042afa  br 0x00042b3e
ram:00042afc  LAB_ram_00042afc: jarl 0x00042984,lp
ram:00042b00  movea 0x90,r10,r10
ram:00042b04  ld.w 0x4[r10],r13
ram:00042b08  addi 0x20,r13,r13
ram:00042b0c  ld.h 0x0[r13],r11
ram:00042b10  mov r11,r12
ram:00042b12  add r10,r12
ram:00042b14  mov r12,r6
ram:00042b16  movhi 0x101,r0,r10
ram:00042b1a  ld.bu -0x763e[r10],r10
ram:00042b1e  mov r10,r7
ram:00042b20  movhi 0x101,r0,r17
ram:00042b24  ld.hu -0x7640[r17],r17
ram:00042b28  mov r17,r8
ram:00042b2a  ld.w 0x4[r13],r16
ram:00042b2e  mov 0x42b36,lp
ram:00042b34  jmp [r16]
ram:00042b36  movhi 0x101,r0,r1
ram:00042b3a  st.h r10,-0x7640[r1]
ram:00042b3e  LAB_ram_00042b3e: movhi 0x101,r0,r19
ram:00042b42  ld.w -0x7644[r19],r19
ram:00042b46  movhi 0x100,r0,r1
ram:00042b4a  st.w r19,0x2b8[r1]
ram:00042b4e  jarl 0x00042984,lp
ram:00042b52  mov r10,r6
ram:00042b54  movhi 0x101,r0,r15
ram:00042b58  ld.hu -0x7640[r15],r15
ram:00042b5c  mov r15,r7
ram:00042b5e  jarl 0x000448e6,lp
ram:00042b62  jarl 0x00042b98,lp
ram:00042b66  movhi 0x101,r0,r14
ram:00042b6a  ld.bu -0x763e[r14],r14
ram:00042b6e  addi -0x33,r14,r0
ram:00042b72  bc 0x00042b90
ram:00042b74  movea 0xb4,r0,r6
ram:00042b78  mov 0xa,r7
ram:00042b7a  mov 0xc,r8
ram:00042b7c  jarl 0x0003aa74,lp
ram:00042b80  mov 0x10089c2,r10
ram:00042b86  ld.bu 0x0[r10],r13
ram:00042b8a  add 0x1,r13
ram:00042b8c  st.b r13,0x0[r10]
ram:00042b90  LAB_ram_00042b90: ld.w 0x0[sp],lp
ram:00042b94  add 0x4,sp
ram:00042b96  jmp [lp]
*/

// FUN_ram_00042996 @ ram:00042996  (336 bytes)

void FUN_ram_00042996(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_00042782();
  if (*(char *)(iVar1 + 0xba) == '\0') {
    iVar1 = FUN_ram_00042782();
    DAT_ram_010089c4 = FUN_ram_00048192(iVar1 + 0x90,DAT_ram_010089c4);
    DAT_ram_010089c7 = (undefined1)((((uint)DAT_ram_010089c4 * 0x9f6) / 1000 + 5) / 10);
    iVar1 = FUN_ram_00042782();
    DAT_ram_010089c4 = FUN_ram_00048218(iVar1 + 0x90,DAT_ram_010089c4);
    iVar1 = FUN_ram_00042782();
    DAT_ram_010089c4 = FUN_ram_0004843e(iVar1 + 0x90,DAT_ram_010089c4);
    DAT_ram_010089c8 = (undefined1)((((uint)DAT_ram_010089c4 * 0x9f6) / 1000 + 5) / 10);
  }
  else {
    DAT_ram_010089c4 = 0xfa;
    DAT_ram_010089c7 = 0x40;
    DAT_ram_010089c8 = DAT_ram_010089c7;
  }
  iVar1 = FUN_ram_00042782();
  if (*(char *)(iVar1 + 0x120) == '\0') {
    iVar1 = FUN_ram_00042782();
    gid_dimming_set_output(iVar1 + 0x90,DAT_ram_010089c4);
  }
  return;
}


/* ---- disassembly ----
ram:00042996  add -0x4,sp
ram:00042998  st.w lp,0x0[sp]
ram:0004299c  jarl 0x00042782,lp
ram:000429a0  ld.bu 0xba[r10],r17
ram:000429a4  cmp r0,r17
ram:000429a6  bne 0x00042a6c
ram:000429a8  jarl 0x00042782,lp
ram:000429ac  movea 0x90,r10,r6
ram:000429b0  movhi 0x101,r0,r16
ram:000429b4  ld.hu -0x763c[r16],r16
ram:000429b8  mov r16,r7
ram:000429ba  jarl 0x00048192,lp
ram:000429be  movhi 0x101,r0,r1
ram:000429c2  st.h r10,-0x763c[r1]
ram:000429c6  movea 0x9f6,r0,r13
ram:000429ca  mov r13,r14
ram:000429cc  movhi 0x101,r0,r12
ram:000429d0  ld.hu -0x763c[r12],r12
ram:000429d4  mul r12,r14,r0
ram:000429d8  mov r14,r15
ram:000429da  movea 0x3e8,r0,r10
ram:000429de  mov r15,r11
ram:000429e0  divh r10,r11
ram:000429e2  addi 0x5,r11,r17
ram:000429e6  mov 0xa,r15
ram:000429e8  mov r17,r14
ram:000429ea  divh r15,r14
ram:000429ec  mov r14,r16
ram:000429ee  mov r16,r13
ram:000429f0  zxb r13
ram:000429f2  movhi 0x101,r0,r1
ram:000429f6  st.b r13,-0x7639[r1]
ram:000429fa  jarl 0x00042782,lp
ram:000429fe  movea 0x90,r10,r6
ram:00042a02  movhi 0x101,r0,r12
ram:00042a06  ld.hu -0x763c[r12],r12
ram:00042a0a  mov r12,r7
ram:00042a0c  jarl 0x00048218,lp
ram:00042a10  movhi 0x101,r0,r1
ram:00042a14  st.h r10,-0x763c[r1]
ram:00042a18  jarl 0x00042782,lp
ram:00042a1c  movea 0x90,r10,r6
ram:00042a20  movhi 0x101,r0,r11
ram:00042a24  ld.hu -0x763c[r11],r11
ram:00042a28  mov r11,r7
ram:00042a2a  jarl 0x0004843e,lp
ram:00042a2e  movhi 0x101,r0,r1
ram:00042a32  st.h r10,-0x763c[r1]
ram:00042a36  movea 0x9f6,r0,r16
ram:00042a3a  mov r16,r17
ram:00042a3c  movhi 0x101,r0,r15
ram:00042a40  ld.hu -0x763c[r15],r15
ram:00042a44  mul r15,r17,r0
ram:00042a48  mov r17,r10
ram:00042a4a  movea 0x3e8,r0,r13
ram:00042a4e  mov r10,r14
ram:00042a50  divh r13,r14
ram:00042a52  addi 0x5,r14,r12
ram:00042a56  mov 0xa,r10
ram:00042a58  mov r12,r17
ram:00042a5a  divh r10,r17
ram:00042a5c  mov r17,r11
ram:00042a5e  mov r11,r16
ram:00042a60  zxb r16
ram:00042a62  movhi 0x101,r0,r1
ram:00042a66  st.b r16,-0x7638[r1]
ram:00042a6a  br 0x00042abc
ram:00042a6c  LAB_ram_00042a6c: movea 0xfa,r0,r15
ram:00042a70  movhi 0x101,r0,r1
ram:00042a74  st.h r15,-0x763c[r1]
ram:00042a78  movea 0x9f6,r0,r12
ram:00042a7c  mov r12,r13
ram:00042a7e  movhi 0x101,r0,r11
ram:00042a82  ld.hu -0x763c[r11],r11
ram:00042a86  mul r11,r13,r0
ram:00042a8a  mov r13,r14
ram:00042a8c  movea 0x3e8,r0,r17
ram:00042a90  mov r14,r10
ram:00042a92  divh r17,r10
ram:00042a94  addi 0x5,r10,r16
ram:00042a98  mov 0xa,r14
ram:00042a9a  mov r16,r13
ram:00042a9c  divh r14,r13
ram:00042a9e  mov r13,r15
ram:00042aa0  mov r15,r12
ram:00042aa2  zxb r12
ram:00042aa4  movhi 0x101,r0,r1
ram:00042aa8  st.b r12,-0x7639[r1]
ram:00042aac  movhi 0x101,r0,r11
ram:00042ab0  ld.bu -0x7639[r11],r11
ram:00042ab4  movhi 0x101,r0,r1
ram:00042ab8  st.b r11,-0x7638[r1]
ram:00042abc  LAB_ram_00042abc: jarl 0x00042782,lp
ram:00042ac0  ld.bu 0x120[r10],r10
ram:00042ac4  cmp r0,r10
ram:00042ac6  bne 0x00042ade
ram:00042ac8  jarl 0x00042782,lp
ram:00042acc  movea 0x90,r10,r6
ram:00042ad0  movhi 0x101,r0,r10
ram:00042ad4  ld.hu -0x763c[r10],r10
ram:00042ad8  mov r10,r7
ram:00042ada  jarl 0x0004804a,lp
ram:00042ade  LAB_ram_00042ade: ld.w 0x0[sp],lp
ram:00042ae2  add 0x4,sp
ram:00042ae4  jmp [lp]
*/

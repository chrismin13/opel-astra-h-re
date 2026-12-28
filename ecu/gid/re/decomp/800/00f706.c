// FUN_ram_0000f706 @ ram:0000f706  (298 bytes)

undefined1 FUN_ram_0000f706(int param_1,char param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar2 = 2;
  uVar1 = (uint)(byte)(param_2 + (&DAT_ram_000c192c)[param_1]);
  FUN_ram_0000a558();
  if (((&DAT_ram_010030c8)[uVar1] & 8) == 0) {
    if (((&DAT_ram_000c1918)[uVar1] & 4) != 0) {
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 4;
      (&DAT_ram_010030c8)[uVar1] = (&DAT_ram_010030c8)[uVar1] & 0xfb;
      if (((&DAT_ram_010030c8)[uVar1] & 0x80) == 0) {
        (&DAT_ram_010030a6)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c1930 + uVar1)] =
             (&DAT_ram_010030a6)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c1930 + uVar1)] &
             ~(&DAT_ram_000c1940)[uVar1];
      }
      uVar2 = 0;
    }
  }
  else {
    (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 4;
    (&DAT_ram_010030c8)[uVar1] = (&DAT_ram_010030c8)[uVar1] & 0x77;
    uVar2 = 0;
  }
  FUN_ram_0000a526();
  return uVar2;
}


/* ---- disassembly ----
ram:0000f706  add -0x10,sp
ram:0000f708  st.w lp,0xc[sp]
ram:0000f70c  st.w r27,0x8[sp]
ram:0000f710  st.w r28,0x4[sp]
ram:0000f714  st.w r29,0x0[sp]
ram:0000f718  mov r6,r27
ram:0000f71a  mov r7,r29
ram:0000f71c  zxb r29
ram:0000f71e  mov 0x2,r28
ram:0000f720  mov 0xc192c,r16
ram:0000f726  mov r27,r17
ram:0000f728  add r16,r17
ram:0000f72a  ld.bu 0x0[r17],r15
ram:0000f72e  mov r29,r14
ram:0000f730  mov r14,r13
ram:0000f732  add r15,r13
ram:0000f734  mov r13,r12
ram:0000f736  zxb r12
ram:0000f738  mov r12,r7
ram:0000f73a  mov r7,r29
ram:0000f73c  jarl 0x0000a558,lp
ram:0000f740  mov 0x10030c8,r10
ram:0000f746  mov r29,r11
ram:0000f748  add r10,r11
ram:0000f74a  ld.bu 0x0[r11],r16
ram:0000f74e  andi 0x8,r16,r17
ram:0000f752  cmp r0,r17
ram:0000f754  be 0x0000f784
ram:0000f756  mov r27,r14
ram:0000f758  shl 0x2,r14
ram:0000f75a  mov r14,r15
ram:0000f75c  mov 0x100307c,r12
ram:0000f762  mov r15,r13
ram:0000f764  add r12,r13
ram:0000f766  set1 0x2,0x2[r13]
ram:0000f76a  mov 0x10030c8,r10
ram:0000f770  mov r29,r11
ram:0000f772  add r10,r11
ram:0000f774  ld.bu 0x0[r11],r17
ram:0000f778  andi 0x77,r17,r17
ram:0000f77c  st.b r17,0x0[r11]
ram:0000f780  mov 0x0,r28
ram:0000f782  br 0x0000f80e
ram:0000f784  LAB_ram_0000f784: mov 0xc1918,r15
ram:0000f78a  mov r29,r16
ram:0000f78c  add r15,r16
ram:0000f78e  ld.bu 0x0[r16],r13
ram:0000f792  andi 0x4,r13,r14
ram:0000f796  cmp r0,r14
ram:0000f798  be 0x0000f80e
ram:0000f79a  mov r27,r11
ram:0000f79c  shl 0x2,r11
ram:0000f79e  mov r11,r12
ram:0000f7a0  mov 0x100307c,r17
ram:0000f7a6  mov r12,r10
ram:0000f7a8  add r17,r10
ram:0000f7aa  set1 0x2,0x2[r10]
ram:0000f7ae  mov 0x10030c8,r15
ram:0000f7b4  mov r29,r16
ram:0000f7b6  add r15,r16
ram:0000f7b8  ld.bu 0x0[r16],r14
ram:0000f7bc  andi 0xfb,r14,r14
ram:0000f7c0  st.b r14,0x0[r16]
ram:0000f7c4  mov 0x10030c8,r12
ram:0000f7ca  mov r29,r13
ram:0000f7cc  add r12,r13
ram:0000f7ce  ld.bu 0x0[r13],r10
ram:0000f7d2  andi 0x80,r10,r11
ram:0000f7d6  cmp r0,r11
ram:0000f7d8  bne 0x0000f80c
ram:0000f7da  mov 0xc1940,r16
ram:0000f7e0  mov r29,r17
ram:0000f7e2  add r16,r17
ram:0000f7e4  ld.bu 0x0[r17],r15
ram:0000f7e8  not r15,r14
ram:0000f7ea  mov 0xc1930,r12
ram:0000f7f0  mov r29,r13
ram:0000f7f2  add r12,r13
ram:0000f7f4  ld.bu 0x0[r13],r10
ram:0000f7f8  mov 0x10030a6,r17
ram:0000f7fe  mov r10,r11
ram:0000f800  add r17,r11
ram:0000f802  ld.bu 0x0[r11],r16
ram:0000f806  and r14,r16
ram:0000f808  st.b r16,0x0[r11]
ram:0000f80c  LAB_ram_0000f80c: mov 0x0,r28
ram:0000f80e  LAB_ram_0000f80e: jarl 0x0000a526,lp
ram:0000f812  mov r28,r15
ram:0000f814  mov r15,r11
ram:0000f816  sxb r11
ram:0000f818  mov r11,r10
ram:0000f81a  ld.w 0xc[sp],lp
ram:0000f81e  ld.w 0x0[sp],r29
ram:0000f822  ld.w 0x4[sp],r28
ram:0000f826  ld.w 0x8[sp],r27
ram:0000f82a  addi 0x10,sp,sp
ram:0000f82e  jmp [lp]
*/
